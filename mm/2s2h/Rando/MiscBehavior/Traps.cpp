#include "Traps.h"
#include <libultraship/bridge/consolevariablebridge.h>
#include "MiscBehavior.h"
#include "Rando/ActorBehavior/ActorBehavior.h"
#include "2s2h/DeveloperTools/SaveEditor.h"
#include "2s2h/ShipUtils.h"

extern "C" {
#include "variables.h"
#include "functions.h"
#include "overlays/actors/ovl_En_Time_Tag/z_en_time_tag.h"
void func_80833B18(PlayState* play, Player* thisx, s32 arg2, f32 speed, f32 velocityY, s16 arg5,
                   s32 invincibilityTimer);
void EnTimeTag_KickOut_Transition(EnTimeTag* enTimeTag, PlayState* play);
}

extern void UpdateGameTime(u16 gameTime);

int roll = TRAP_FREEZE;
const u16 timeSkipInterval = 4000;

std::map<TrapTypes, const char*> trapToCvarMap = {
    { TRAP_FREEZE, "gRando.Traps.Freeze" },      { TRAP_BLAST, "gRando.Traps.Blast" },
    { TRAP_SHOCK, "gRando.Traps.Shock" },        { TRAP_JINX, "gRando.Traps.Jinx" },
    { TRAP_WALLET, "gRando.Traps.Wallet" },      { TRAP_ENEMY, "gRando.Traps.Enemy" },
    { TRAP_TIME, "gRando.Traps.Time" },          { TRAP_FIRE, "gRando.Traps.Fire" },
    { TRAP_KNOCKBACK, "gRando.Traps.Knockback" }
};

std::vector<TrapTypes> getEnabledTrapTypes() {
    std::vector<TrapTypes> enabledTrapTypes;
    for (auto& trap : trapToCvarMap) {
        if (CVarGetInteger(trap.second, 0)) {
            enabledTrapTypes.push_back(trap.first);
        }
    }
    if (enabledTrapTypes.size() == 0) {
        enabledTrapTypes.push_back(TRAP_FREEZE);
    }
    return enabledTrapTypes;
};

int RollTrapType() {
    auto enabledTraps = getEnabledTrapTypes();
    roll = enabledTraps[rand() % enabledTraps.size()];
    return roll;
}

// clang-format off
std::vector<std::string> defaultTrapMessages = { 
    "Dieses Item ist im %bRando DLC%w verf" "\xAC" "gbar.",
    "Das passiert, wenn %gAma-Fresh%w unbeaufsichtigt gelassen wird.",
    "Oh n" "\xA8" "!",
    "Oh oh!",
    "KEKW",
    "Wir versuchen seit Langem, Sie bez" "\xAC" "glich der %gverl" "\x9A" "ngerten Garantie%w Ihres Pferdes zu erreichen.",
    "Gib es zu, du w" "\xAC" "nschtest, das hier w" "\x9A" "re %gGreg%w.",
    "Error 404: Item nicht gefunden",
    "Da wurdest du eiskalt weggedunkt!",
    "Diese %rFalle%w wird dir pr" "\x9A" "sentiert von unserem heutigen Sponsor...\n%gRaid Shadow Legends%w!",
};

std::vector<std::string> freezeTrapMessages = {
    "%rOcarina of Time%w hat angerufen, sie wollen ihre %bEis-Falle%w zur" "\xAC" "ck.",
    "Viele Gr" "\xAC" "\x96" "e aus der %bBergsiedlung%w! Schade, dass du nicht hier bist.",
    "Dieses Item war sowieso viel zu %bcool%w f" "\xAC" "r dich.",
    "Zeig mir deine beste Nachahmung von %bK" "\xA8" "nig Zora%w.",
    "Es gibt kein Gesch" "\x9A" "ft wie das %bSchnee%w-Gesch" "\x9A" "ft!",
    "Wie viel wiegt ein Eisb" "\x9A" "r? Genug, um das %bEis%w zu brechen.",
    "Du hast das %yTriforce%w gefu... Warte, vergiss es...",
    "Quick-Time-Event! Nicht sterben.",
};

std::vector<std::string> blastTrapMessages = {
    "Wir berichten heute live aus dem %yThunderdome%w!",
    "Eigentlich sollte es ein weltbewegendes %yKaboom%w geben!",
    "Entschuldige mich bitte, w" "\x9A" "hrend ich %yplatze%w.",
    "Das ist nicht der beste %yExplosionszauber%w der Welt, das ist nur eine Tribut-Zahlung.",
    "Hey sieh mal, dieses %yItem%w tickt...",
    "Das bringt %gPamela%w ganz sicher dazu, das Haus zu verlassen.",
    "Du hast einen %yDodongo-Snack%w gefunden!",
};

std::vector<std::string> shockTrapMessages = {
    "Wir verlieren ihn!\n%ACHTUNG%w",
    "Es enth" "\x9A" "lt, was %gPflanzen%w brauchen.",
    "In der heutigen Folge von Dr. House...",
    "Ich gebe alles, was ich kann, Captain!",
    "Jetzt simulieren wir eine CD in einer Mikrowelle.",
    "Halt durch, f" "\xAC" "r %gHerzog Onkled%w."
};

std::vector<std::string> jinxTrapMessages = {
    "Sieht wohl so aus, als h" "\x9A" "tte da jemand die %bMontags-Depri%w. :( ",
    "Dein Handgelenk tut weh! Der Arzt sagt: Keine Schwerter mehr.",
};

std::vector<std::string> walletTrapMessages = {
    "Hast du mal etwas %rKleingeld%w?",
    "%rEilmeldung%w: Der Mond ist zwar nicht abgest" "\xAC" "rzt, aber Terminas Wirtschaft definitiv."
};

std::vector<std::string> enemyTrapMessages = {
    "Du hast einen neuen Freund gefunden!",
    // Like Like Specific, will need to adjust if new enemies are added.
    "Jemand mag dich! Er mag dich %rso richtig%w!",
    "Du brauchst sowieso keinen Schild.",
    "Dieses Item ist echt beschissen.",
};

std::vector<std::string> timeTrapMessages = {
    "Die %yZeit%w zieht an deinen Augen vorbei!",
    "Du hast die %yHymne der Sonne%w gespielt!",
    "Die %rG" "\xA8" "ttin der Zeit%w zerschmettert dich!",
    "Anderthalb Stunden damit verbracht, dieses %bfake Item%w zu bewundern.",
    "Du hast den perfekten Ort f" "\xAC" "r ein Nickerchen gefunden!",
    "Zeit f" "\xAC" "r eine Pause! Ist ja nicht so, als w" "\xAC" "rde gleich die Welt untergehen, oder?",
    "Ich muss dir nur sagen, wie du zur %yZeitmaschine%w kommst.",
    "Mweep",
};

std::map<TrapTypes, std::vector<std::string>> trapMessageList = {
    { TRAP_FREEZE, freezeTrapMessages },
    { TRAP_BLAST, blastTrapMessages },
    { TRAP_SHOCK, shockTrapMessages },
    { TRAP_JINX, jinxTrapMessages },
    { TRAP_WALLET, walletTrapMessages },
    { TRAP_ENEMY, enemyTrapMessages },
    { TRAP_TIME, timeTrapMessages },
    { TRAP_FIRE, defaultTrapMessages },
    { TRAP_KNOCKBACK, defaultTrapMessages },
};
// clang-format on

std::string GetTrapMessage() {
    RollTrapType();
    auto findIt = trapMessageList.find((TrapTypes)roll);
    if (findIt == trapMessageList.end()) {
        return defaultTrapMessages[rand() % defaultTrapMessages.size()];
    } else {
        return findIt->second[rand() % findIt->second.size()];
    }
}

void Rando::MiscBehavior::OfferTrapItem() {
    if (!gPlayState) {
        return;
    }

    switch (roll) {
        case TRAP_FREEZE:
            GameInteractor::Instance->events.emplace_back(
                GIEventTrap{ .action = []() { func_80833B18(gPlayState, GET_PLAYER(gPlayState), 3, 0, 0, 0, 0); } });
            break;
        case TRAP_BLAST:
            GameInteractor::Instance->events.emplace_back(GIEventTrap{ .action = []() {
                GET_PLAYER(gPlayState)->actor.colChkInfo.damage = 16;
                func_80833B18(gPlayState, GET_PLAYER(gPlayState), 2, 0, 0, 0, 0);
                Actor_Spawn(&gPlayState->actorCtx, gPlayState, ACTOR_EN_BOM, GET_PLAYER(gPlayState)->actor.world.pos.x,
                            GET_PLAYER(gPlayState)->actor.world.pos.y, GET_PLAYER(gPlayState)->actor.world.pos.z, 1, 0,
                            0, 0);
            } });
            break;
        case TRAP_SHOCK:
            GameInteractor::Instance->events.emplace_back(GIEventTrap{ .action = []() {
                GET_PLAYER(gPlayState)->actor.colChkInfo.damage = 16;
                func_80833B18(gPlayState, GET_PLAYER(gPlayState), 4, 0, 0, 0, 0);
            } });
            break;
        case TRAP_FIRE:
            GameInteractor::Instance->events.emplace_back(GIEventTrap{ .action = []() {
                Player* player = GET_PLAYER(gPlayState);
                for (int i = 0; i < 18; i++) {
                    player->bodyFlameTimers[i] = static_cast<uint8_t>(Rand_S16Offset(0, 200));
                }
                player->bodyIsBurning = true;
                func_80833B18(gPlayState, player, 0, 0, 0, 0, 0);
            } });
            break;
        case TRAP_KNOCKBACK:
            GameInteractor::Instance->events.emplace_back(GIEventTrap{ .action = []() {
                Player* player = GET_PLAYER(gPlayState);
                float strength = 4;
                func_800B8D98(gPlayState, &player->actor, strength * 5, player->actor.world.rot.y + 0x8000,
                              strength * 5);

                static HOOK_ID knockbackBounceHook = 0;
                GameInteractor::Instance->UnregisterGameHookForID<GameInteractor::OnActorUpdate>(knockbackBounceHook);
                knockbackBounceHook = GameInteractor::Instance->RegisterGameHookForID<GameInteractor::OnActorUpdate>(
                    ACTOR_PLAYER, [](Actor* actor) {
                        Player* player = (Player*)actor;
                        if (player->actor.bgCheckFlags & 0x08 && abs(player->speedXZ) > 15.0f) {
                            player->yaw = ((player->actor.wallYaw - player->yaw) + player->actor.wallYaw) - 0x8000;
                            Player_PlaySfx(player, NA_SE_PL_BODY_HIT);
                        }

                        if (player->actor.bgCheckFlags & BGCHECKFLAG_GROUND) {
                            GameInteractor::Instance->UnregisterGameHookForID<GameInteractor::OnActorUpdate>(
                                knockbackBounceHook);
                        }
                    });
            } });
            break;
        case TRAP_JINX:
            GameInteractor::Instance->events.emplace_back(GIEventTrap{ .action = []() {
                Actor_PlaySfx(&GET_PLAYER(gPlayState)->actor, NA_SE_EN_BUBLE_BITE);
                gSaveContext.jinxTimer = 1200;
            } });
            break;
        case TRAP_WALLET:
            GameInteractor::Instance->events.emplace_back(GIEventTrap{ .action = []() {
                int16_t currentRupees = gSaveContext.save.saveInfo.playerData.rupees;
                if (currentRupees != 0) {
                    Vec3f positional = GET_PLAYER(gPlayState)->actor.world.pos;
                    positional.y = GET_PLAYER(gPlayState)->actor.world.pos.y + 100.0f;
                    Item00Type rupee = ITEM00_RUPEE_GREEN;
                    int16_t spawnedRupees = 0;
                    int16_t remainingRupees = currentRupees;
                    for (int i = spawnedRupees; spawnedRupees < remainingRupees;) {
                        if (currentRupees >= 20) {
                            rupee = ITEM00_RUPEE_RED;
                            spawnedRupees += 20;
                            Rupees_ChangeBy(-20);
                            currentRupees -= 20;
                        } else if (currentRupees >= 5) {
                            rupee = ITEM00_RUPEE_BLUE;
                            spawnedRupees += 5;
                            Rupees_ChangeBy(-5);
                            currentRupees -= 5;
                        } else if (currentRupees >= 1) {
                            rupee = ITEM00_RUPEE_GREEN;
                            spawnedRupees += 1;
                            Rupees_ChangeBy(-1);
                            currentRupees -= 1;
                        }
                        EnItem00* rupeeActor = (EnItem00*)Item_DropCollectible(gPlayState, &positional, rupee);
                        rupeeActor->actor.speed = Rand_CenteredFloat(5.0f);
                        rupeeActor->unk152 = 600; // Extending Time before Despawning
                    }
                }
            } });
            break;
        case TRAP_ENEMY:
            GameInteractor::Instance->events.emplace_back(GIEventTrap{ .action = []() {
                Actor_Spawn(&gPlayState->actorCtx, gPlayState, ACTOR_EN_RR, GET_PLAYER(gPlayState)->actor.world.pos.x,
                            GET_PLAYER(gPlayState)->actor.world.pos.y, GET_PLAYER(gPlayState)->actor.world.pos.z, 0, 0,
                            0, 1);
            } });
            break;
        case TRAP_TIME:
            GameInteractor::Instance->events.emplace_back(GIEventTrap{ .action = []() {
                u16 previous_time = gSaveContext.save.time;
                u16 new_time = gSaveContext.save.time + timeSkipInterval;
                if (previous_time < MORNING_TIME && new_time >= MORNING_TIME) {
                    // Handles case where Night -> Day
                    if (gSaveContext.save.day != 3) {
                        gSaveContext.save.day++;
                        gSaveContext.save.eventDayCount++;
                        UpdateGameTime(new_time);
                        Interface_NewDay(gPlayState, CURRENT_DAY);
                        // Load environment values for new day
                        Environment_NewDay(&gPlayState->envCtx);
                        // Clear weather from day 2
                        gWeatherMode = WEATHER_MODE_CLEAR;
                        gPlayState->envCtx.lightningState = LIGHTNING_OFF;
                    } else {
                        // Handles Moonfall case, prevents skipping past it by setting time right before Moonfall.
                        UpdateGameTime(MORNING_TIME - (timeSkipInterval / 10));
                    }
                } else {
                    // Every other case
                    UpdateGameTime(new_time);
                }
                TransitionFade_SetColor(&gPlayState->unk_18E48, 0x000000);
                R_TRANS_FADE_FLASH_ALPHA_STEP = -1;
                Player_PlaySfx(GET_PLAYER(gPlayState), NA_SE_SY_TRANSFORM_MASK_FLASH);

                // Handle kickouts, if needed
                EnTimeTag* enTimeTag = (EnTimeTag*)Actor_FindNearby(gPlayState, &GET_PLAYER(gPlayState)->actor,
                                                                    ACTOR_EN_TIME_TAG, ACTORCAT_ITEMACTION, 99999.9f);
                if (enTimeTag != nullptr) {
                    TimeTagType timeTagType = (TimeTagType)TIMETAG_GET_TYPE(&enTimeTag->actor);
                    if (timeTagType == TIMETAG_KICKOUT_DOOR || timeTagType >= TIMETAG_KICKOUT_FINAL_HOURS) {
                        s16 kickoutHour = TIMETAG_KICKOUT_HOUR(&enTimeTag->actor);
                        s16 kickoutMinute = TIMETAG_KICKOUT_MINUTE(&enTimeTag->actor);
                        s32 kickoutTime = CLOCK_TIME(kickoutHour, kickoutMinute);
                        kickoutTime = ZERO_DAY_START(kickoutTime);
                        previous_time = ZERO_DAY_START(previous_time);
                        new_time = ZERO_DAY_START(new_time);
                        // If we were here before the kickout time, and now it's after, then get out of my house
                        if (previous_time <= kickoutTime && new_time >= kickoutTime) {
                            // Unless this is the Stock Pot Inn, and the room key is obtained
                            if (!(gPlayState->sceneId == SCENE_YADOYA &&
                                  Flags_GetRandoInf(RANDO_INF_OBTAINED_ROOM_KEY))) {
                                // This comes from EnTimeTag_KickOut_WaitForTime
                                Player_SetCsActionWithHaltedActors(gPlayState, &enTimeTag->actor, PLAYER_CSACTION_WAIT);
                                Message_StartTextbox(gPlayState, 0x1883 + TIMETAG_KICKOUT_GET_TEXT(&enTimeTag->actor),
                                                     NULL);
                                enTimeTag->actionFunc = EnTimeTag_KickOut_Transition;
                            }
                        }
                    }
                }
            } });
            break;
        default:
            break;
    }
}

void Rando::ActorBehavior::InitTrapsBehavior() {
    // Selectively disable object dependency for actors spawned by traps
    COND_VB_SHOULD(VB_ENABLE_OBJECT_DEPENDENCY, IS_RANDO && RANDO_SAVE_OPTIONS[RO_SHUFFLE_TRAPS], {
        ObjectId objectId = (ObjectId)va_arg(args, int);
        if (objectId == OBJECT_RR) { // Like-Like
            *should = false;
        }
    });
}