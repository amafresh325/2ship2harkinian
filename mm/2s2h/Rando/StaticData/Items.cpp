#include "StaticData.h"
#include <libultraship/bridge/consolevariablebridge.h>
#include "2s2h/ShipUtils.h"
#include "2s2h/Rando/Rando.h"
#include "2s2h_assets.h"

extern "C" {
extern s16 D_801CFF94[250];
#include "assets/interface/parameter_static/parameter_static.h"
#include "assets/interface/icon_item_dungeon_static/icon_item_dungeon_static.h"
#include "interface/icon_item_field_static/icon_item_field_static.h"
#include "assets/archives/icon_item_static/icon_item_static_yar.h"
}

namespace Rando {

namespace StaticData {

#define RI(id, article, name, type, itemId, getItemId, drawId)      \
    {                                                               \
        id, {                                                       \
            id, #id, article, name, type, itemId, getItemId, drawId \
        }                                                           \
    }

// clang-format off
std::map<RandoItemId, RandoStaticItem> Items = {
    RI(RI_UNKNOWN,                    "",     "%runbekannt%w",                    RITYPE_JUNK,            ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_ABILITY_SWIM,               "die",  "%rFähigkeit zu schwimmen%w",            RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_ARROW_FIRE,                 "",     "%rFeuer-Pfeile%w",                RITYPE_MAJOR,           ITEM_ARROW_FIRE,                 GI_ARROW_FIRE,               GID_ARROW_FIRE),
    RI(RI_ARROW_ICE,                  "",     "%bEis-Pfeile%w",                 RITYPE_MAJOR,           ITEM_ARROW_ICE,                  GI_ARROW_ICE,                GID_ARROW_ICE),
    RI(RI_ARROW_LIGHT,                "",     "%yLicht-Pfeile%w",               RITYPE_MAJOR,           ITEM_ARROW_LIGHT,                GI_ARROW_LIGHT,              GID_ARROW_LIGHT),
    RI(RI_ARROWS_10,                  "",     "%r10 Pfeile%w",                  RITYPE_JUNK,            ITEM_ARROWS_10,                  GI_ARROWS_10,                GID_ARROWS_SMALL),
    RI(RI_ARROWS_30,                  "",     "%r30 Pfeile%w",                  RITYPE_JUNK,            ITEM_ARROWS_30,                  GI_ARROWS_30,                GID_ARROWS_MEDIUM),
    RI(RI_ARROWS_50,                  "",     "%r50 Pfeile%w",                  RITYPE_JUNK,            ITEM_ARROWS_50,                  GI_ARROWS_50,                GID_ARROWS_LARGE),
    RI(RI_BLUE_POTION_REFILL,         "",    "%bBlaues Elixier%w",         RITYPE_JUNK,            ITEM_POTION_BLUE,                GI_POTION_BLUE,              GID_POTION_BLUE),
    RI(RI_BOMB_BAG_20,                "die",    "%rBombentasche%w",                   RITYPE_MAJOR,           ITEM_BOMB_BAG_20,                GI_BOMB_BAG_20,              GID_BOMB_BAG_20),
    RI(RI_BOMB_BAG_30,                "die",    "%rGroße Bombentasche%w",               RITYPE_LESSER,          ITEM_BOMB_BAG_30,                GI_BOMB_BAG_30,              GID_BOMB_BAG_30),
    RI(RI_BOMB_BAG_40,                "die",  "%rRiesenbombentasche%w",           RITYPE_LESSER,          ITEM_BOMB_BAG_40,                GI_BOMB_BAG_40,              GID_BOMB_BAG_40),
    RI(RI_BOMBCHU_10,                 "",     "%r10 Bombchus%w",                RITYPE_JUNK,            ITEM_BOMBCHUS_10,                GI_BOMBCHUS_10,              GID_BOMBCHU),
    RI(RI_BOMBCHU_5,                  "",     "%r5 Bombchus%w",                 RITYPE_JUNK,            ITEM_BOMBCHUS_5,                 GI_BOMBCHUS_5,               GID_BOMBCHU),
    RI(RI_BOMBCHU,                    "",    "%r1 Bombchu%w",                    RITYPE_JUNK,            ITEM_BOMBCHUS_1,                 GI_BOMBCHUS_1,               GID_BOMBCHU), // not sure about this
    RI(RI_BOMBERS_NOTEBOOK,           "das",  "%rNotizbuch der Bomber%w",          RITYPE_LESSER,          ITEM_BOMBERS_NOTEBOOK,           GI_BOMBERS_NOTEBOOK,         GID_BOMBERS_NOTEBOOK),
    RI(RI_BOMBS_10,                   "",     "%r10 Bomben%w",                   RITYPE_JUNK,            ITEM_BOMBS_10,                   GI_BOMBS_10,                 GID_BOMB),
    RI(RI_BOMBS_5,                    "",     "%r5 Bomben%w",                    RITYPE_JUNK,            ITEM_BOMBS_5,                    GI_BOMBS_5,                  GID_BOMB),
    RI(RI_BOTTLE_CHATEAU_ROMANI,      "eine",    "%rFlasche Chateau Romani%w",   RITYPE_MAJOR,           ITEM_CHATEAU,                    GI_CHATEAU,                  GID_CHATEAU),
    RI(RI_BOTTLE_EMPTY,               "eine",   "%rleere Flasche%w",               RITYPE_MAJOR,           ITEM_BOTTLE,                     GI_BOTTLE,                   GID_BOTTLE),
    RI(RI_BOTTLE_GOLD_DUST,           "eine",    "%rFlasche Goldstaub%w",      RITYPE_MAJOR,           ITEM_GOLD_DUST,                  GI_GOLD_DUST,                GID_SEAHORSE), // bottle of gold dust
    RI(RI_BOTTLE_MILK,                "eine",    "%rFlasche Milch%w",             RITYPE_MAJOR,           ITEM_MILK_BOTTLE,                GI_MILK_BOTTLE,              GID_MILK),
    RI(RI_BOTTLE_RED_POTION,          "eine",    "%rFlasche Rotes Elixier%w",     RITYPE_MAJOR,           ITEM_POTION_RED,                 GI_POTION_RED_BOTTLE,        GID_57), // bottle of red potion
    RI(RI_BOW,                        "den",    "%rHeroenbogen%w",                        RITYPE_MAJOR,           ITEM_BOW,                        GI_QUIVER_30,                GID_BOW),
    RI(RI_CHATEAU_ROMANI_REFILL,      "",    "%rChateau Romani%w",      RITYPE_JUNK,            ITEM_CHATEAU_2,                  GI_CHATEAU,                  GID_CHATEAU),
    RI(RI_CLOCK_TOWN_STRAY_FAIRY,     "eine",    "%rVerirrte Fee (Unruh-Stadt)%w",     RITYPE_STRAY_FAIRY,     ITEM_STRAY_FAIRIES,              GI_STRAY_FAIRY,              GID_NONE),
    RI(RI_DEED_LAND,                  "die",  "%rLandurkunde%w",            RITYPE_MAJOR,           ITEM_DEED_LAND,                  GI_DEED_LAND,                GID_DEED_LAND),
    RI(RI_DEED_MOUNTAIN,              "die",  "%rBergurkunde%w",        RITYPE_MAJOR,           ITEM_DEED_MOUNTAIN,              GI_DEED_MOUNTAIN,            GID_DEED_MOUNTAIN),
    RI(RI_DEED_OCEAN,                 "die",  "%bMeeresurkunde%w",           RITYPE_MAJOR,           ITEM_DEED_OCEAN,                 GI_DEED_OCEAN,               GID_DEED_OCEAN),
    RI(RI_DEED_SWAMP,                 "die",  "%gSumpfurkunde%w",           RITYPE_MAJOR,           ITEM_DEED_SWAMP,                 GI_DEED_SWAMP,               GID_DEED_SWAMP),
    RI(RI_DEKU_NUT,                   "",    "%r1 Deku-Nuß%w",                   RITYPE_JUNK,            ITEM_DEKU_NUT,                   GI_DEKU_NUTS_1,              GID_DEKU_NUTS),
    RI(RI_DEKU_NUTS_10,               "",     "%r10 Deku-Nüsse%w",               RITYPE_JUNK,            ITEM_DEKU_NUTS_10,               GI_DEKU_NUTS_10,             GID_DEKU_NUTS),
    RI(RI_DEKU_NUTS_5,                "",     "%r5 Deku-Nüsse%w",                RITYPE_JUNK,            ITEM_DEKU_NUTS_5,                GI_DEKU_NUTS_5,              GID_DEKU_NUTS),
    RI(RI_DEKU_STICK,                 "",    "%r1 Deku-Stab%w",                 RITYPE_JUNK,            ITEM_DEKU_STICK,                 GI_DEKU_STICKS_1,            GID_DEKU_STICK),
    RI(RI_DEKU_STICKS_5,              "",     "%r5 Deku-Stäbe%w",              RITYPE_JUNK,            ITEM_DEKU_STICKS_5,              GI_NONE,                     GID_DEKU_STICK),
    RI(RI_DOUBLE_DEFENSE,             "die",     "%rdoppelte Abwehrkraft%w",             RITYPE_HEALTH,          ITEM_NONE,                       GI_NONE,                     GID_HEART_CONTAINER),
    RI(RI_DOUBLE_MAGIC,               "",    "%gdoppelte Magieleiste%w",              RITYPE_LESSER,          ITEM_NONE,                       GI_NONE,                     GID_MAGIC_JAR_BIG),
    RI(RI_FAIRY_REFILL,               "eine",    "%rFee%w",                      RITYPE_JUNK,            ITEM_FAIRY,                      GI_FAIRY,                    GID_FAIRY_2),
    RI(RI_FROG_BLUE,                  "einen",    "%bblauen Frosch%w",                  RITYPE_MAJOR,           ITEM_NONE,                       GI_MASK_DON_GERO,            GID_NONE),
    RI(RI_FROG_CYAN,                  "ein",    "%tcyan Frosch%w",                  RITYPE_MAJOR,           ITEM_NONE,                       GI_MASK_DON_GERO,            GID_NONE),
    RI(RI_FROG_PINK,                  "einen",    "%rroten Frosch%w",                  RITYPE_MAJOR,           ITEM_NONE,                       GI_MASK_DON_GERO,            GID_NONE),
    RI(RI_FROG_WHITE,                 "einen",    "weißen Frosch%w",                 RITYPE_MAJOR,           ITEM_NONE,                       GI_MASK_DON_GERO,            GID_NONE),
    RI(RI_GOLD_DUST_REFILL,           "",    "%rGoldstaub%w",           RITYPE_LESSER,          ITEM_GOLD_DUST_2,                GI_GOLD_DUST_2,              GID_GOLD_DUST),
    RI(RI_GREAT_BAY_BOSS_KEY,         "den",  "%rMaster-Schlüssel%w (%bSchädelbucht%w)",         RITYPE_BOSS_KEY,        ITEM_KEY_BOSS,                   GI_KEY_BOSS,                 GID_KEY_BOSS),
    RI(RI_GREAT_BAY_COMPASS,          "den",  "%rKompass%w (%bSchädelbucht%w)",          RITYPE_LESSER,          ITEM_COMPASS,                    GI_COMPASS,                  GID_COMPASS),
    RI(RI_GREAT_BAY_MAP,              "die",  "%rLabyrinth-Karte%w (%bSchädelbucht%w)",              RITYPE_LESSER,          ITEM_DUNGEON_MAP,                GI_MAP,                      GID_DUNGEON_MAP),
    RI(RI_GREAT_BAY_SMALL_KEY,        "einen",    "%rkleinen Schlüssel%w (%bSchädelbucht%w)",        RITYPE_SMALL_KEY,       ITEM_KEY_SMALL,                  GI_KEY_SMALL,                GID_KEY_SMALL),
    RI(RI_GREAT_BAY_STRAY_FAIRY,      "eine",    "%rVerirrte Fee%w (%bSchädelbucht%w)",      RITYPE_STRAY_FAIRY,     ITEM_STRAY_FAIRIES,              GI_STRAY_FAIRY,              GID_NONE),
    RI(RI_GREAT_FAIRY_SWORD,          "das",  "%yFeenschwert%w",        RITYPE_LESSER,          ITEM_SWORD_GREAT_FAIRY,          GI_SWORD_GREAT_FAIRY,        GID_SWORD_GREAT_FAIRY),
    RI(RI_GREAT_SPIN_ATTACK,          "die",  "%rWirbelattacke%w",          RITYPE_LESSER,          ITEM_NONE,                       GI_NONE,                     GID_SWORD_KOKIRI),
    RI(RI_GREEN_POTION_REFILL,        "",    "%gGrünes Elixier%w",        RITYPE_JUNK,            ITEM_POTION_GREEN,               GI_POTION_GREEN,             GID_POTION_GREEN),
    RI(RI_GS_TOKEN_OCEAN,             "eine",   "%rgoldene Skulltula%w (%bMeer%w)", RITYPE_SKULLTULA_TOKEN, ITEM_SKULL_TOKEN,                GI_SKULL_TOKEN,              GID_SKULL_TOKEN_2),
    RI(RI_GS_TOKEN_SWAMP,             "eine",   "%rgoldene Skulltula%w (%gSumpf%w)", RITYPE_SKULLTULA_TOKEN, ITEM_SKULL_TOKEN,                GI_SKULL_TOKEN,              GID_SKULL_TOKEN_2),
    RI(RI_HEART_CONTAINER,            "ein",    "%rHerzcontainer%w",            RITYPE_HEALTH,          ITEM_HEART_CONTAINER,            GI_HEART_CONTAINER,          GID_HEART_CONTAINER),
    RI(RI_HEART_PIECE,                "ein",    "%rHerzteil%w",                RITYPE_HEALTH,          ITEM_HEART_PIECE,                GI_HEART_PIECE,              GID_HEART_PIECE),
    RI(RI_HOOKSHOT,                   "den",  "%rFanghaken%w",                   RITYPE_MAJOR,           ITEM_HOOKSHOT,                   GI_HOOKSHOT,                 GID_HOOKSHOT),
    RI(RI_JUNK,                       "",     "%rPlunder%w",                       RITYPE_JUNK,            ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_LENS,                       "das",  "%rAuge der Wahrheit%w",              RITYPE_MAJOR,           ITEM_LENS_OF_TRUTH,              GI_LENS_OF_TRUTH,            GID_LENS),
    RI(RI_LETTER_TO_KAFEI,            "den",  "%rBrief an Kafei%w",            RITYPE_MAJOR,           ITEM_LETTER_TO_KAFEI,            GI_LETTER_TO_KAFEI,          GID_LETTER_TO_KAFEI),
    RI(RI_LETTER_TO_MAMA,             "die",  "%rEilpost an Mama%w",             RITYPE_MAJOR,           ITEM_LETTER_MAMA,                GI_LETTER_TO_MAMA,           GID_LETTER_MAMA),
    RI(RI_MAGIC_BEAN,                 "eine",    "%rWundererbse%w",                 RITYPE_LESSER,          ITEM_MAGIC_BEANS,                GI_MAGIC_BEANS,              GID_MAGIC_BEANS),
    RI(RI_MAGIC_JAR_BIG,              "den",    "%ggroßen Magiekrug%w",         RITYPE_JUNK,            ITEM_MAGIC_JAR_BIG,              GI_MAGIC_JAR_BIG,            GID_MAGIC_JAR_BIG),
    RI(RI_MAGIC_JAR_SMALL,            "den",    "%gkleinen Magiekrug%w",         RITYPE_JUNK,            ITEM_MAGIC_JAR_SMALL,            GI_MAGIC_JAR_SMALL,          GID_MAGIC_JAR_SMALL),
    RI(RI_MASK_ALL_NIGHT,             "die",  "%rMaske der Nacht%w",             RITYPE_MASK,            ITEM_MASK_ALL_NIGHT,             GI_MASK_ALL_NIGHT,           GID_MASK_ALL_NIGHT),
    RI(RI_MASK_BLAST,                 "die",  "%rKa-Bumm-Maske%w",                 RITYPE_MASK,            ITEM_MASK_BLAST,                 GI_MASK_BLAST,               GID_MASK_BLAST),
    RI(RI_MASK_BREMEN,                "die",  "%rBremer Maske%w",                RITYPE_MASK,            ITEM_MASK_BREMEN,                GI_MASK_BREMEN,              GID_MASK_BREMEN),
    RI(RI_MASK_BUNNY,                 "die",  "%rHasenohren%w",                 RITYPE_MASK,            ITEM_MASK_BUNNY,                 GI_MASK_BUNNY,               GID_MASK_BUNNY),
    RI(RI_MASK_CAPTAIN,               "den",  "%rHelm des Hauptmanns%w",              RITYPE_MASK,            ITEM_MASK_CAPTAIN,               GI_MASK_CAPTAIN,             GID_MASK_CAPTAIN),
    RI(RI_MASK_CIRCUS_LEADER,         "die",  "%rMaske des Zirkusdirektors%w",       RITYPE_MASK,            ITEM_MASK_CIRCUS_LEADER,         GI_MASK_CIRCUS_LEADER,       GID_MASK_CIRCUS_LEADER),
    RI(RI_MASK_COUPLE,                "die",  "%rMaske der Liebenden%w",               RITYPE_MASK,            ITEM_MASK_COUPLE,                GI_MASK_COUPLE,              GID_MASK_COUPLE),
    RI(RI_MASK_DEKU,                  "die",  "%gDeku-Schale%w",                  RITYPE_MASK,            ITEM_MASK_DEKU,                  GI_MASK_DEKU,                GID_MASK_DEKU),
    RI(RI_MASK_DON_GERO,              "",  "%rDon Geros Maske%w",              RITYPE_MASK,            ITEM_MASK_DON_GERO,              GI_MASK_DON_GERO,            GID_MASK_DON_GERO),
    RI(RI_MASK_FIERCE_DEITY,          "das",  "%r\nGesicht der grimmigen Gottheit%w",          RITYPE_MASK,            ITEM_MASK_FIERCE_DEITY,          GI_MASK_FIERCE_DEITY,        GID_MASK_FIERCE_DEITY),
    RI(RI_MASK_GARO,                  "",     "%rGaros Maske%w",                RITYPE_MASK,            ITEM_MASK_GARO,                  GI_MASK_GARO,                GID_MASK_GARO),
    RI(RI_MASK_GIANT,                 "die",  "%rMaske des Giganten%w",               RITYPE_MASK,            ITEM_MASK_GIANT,                 GI_MASK_GIANT,               GID_MASK_GIANT),
    RI(RI_MASK_GIBDO,                 "",  "%rGibdos Maske%w",                 RITYPE_MASK,            ITEM_MASK_GIBDO,                 GI_MASK_GIBDO,               GID_MASK_GIBDO),
    RI(RI_MASK_GORON,                 "die",  "%rGoronen-Haut%w",                 RITYPE_MASK,            ITEM_MASK_GORON,                 GI_MASK_GORON,               GID_MASK_GORON),
    RI(RI_MASK_GREAT_FAIRY,           "die",  "%rFeen-Maske%w",           RITYPE_MASK,            ITEM_MASK_GREAT_FAIRY,           GI_MASK_GREAT_FAIRY,         GID_MASK_GREAT_FAIRY),
    RI(RI_MASK_KAFEIS_MASK,           "",     "%rKafeis Maske%w",               RITYPE_MASK,            ITEM_MASK_KAFEIS_MASK,           GI_MASK_KAFEIS_MASK,         GID_MASK_KAFEIS_MASK),
    RI(RI_MASK_KAMARO,                "",     "%rKamaros Maske%w",              RITYPE_MASK,            ITEM_MASK_KAMARO,                GI_MASK_KAMARO,              GID_MASK_KAMARO),
    RI(RI_MASK_KEATON,                "die",  "%rFuchsmaske%w",                RITYPE_MASK,            ITEM_MASK_KEATON,                GI_MASK_KEATON,              GID_MASK_KEATON),
    RI(RI_MASK_POSTMAN,               "die",  "%rMütze des Postboten%w",              RITYPE_MASK,            ITEM_MASK_POSTMAN,               GI_MASK_POSTMAN,             GID_MASK_POSTMAN),
    RI(RI_MASK_ROMANI,                "",     "%rRomanis Maske%w",              RITYPE_MASK,            ITEM_MASK_ROMANI,                GI_MASK_ROMANI,              GID_MASK_ROMANI),
    RI(RI_MASK_SCENTS,                "die",  "%rMaske der Düfte%w",             RITYPE_MASK,            ITEM_MASK_SCENTS,                GI_MASK_SCENTS,              GID_MASK_SCENTS),
    RI(RI_MASK_STONE,                 "die",  "%rFels-Maske%w",                 RITYPE_MASK,            ITEM_MASK_STONE,                 GI_MASK_STONE,               GID_MASK_STONE),
    RI(RI_MASK_TRUTH,                 "die",  "%rMaske der Wahrheit%w",              RITYPE_MASK,            ITEM_MASK_TRUTH,                 GI_MASK_TRUTH,               GID_MASK_TRUTH),
    RI(RI_MASK_ZORA,                  "die",  "%bZora-Schuppen%w",                  RITYPE_MASK,            ITEM_MASK_ZORA,                  GI_MASK_ZORA,                GID_MASK_ZORA),
    RI(RI_MILK_REFILL,                "",    "%rMilch%w",                RITYPE_JUNK,            ITEM_MILK,                       GI_MILK,                     GID_MILK),
    RI(RI_MOONS_TEAR,                 "die",  "%rMondträne%w",                RITYPE_MAJOR,           ITEM_MOONS_TEAR,                 GI_MOONS_TEAR,               GID_MOONS_TEAR),
    RI(RI_MUSHROOM,                   "",    "%rMagischer Pilz%w",             RITYPE_MAJOR,           ITEM_MUSHROOM,                   GI_MUSHROOM,                 GID_MUSHROOM),
    RI(RI_NONE,                       "",     "%rnichts%w",          RITYPE_JUNK,            ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_OCARINA_BUTTON_A,           "den",  "%bA Knopf%w",                   RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_OCARINA_BUTTON_C_DOWN,      "den",  "%yunteren C Knopf%w",              RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_OCARINA_BUTTON_C_RIGHT,     "den",  "%yrechten C Knopf%w",             RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_OCARINA_BUTTON_C_LEFT,      "den",  "%ylinken C Knopf%w",              RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_OCARINA_BUTTON_C_UP,        "den",  "%yoberen C Knopf%w",                RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_OCARINA,                    "die",  "%rOkarina der Zeit%w",            RITYPE_MAJOR,           ITEM_OCARINA_OF_TIME,            GI_OCARINA_OF_TIME,          GID_OCARINA),
    RI(RI_OWL_CLOCK_TOWN_SOUTH,       "die",  "%rEulenstatue Unruh-Stadt%w",      RITYPE_LESSER,          ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_OWL_GREAT_BAY_COAST,        "die",  "%rEulenstatue Schädelküste%w", RITYPE_LESSER,          ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_OWL_IKANA_CANYON,           "die",  "%rEulenstatue Ikana Canyon%w",    RITYPE_LESSER,          ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_OWL_MILK_ROAD,              "die",  "%rEulenstatue Milchstraße%w",       RITYPE_LESSER,          ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_OWL_MOUNTAIN_VILLAGE,       "die",  "%rEulenstatue Bergsiedlung%w",RITYPE_LESSER,          ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_OWL_SNOWHEAD,               "die",  "%rEulenstatue Pic Hibernia%w",        RITYPE_LESSER,          ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_OWL_SOUTHERN_SWAMP,         "die",  "%rEulenstatue Sümpfe des Vergessens%w",  RITYPE_LESSER,          ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_OWL_STONE_TOWER,            "die",  "%rEulenstatue Felsenturm%w",     RITYPE_LESSER,          ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_OWL_WOODFALL,               "die",  "%rEulenstatue Dämmerwald%w",        RITYPE_LESSER,          ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_OWL_ZORA_CAPE,              "die",  "%rEulenstatue Kap Zora%w",       RITYPE_LESSER,          ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_PENDANT_OF_MEMORIES,        "den",  "%rGlücksbringer%w",        RITYPE_MAJOR,           ITEM_PENDANT_OF_MEMORIES,        GI_PENDANT_OF_MEMORIES,      GID_PENDANT_OF_MEMORIES),
    RI(RI_PICTOGRAPH_BOX,             "die",    "%rFotobox%w",             RITYPE_MAJOR,           ITEM_PICTOGRAPH_BOX,             GI_PICTOGRAPH_BOX,           GID_PICTOGRAPH_BOX),
    RI(RI_POWDER_KEG,                 "einen",    "%rPulverfass%w",                 RITYPE_MAJOR,           ITEM_POWDER_KEG,                 GI_POWDER_KEG,               GID_POWDER_KEG),
    RI(RI_PROGRESSIVE_BOMB_BAG,       "eine",    "%rBombentasche (Upgrade)%w",       RITYPE_MAJOR,           ITEM_BOMB_BAG_20,                GI_BOMB_BAG_20,              GID_BOMB_BAG_20),
    RI(RI_PROGRESSIVE_BOW,            "ein",    "%rHeroenbogen (Upgrade)%w",            RITYPE_MAJOR,           ITEM_BOW,                        GI_QUIVER_30,                GID_BOW),
    RI(RI_PROGRESSIVE_LULLABY,        "",     "%rGoronisches Schlummerlied (Upgrade)%w",  RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_PROGRESSIVE_MAGIC,          "",     "%gMagie (Upgrade)%w",          RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_MAGIC_JAR_SMALL),
    RI(RI_PROGRESSIVE_SWORD,          "ein",    "%rSchwert (Upgrade)%w",          RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_SWORD_KOKIRI),
    RI(RI_PROGRESSIVE_WALLET,         "eine",    "%rGeldbörse (Upgrade)%w",         RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_WALLET_ADULT),
    RI(RI_QUIVER_40,                  "den",  "%rGroßen Köcher%w",               RITYPE_LESSER,          ITEM_QUIVER_40,                  GI_QUIVER_40,                GID_QUIVER_40),
    RI(RI_QUIVER_50,                  "den",  "%rRiesenköcher%w",             RITYPE_LESSER,          ITEM_QUIVER_50,                  GI_QUIVER_50,                GID_QUIVER_50),
    RI(RI_RECOVERY_HEART,             "ein",    "%rHerz%w",             RITYPE_JUNK,            ITEM_RECOVERY_HEART,             GI_RECOVERY_HEART,           GID_RECOVERY_HEART),
    RI(RI_RED_POTION_REFILL,          "",    "%rRotes Elixier%w",          RITYPE_JUNK,            ITEM_POTION_RED,                 GI_POTION_RED,               GID_POTION_RED),
    RI(RI_REMAINS_GOHT,               "",     "%rGohts Vermächtnis%w",             RITYPE_MAJOR,           ITEM_REMAINS_GOHT,               GI_REMAINS_GOHT,             GID_REMAINS_GOHT),
    RI(RI_REMAINS_GYORG,              "",     "%bGyorgs Vermächtnis%w",            RITYPE_MAJOR,           ITEM_REMAINS_GYORG,              GI_REMAINS_GYORG,            GID_REMAINS_GYORG),
    RI(RI_REMAINS_ODOLWA,             "",     "%gOdolwas Vermächtnis%w",           RITYPE_MAJOR,           ITEM_REMAINS_ODOLWA,             GI_REMAINS_ODOLWA,           GID_REMAINS_ODOLWA),
    RI(RI_REMAINS_TWINMOLD,           "",     "%yTwinmolds Vermächtnis%w",         RITYPE_MAJOR,           ITEM_REMAINS_TWINMOLD,           GI_REMAINS_TWINMOLD,         GID_REMAINS_TWINMOLD),
    RI(RI_ROOM_KEY,                   "ein",  "%rZimmerschlüssel%w",                   RITYPE_MAJOR,           ITEM_ROOM_KEY,                   GI_ROOM_KEY,                 GID_ROOM_KEY),
    RI(RI_RUPEE_BLUE,                 "einen",    "%bblauen Rubin%w",                 RITYPE_JUNK,            ITEM_RUPEE_BLUE,                 GI_RUPEE_BLUE,               GID_RUPEE_BLUE),
    RI(RI_RUPEE_GREEN,                "einen",    "%ggrünen Rubin%w",                RITYPE_JUNK,            ITEM_RUPEE_GREEN,                GI_RUPEE_GREEN,              GID_RUPEE_GREEN),
    RI(RI_RUPEE_HUGE,                 "einen",    "%ygoldenen Rubin%w",                 RITYPE_JUNK,            ITEM_RUPEE_HUGE,                 GI_RUPEE_HUGE,               GID_RUPEE_HUGE),
    RI(RI_RUPEE_PURPLE,               "einen",    "%pvioletten Rubin%w",               RITYPE_JUNK,            ITEM_RUPEE_PURPLE,               GI_RUPEE_PURPLE,             GID_RUPEE_PURPLE),
    RI(RI_RUPEE_RED,                  "einen",    "%rroten Rubin%w",                  RITYPE_JUNK,            ITEM_RUPEE_RED,                  GI_RUPEE_RED,                GID_RUPEE_RED),
    RI(RI_RUPEE_SILVER,               "einen",    "%ssilbernen Rubin%w",               RITYPE_JUNK,            ITEM_RUPEE_SILVER,               GI_RUPEE_SILVER,             GID_RUPEE_SILVER),
    RI(RI_SHIELD_HERO,                "den",  "%rHeroenschild%w",              RITYPE_MAJOR,           ITEM_SHIELD_HERO,                GI_SHIELD_HERO,              GID_SHIELD_HERO),
    RI(RI_SHIELD_MIRROR,              "den",  "%rSpiegelschild%w",              RITYPE_MAJOR,           ITEM_SHIELD_MIRROR,              GI_SHIELD_MIRROR,            GID_SHIELD_MIRROR),
    RI(RI_SINGLE_MAGIC,               "die",  "%gGabe der Magie%w",             RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_MAGIC_JAR_SMALL),
    RI(RI_SNOWHEAD_BOSS_KEY,          "den",  "%rMaster-Schlüssel%w (%rPic-Hibernia%w)",          RITYPE_BOSS_KEY,        ITEM_KEY_BOSS,                   GI_KEY_BOSS,                 GID_KEY_BOSS),
    RI(RI_SNOWHEAD_COMPASS,           "den",  "%rKompass%w (%rPic-Hibernia%w)",           RITYPE_LESSER,          ITEM_COMPASS,                    GI_COMPASS,                  GID_COMPASS),
    RI(RI_SNOWHEAD_MAP,               "die",  "%rLabyrinth-Karte%w (%rPic-Hibernia%w)",               RITYPE_LESSER,          ITEM_DUNGEON_MAP,                GI_MAP,                      GID_DUNGEON_MAP),
    RI(RI_SNOWHEAD_SMALL_KEY,         "einen",    "%rkleinen Schlüssel%w (%rPic-Hibernia%w)",         RITYPE_SMALL_KEY,       ITEM_KEY_SMALL,                  GI_KEY_SMALL,                GID_KEY_SMALL),
    RI(RI_SNOWHEAD_STRAY_FAIRY,       "eine",    "%rVerirrte Fee%w (%rPic-Hibernia%w)",       RITYPE_STRAY_FAIRY,     ITEM_STRAY_FAIRIES,              GI_STRAY_FAIRY,              GID_NONE),
    RI(RI_SONG_DOUBLE_TIME,           "das",  "Thema der Zeit im Wind%w",        RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SONG_ELEGY,                 "die",  "%oElegie des leeren Herzens%w",         RITYPE_MAJOR,           ITEM_SONG_ELEGY,                 GI_NONE,                     GID_NONE),
    RI(RI_SONG_EPONA,                 "",     "%rEponas Lied%w",               RITYPE_MAJOR,           ITEM_SONG_EPONA,                 GI_NONE,                     GID_NONE),
    RI(RI_SONG_HEALING,               "das",  "%rLied der Befreiung%w",            RITYPE_MAJOR,           ITEM_SONG_HEALING,               GI_NONE,                     GID_NONE),
    RI(RI_SONG_INVERTED_TIME,         "die",  "%rBallade des Kronos%w",      RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SONG_LULLABY_INTRO,         "das",  "%rGoronisches Schlummerlied%w (Intro)",        RITYPE_MAJOR,           ITEM_SONG_LULLABY_INTRO,         GI_NONE,                     GID_NONE),
    RI(RI_SONG_LULLABY,               "das",  "%rGoronisches Schlummerlied%w",              RITYPE_MAJOR,           ITEM_SONG_LULLABY,               GI_NONE,                     GID_NONE),
    RI(RI_SONG_NOVA,                  "die",  "%bBossa Nova der Kaskaden%w",        RITYPE_MAJOR,           ITEM_SONG_NOVA,                  GI_NONE,                     GID_NONE),
    RI(RI_SONG_OATH,                  "den",  "%pGesang des Himmels%w",              RITYPE_MAJOR,           ITEM_SONG_OATH,                  GI_NONE,                     GID_NONE),
    RI(RI_SONG_SARIA,                 "",     "%rSalias Lied%w",               RITYPE_MAJOR,           ITEM_SONG_SARIA,                 GI_NONE,                     GID_NONE),
    RI(RI_SONG_SOARING,               "das",  "%rLied der Schwingen%w",            RITYPE_MAJOR,           ITEM_SONG_SOARING,               GI_NONE,                     GID_NONE),
    RI(RI_SONG_SONATA,                "die",  "%gSonate des Erwachens%w",        RITYPE_MAJOR,           ITEM_SONG_SONATA,                GI_NONE,                     GID_NONE),
    RI(RI_SONG_STORMS,                "die",  "%rHymne des Sturms%w",             RITYPE_MAJOR,           ITEM_SONG_STORMS,                GI_NONE,                     GID_NONE),
    RI(RI_SONG_SUN,                   "die",  "%rHymne der Sonne%w",                 RITYPE_MAJOR,           ITEM_SONG_SUN,                   GI_NONE,                     GID_NONE),
    RI(RI_SONG_TIME,                  "die",  "%rHymne der Zeit%w",               RITYPE_MAJOR,           ITEM_SONG_TIME,                  GI_NONE,                     GID_NONE),
    RI(RI_SOUL_BOSS_GOHT,             "die",  "%rSeele von Goht%w",               RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_BOSS_GYORG,            "die",  "%rSeele von Gyorg%w",              RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_BOSS_MAJORA,           "die",  "%rSeele von Majora%w",             RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_BOSS_ODOLWA,           "die",  "%rSeele von Odolwa%w",             RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_BOSS_TWINMOLD,         "die",  "%rSeele von Twinmold%w",           RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_ALIEN,           "die",  "%rSeele von Aliens%w",             RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_ARMOS,           "die",  "%rSeele von Armos%w",              RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_BAD_BAT,         "die",  "%rSeele von Flatterwicht%w",           RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_BEAMOS,          "die",  "%rSeele von Strahlzyklop%w",             RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_BOE,             "die",  "%rSeele von Spuk%w",               RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_BUBBLE,          "die",  "%rSeele von Knochenfratze%w",            RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_CAPTAIN_KEETA,   "die",  "%rSeele von Hauptmann Keeta%w",      RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_CHUCHU,          "die",  "%rSeele von Wabbler%w",            RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_DEATH_ARMOS,     "die",  "%rSeele von Schatten-Armos%w",        RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_DEEP_PYTHON,     "die",  "%rSeele von Azur-Python%w",       RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_DEKU_BABA,       "die",  "%rSeele von Dekuranha%w",         RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_DEXIHAND,        "die",  "%rSeele von Dexihand%w",          RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_DINOLFOS,        "die",  "%rSeele von Dinofol%w",           RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_DODONGO,         "die",  "%rSeele von Dodongo%w",           RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_DRAGONFLY,       "die",  "%rSeele von Drachenlibelle%w",        RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_EENO,            "die",  "%rSeele von Eeno%w",              RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_EYEGORE,         "die",  "%rSeele von Augor%w",           RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_FREEZARD,        "die",  "%rSeele von Eisatmer%w",          RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_GARO,            "die",  "%rSeele von Garo-Robe%w",              RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_GEKKO,           "die",  "%rSeele von Gekko%w",             RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_GIANT_BEE,       "die",  "%rSeele von Biene%w",         RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_GOMESS,          "die",  "%rSeele von Gomess%w",             RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_GUAY,            "die",  "%rSeele von Schwarze Wüstenkrähe%w",              RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_HIPLOOP,         "die",  "%rSeele von Hiploop%w",           RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_IGOS_DU_IKANA,   "die",  "%rSeele von Igos du Ikana%w",      RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_IRON_KNUCKLE,    "die",  "%rSeele von Eisenprinz%w",      RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_KEESE,           "die",  "%rSeele von Feuerflatterer%w",              RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_LEEVER,          "die",  "%rSeele von Sandkiller%w",            RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_LIKE_LIKE,       "die",  "%rSeele von Raubschleim%w",         RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_MAD_SCRUB,       "die",  "%rSeele von Laubkerl%w",         RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_NEJIRON,         "die",  "%rSeele von Nairon%w",           RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_OCTOROK,         "die",  "%rSeele von Oktorok%w",           RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_PEAHAT,          "die",  "%rSeele von Killeranas%w",            RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_PIRATE,          "die",  "%rSeele von Gerudo-Piratin%w",            RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_POE,             "die",  "%rSeele von Irrlicht%w",               RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_REDEAD,          "die",  "%rSeele von Zombie%w",            RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_SHELLBLADE,      "die",  "%rSeele von Killermuschel%w",        RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_SKULLFISH,       "die",  "%rSeele von Schädelfisch%w",          RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_SKULLTULA,       "die",  "%rSeele von Skulltula%w",         RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_SNAPPER,         "die",  "%rSeele von Schnapper%w",           RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_STALCHILD,       "die",  "%rSeele von Knochengänger%w",       RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_TAKKURI,         "die",  "%rSeele von Takkuri%w",            RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_TEKTITE,         "die",  "%rSeele von Arachno%w",           RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_WALLMASTER,      "die",  "%rSeele von Deckengrapscher%w",        RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_WART,            "die",  "%rSeele von Argus%w",              RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_WIZROBE,         "die",  "%rSeele von Zaurob%w",           RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_SOUL_ENEMY_WOLFOS,          "die",  "%rSeele von Wolfsheimer%w",             RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_STONE_TOWER_BOSS_KEY,       "den",  "%rMaster-Schlüssel%w (%yFelsenturm%w)",       RITYPE_BOSS_KEY,        ITEM_KEY_BOSS,                   GI_KEY_BOSS,                 GID_KEY_BOSS),
    RI(RI_STONE_TOWER_COMPASS,        "den",  "%rKompass%w (%yFelsenturm%w)",        RITYPE_LESSER,          ITEM_COMPASS,                    GI_COMPASS,                  GID_COMPASS),
    RI(RI_STONE_TOWER_MAP,            "die",  "%rLabyrinth-Karte%w (%yFelsenturm%w)",            RITYPE_LESSER,          ITEM_DUNGEON_MAP,                GI_MAP,                      GID_DUNGEON_MAP),
    RI(RI_STONE_TOWER_SMALL_KEY,      "einen",    "%rkleinen Schlüssel%w (%yFelsenturm%w)",      RITYPE_SMALL_KEY,       ITEM_KEY_SMALL,                  GI_KEY_SMALL,                GID_KEY_SMALL),
    RI(RI_STONE_TOWER_STRAY_FAIRY,    "eine",    "%rVerirrte Fee%w (%yFelsenturm%w)",    RITYPE_STRAY_FAIRY,     ITEM_STRAY_FAIRIES,              GI_STRAY_FAIRY,              GID_NONE),
    RI(RI_SWORD_GILDED,               "die",  "%rSchmirgelklinge%w",               RITYPE_LESSER,          ITEM_SWORD_GILDED,               GI_SWORD_GILDED,             GID_SWORD_GILDED),
    RI(RI_SWORD_KOKIRI,               "das",  "%rKokiri-Schwert%w",               RITYPE_MAJOR,           ITEM_SWORD_KOKIRI,               GI_SWORD_KOKIRI,             GID_SWORD_KOKIRI),
    RI(RI_SWORD_RAZOR,                "das",  "%rElfen-Schwert%w",                RITYPE_LESSER,          ITEM_SWORD_RAZOR,                GI_SWORD_RAZOR,              GID_SWORD_RAZOR),
    RI(RI_TIME_DAY_1,                 "die",     "%rZeit (Tag 1)%w",               RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_TIME_DAY_2,                 "die",     "%rZeit (Tag 2)%w",               RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_TIME_DAY_3,                 "die",     "%rZeit (Tag 3)%w",               RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_TIME_NIGHT_1,               "die",     "%rZeit (Nacht 1)%w",             RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_TIME_NIGHT_2,               "die",     "%rZeit (Nacht 2)%w",             RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_TIME_NIGHT_3,               "die",     "%rZeit (Nacht 3)%w",             RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_TIME_PROGRESSIVE,           "die",     "%rZeit (Upgrade)%w",           RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_TINGLE_MAP_CLOCK_TOWN,      "",     "%rTingles Unruh-Stadt Karte%w",    RITYPE_LESSER,          ITEM_TINGLE_MAP,                 GI_TINGLE_MAP_CLOCK_TOWN,    GID_TINGLE_MAP),
    RI(RI_TINGLE_MAP_GREAT_BAY,       "",     "%rTingles Schädelküste Karte%w",     RITYPE_LESSER,          ITEM_TINGLE_MAP,                 GI_TINGLE_MAP_GREAT_BAY,     GID_TINGLE_MAP),
    RI(RI_TINGLE_MAP_ROMANI_RANCH,    "",     "%rTingles Romani Ranch Karte%w",  RITYPE_LESSER,          ITEM_TINGLE_MAP,                 GI_TINGLE_MAP_ROMANI_RANCH,  GID_TINGLE_MAP),
    RI(RI_TINGLE_MAP_SNOWHEAD,        "",     "%rTingles Pic Hibernia Karte%w",      RITYPE_LESSER,          ITEM_TINGLE_MAP,                 GI_TINGLE_MAP_SNOWHEAD,      GID_TINGLE_MAP),
    RI(RI_TINGLE_MAP_STONE_TOWER,     "",     "%rTingles Felsenturm Karte%w",   RITYPE_LESSER,          ITEM_TINGLE_MAP,                 GI_TINGLE_MAP_STONE_TOWER,   GID_TINGLE_MAP),
    RI(RI_TINGLE_MAP_WOODFALL,        "",     "%rTingles Dämmerwald Karte%w",      RITYPE_LESSER,          ITEM_TINGLE_MAP,                 GI_TINGLE_MAP_WOODFALL,      GID_TINGLE_MAP),
    RI(RI_TRAP,                       "ein",    "%rgefälschtes Item%w",              RITYPE_LESSER,          ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_TRIFORCE_PIECE_PREVIOUS,    "einen",    "%rTriforce-Splitter%w",      RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE), // This only exists to aid in the drawing of unique models, it has no use outside of that.
    RI(RI_TRIFORCE_PIECE,             "einen",    "%rTriforce-Splitter%w",      RITYPE_MAJOR,           ITEM_NONE,                       GI_NONE,                     GID_NONE),
    RI(RI_WALLET_ADULT,               "die",  "%rGroße Geldbörse%w",             RITYPE_MAJOR,           ITEM_WALLET_ADULT,               GI_WALLET_ADULT,             GID_WALLET_ADULT),
    RI(RI_WALLET_GIANT,               "die",  "%rRiesenbörse%w",             RITYPE_LESSER,          ITEM_WALLET_GIANT,               GI_WALLET_GIANT,             GID_WALLET_GIANT),
    RI(RI_WALLET_TYCOON,              "die",  "%rGoldene Geldbörse%w",            RITYPE_LESSER,          ITEM_NONE,                       GI_NONE,                     GID_WALLET_GIANT),
    RI(RI_WOODFALL_BOSS_KEY,          "den",  "%rMaster-Schlüssel%w (%gDämmerwald%w)",          RITYPE_BOSS_KEY,        ITEM_KEY_BOSS,                   GI_KEY_BOSS,                 GID_KEY_BOSS),
    RI(RI_WOODFALL_COMPASS,           "den",  "%rKompass%w (%gDämmerwald%w)",           RITYPE_LESSER,          ITEM_COMPASS,                    GI_COMPASS,                  GID_COMPASS),
    RI(RI_WOODFALL_MAP,               "die",  "%rLabyrinth-Karte%w (%gDämmerwald%w)",               RITYPE_LESSER,          ITEM_DUNGEON_MAP,                GI_MAP,                      GID_DUNGEON_MAP),
    RI(RI_WOODFALL_SMALL_KEY,         "einen",    "%rkleinen Schlüssel%w (%gDämmerwald%w)",         RITYPE_SMALL_KEY,       ITEM_KEY_SMALL,                  GI_KEY_SMALL,                GID_KEY_SMALL),
    RI(RI_WOODFALL_STRAY_FAIRY,       "eine",    "%rVerirrte Fee%w (%gDämmerwald%w)",       RITYPE_STRAY_FAIRY,     ITEM_STRAY_FAIRIES,              GI_STRAY_FAIRY,              GID_NONE),
};

std::map<StartingItemCategory, std::vector<RandoItemId>> StartingItemsMap = {
    { STARTING_ITEMS_INVENTORY, 
        { RI_OCARINA,               RI_PROGRESSIVE_BOW, RI_ARROW_FIRE,  RI_ARROW_ICE,   RI_ARROW_LIGHT,
          RI_PROGRESSIVE_BOMB_BAG,  RI_BOMBCHU,         RI_DEKU_STICK,  RI_DEKU_NUT,    RI_MAGIC_BEAN,
          RI_POWDER_KEG,            RI_PICTOGRAPH_BOX,  RI_LENS,        RI_HOOKSHOT,    RI_GREAT_FAIRY_SWORD,
          RI_BOTTLE_EMPTY
        } },
    { STARTING_ITEMS_MASK,
        { RI_MASK_POSTMAN,  RI_MASK_ALL_NIGHT,      RI_MASK_BLAST,          RI_MASK_STONE,      RI_MASK_GREAT_FAIRY,    RI_MASK_DEKU,
          RI_MASK_KEATON,   RI_MASK_BREMEN,         RI_MASK_BUNNY,          RI_MASK_DON_GERO,   RI_MASK_SCENTS,         RI_MASK_GORON,
          RI_MASK_ROMANI,   RI_MASK_CIRCUS_LEADER,  RI_MASK_KAFEIS_MASK,    RI_MASK_COUPLE,     RI_MASK_TRUTH,          RI_MASK_ZORA,
          RI_MASK_KAMARO,   RI_MASK_GIBDO,          RI_MASK_GARO,           RI_MASK_CAPTAIN,    RI_MASK_GIANT,          RI_MASK_FIERCE_DEITY
        } },
    { STARTING_ITEMS_QUEST,
        { RI_BOMBERS_NOTEBOOK,  RI_REMAINS_ODOLWA,      RI_REMAINS_GOHT,        RI_REMAINS_GYORG,       RI_REMAINS_TWINMOLD,
          RI_PROGRESSIVE_SWORD, RI_SHIELD_HERO,         RI_SHIELD_MIRROR,       RI_PROGRESSIVE_MAGIC,   RI_DOUBLE_DEFENSE,  
          RI_PROGRESSIVE_WALLET,
          RI_SONG_TIME,         RI_SONG_HEALING,        RI_SONG_EPONA,          RI_SONG_SOARING,    RI_SONG_STORMS,
          RI_SONG_SONATA,       RI_PROGRESSIVE_LULLABY, RI_SONG_NOVA,           RI_SONG_ELEGY,      RI_SONG_OATH,
          RI_SONG_DOUBLE_TIME,  RI_SONG_INVERTED_TIME,  RI_SONG_SUN,            RI_SONG_SARIA,
        } },
    { STARTING_ITEMS_TRADE,
        { RI_MOONS_TEAR, RI_DEED_LAND, RI_DEED_SWAMP, RI_DEED_MOUNTAIN, RI_DEED_OCEAN, RI_ROOM_KEY, RI_LETTER_TO_MAMA,
          RI_LETTER_TO_KAFEI, RI_PENDANT_OF_MEMORIES
        } },
    { STARTING_ITEMS_MISC, 
        { RI_SOUL_BOSS_GOHT, RI_SOUL_BOSS_GYORG,  RI_SOUL_BOSS_MAJORA, RI_SOUL_BOSS_ODOLWA, RI_SOUL_BOSS_TWINMOLD,
          RI_FROG_BLUE, RI_FROG_CYAN,   RI_FROG_PINK,   RI_FROG_WHITE,
          RI_TIME_DAY_1, RI_TIME_NIGHT_1, RI_TIME_DAY_2, RI_TIME_NIGHT_2, RI_TIME_DAY_3, RI_TIME_NIGHT_3, RI_TIME_PROGRESSIVE,
          RI_OCARINA_BUTTON_A, RI_OCARINA_BUTTON_C_DOWN, RI_OCARINA_BUTTON_C_RIGHT, RI_OCARINA_BUTTON_C_LEFT, RI_OCARINA_BUTTON_C_UP,
        } }, 
};

std::map<RandoItemId, u8> MaxStartingItemsMap = {
    { RI_PROGRESSIVE_SWORD, 3 }, { RI_PROGRESSIVE_BOMB_BAG, 3 }, { RI_PROGRESSIVE_WALLET, 2 },
    { RI_PROGRESSIVE_BOW, 3 },   { RI_PROGRESSIVE_LULLABY, 2 },  { RI_PROGRESSIVE_MAGIC, 2 },
    { RI_TIME_PROGRESSIVE, 6 },
};
// clang-format on

// --- DAS HIER REINKOPIEREN ---
std::map<RandoItemId, std::string> ShopItemNames = {
    { RI_UNKNOWN, "Unbekannt" },
    { RI_ABILITY_SWIM, "Schwimmflossen" },
    { RI_ARROW_FIRE, "Feuer-Pfeil" },
    { RI_ARROW_ICE, "Eis-Pfeil" },
    { RI_ARROW_LIGHT, "Licht-Pfeil" },
    { RI_ARROWS_10, "10 Pfeile" },
    { RI_ARROWS_30, "30 Pfeile" },
    { RI_ARROWS_50, "50 Pfeile" },
    { RI_BLUE_POTION_REFILL, "Blaues Elixier" },
    { RI_BOMB_BAG_20, "Bombentasche" },
    { RI_BOMB_BAG_30, "Gro""\x96""e Bombentasche" },
    { RI_BOMB_BAG_40, "Riesenbombentasche" },
    { RI_BOMBCHU_10, "10 Bombchus" },
    { RI_BOMBCHU_5, "5 Bombchus" },
    { RI_BOMBCHU, "1 Bombchu" },
    { RI_BOMBERS_NOTEBOOK, "Notizbuch der Bomber" },
    { RI_BOMBS_10, "10 Bomben" },
    { RI_BOMBS_5, "5 Bomben" },
    { RI_BOTTLE_CHATEAU_ROMANI, "Flasche mit Chateau Romani" },
    { RI_BOTTLE_EMPTY, "Leere Flasche" },
    { RI_BOTTLE_GOLD_DUST, "Flasche mit Goldstaub" },
    { RI_BOTTLE_MILK, "Flasche mit Milch" },
    { RI_BOTTLE_RED_POTION, "Flasche mit Rotes Elixier" },
    { RI_BOW, "Heroenbogen" },
    { RI_CHATEAU_ROMANI_REFILL, "Chateau Romani" },
    { RI_CLOCK_TOWN_STRAY_FAIRY, "Verirrte Fee (Unruh-Stadt)" },
    { RI_DEED_LAND, "Landurkunde" },
    { RI_DEED_MOUNTAIN, "Bergurkunde" },
    { RI_DEED_OCEAN, "Meeresurkunde" },
    { RI_DEED_SWAMP, "Sumpfurkunde" },
    { RI_DEKU_NUT, "1 Deku-Nu""\x96""" },
    { RI_DEKU_NUTS_10, "10 Deku-N""\xAC""sse" },
    { RI_DEKU_NUTS_5, "5 Deku-N""\xAC""sse" },
    { RI_DEKU_STICK, "1 Deku-Stab" },
    { RI_DEKU_STICKS_5, "5 Deku-St""\x9A""be" },
    { RI_DOUBLE_DEFENSE, "Doppelte Abwehrkraft" },
    { RI_DOUBLE_MAGIC, "Doppelte Magieleiste" },
    { RI_FAIRY_REFILL, "Fee" },
    { RI_FROG_BLUE, "Blauenr Frosch" },
    { RI_FROG_CYAN, "Cyan Frosch" },
    { RI_FROG_PINK, "Roter Frosch" },
    { RI_FROG_WHITE, "Wei""\x96""er Frosch" },
    { RI_GOLD_DUST_REFILL, "Goldstaub" },
    { RI_GREAT_BAY_BOSS_KEY, "Master-Schl""\xAC""ss. (Sch""\x9A""delb.)" },
    { RI_GREAT_BAY_COMPASS, "Kompass (Sch""\x9A""delbucht)" },
    { RI_GREAT_BAY_MAP, "Karte (Sch""\x9A""delbucht)" },
    { RI_GREAT_BAY_SMALL_KEY, "Kl. Schl""\xAC""ssel (Sch""\x9A""delb.)" },
    { RI_GREAT_BAY_STRAY_FAIRY, "Verirrte Fee (Sch""\x9A""delbucht)" },
    { RI_GREAT_FAIRY_SWORD, "Feenschwert" },
    { RI_GREAT_SPIN_ATTACK, "Wirbelattacke" },
    { RI_GREEN_POTION_REFILL, "Gr""\xAC""nes Elixier" },
    { RI_GS_TOKEN_OCEAN, "Goldener Skulltula (Meer)" },
    { RI_GS_TOKEN_SWAMP, "Goldener Skulltula (Sumpf)" },
    { RI_HEART_CONTAINER, "Herzcontainer" },
    { RI_HEART_PIECE, "Herzteil" },
    { RI_HOOKSHOT, "Fanghaken" },
    { RI_JUNK, "Plunder" },
    { RI_LENS, "Auge der Wahrheit" },
    { RI_LETTER_TO_KAFEI, "Brief an Kafei" },
    { RI_LETTER_TO_MAMA, "Eilpost an Mama" },
    { RI_MAGIC_BEAN, "Wundererbse" },
    { RI_MAGIC_JAR_BIG, "Gro""\x96""er Magiekrug" },
    { RI_MAGIC_JAR_SMALL, "Kleiner Magiekrug" },
    { RI_MASK_ALL_NIGHT, "Maske der Nacht" },
    { RI_MASK_BLAST, "Ka-Bumm-Maske" },
    { RI_MASK_BREMEN, "Bremer Maske" },
    { RI_MASK_BUNNY, "Hasenohren" },
    { RI_MASK_CAPTAIN, "Helm des Hauptmanns" },
    { RI_MASK_CIRCUS_LEADER, "Maske des Zirkusdirektors" },
    { RI_MASK_COUPLE, "Maske der Liebenden" },
    { RI_MASK_DEKU, "Deku-Schale" },
    { RI_MASK_DON_GERO, "Don Geros Maske" },
    { RI_MASK_FIERCE_DEITY, "Gesicht d. grimm. Gottheit" },
    { RI_MASK_GARO, "Garos Maske" },
    { RI_MASK_GIANT, "Maske des Giganten" },
    { RI_MASK_GIBDO, "Gibdos Maske" },
    { RI_MASK_GORON, "Goronen-Haut" },
    { RI_MASK_GREAT_FAIRY, "Feen-Maske" },
    { RI_MASK_KAFEIS_MASK, "Kafeis Maske" },
    { RI_MASK_KAMARO, "Kamaros Maske" },
    { RI_MASK_KEATON, "Fuchsmaske" },
    { RI_MASK_POSTMAN, "M""\xAC""tze des Postboten" },
    { RI_MASK_ROMANI, "Romanis Maske" },
    { RI_MASK_SCENTS, "Maske der D""\xAC""fte" },
    { RI_MASK_STONE, "Fels-Maske" },
    { RI_MASK_TRUTH, "Maske der Wahrheit" },
    { RI_MASK_ZORA, "Zora-Schuppen" },
    { RI_MILK_REFILL, "Milch" },
    { RI_MOONS_TEAR, "Mondtr""\x9A""ne" },
    { RI_MUSHROOM, "Magischer Pilz" },
    { RI_NONE, "Nichts" },
	{ RI_OCARINA_BUTTON_A, "A Knopf" },
    { RI_OCARINA_BUTTON_C_DOWN, "C Knopf (unten)" },
    { RI_OCARINA_BUTTON_C_RIGHT, "C Knopf (rechts)" },
    { RI_OCARINA_BUTTON_C_LEFT, "C Knopf (links)" },
    { RI_OCARINA_BUTTON_C_UP, "C Knopf (oben)" },
    { RI_OCARINA, "Okarina der Zeit" },
    { RI_OWL_CLOCK_TOWN_SOUTH, "Eulenstatue (Unruh-Stadt)" },
    { RI_OWL_GREAT_BAY_COAST, "Eulenstatue (Sch""\x9A""delk""\xAC""ste)" },
    { RI_OWL_IKANA_CANYON, "Eulenstatue (Ikana Canyon)" },
    { RI_OWL_MILK_ROAD, "Eulenstatue (Milchstra""\x96""e)" },
    { RI_OWL_MOUNTAIN_VILLAGE, "Eulenstatue (Bergsiedlung)" },
    { RI_OWL_SNOWHEAD, "Eulenstatue (Pic Hibernia)" },
    { RI_OWL_SOUTHERN_SWAMP, "Eulenstatue (S""\xAC""mpfe)" },
    { RI_OWL_STONE_TOWER, "Eulenstatue (Felsenturm)" },
    { RI_OWL_WOODFALL, "Eulenstatue (D""\x9A""mmerwald)" },
    { RI_OWL_ZORA_CAPE, "Eulenstatue (Kap Zora)" },
    { RI_PENDANT_OF_MEMORIES, "Gl""\xAC""cksbringer" },
    { RI_PICTOGRAPH_BOX, "Fotobox" },
    { RI_POWDER_KEG, "Pulverfass" },
    { RI_PROGRESSIVE_BOMB_BAG, "Bombentasche (Upgrade)" },
    { RI_PROGRESSIVE_BOW, "Heroenbogen (Upgrade)" },
    { RI_PROGRESSIVE_LULLABY, "Goro. Schlum. (Upgrade)" },
    { RI_PROGRESSIVE_MAGIC, "Magie (Upgrade)" },
    { RI_PROGRESSIVE_SWORD, "Schwert (Upgrade)" },
    { RI_PROGRESSIVE_WALLET, "Geldb""\xA8""rse (Upgrade)" },
    { RI_QUIVER_40, "Gro""\x96""er K""\xA8""cher" },
    { RI_QUIVER_50, "Riesenk""\xA8""cher" },
    { RI_RECOVERY_HEART, "Herz" },
    { RI_RED_POTION_REFILL, "Rotes Elixier" },
    { RI_REMAINS_GOHT, "Gohts Verm""\x9A""chtnis" },
    { RI_REMAINS_GYORG, "Gyorgs Verm""\x9A""chtnis" },
    { RI_REMAINS_ODOLWA, "Odolwas Verm""\x9A""chtnis" },
    { RI_REMAINS_TWINMOLD, "Twinmolds Verm""\x9A""chtnis" },
    { RI_ROOM_KEY, "Zimmerschl""\xAC""ssel" },
    { RI_RUPEE_BLUE, "Blauer Rubin" },
    { RI_RUPEE_GREEN, "Gr""\xAC""ner Rubin" },
    { RI_RUPEE_HUGE, "Goldener Rubin" },
    { RI_RUPEE_PURPLE, "Violetter Rubin" },
    { RI_RUPEE_RED, "Roter Rubin" },
    { RI_RUPEE_SILVER, "Silberner Rubin" },
    { RI_SHIELD_HERO, "Heroenschild" },
    { RI_SHIELD_MIRROR, "Spiegelschild" },
    { RI_SINGLE_MAGIC, "Gabe der Magie" },
    { RI_SNOWHEAD_BOSS_KEY, "Master-Schl""\xAC""ssel (Pic-Hib.)" },
    { RI_SNOWHEAD_COMPASS, "Kompass (Pic-Hibernia)" },
    { RI_SNOWHEAD_MAP, "Karte (Pic-Hibernia)" },
    { RI_SNOWHEAD_SMALL_KEY, "Kl. Schl""\xAC""ssel (Pic-Hibernia)" },
    { RI_SNOWHEAD_STRAY_FAIRY, "Verirrte Fee (Pic-Hibernia)" },
    { RI_SONG_DOUBLE_TIME, "Thema der Zeit im Wind" },
    { RI_SONG_ELEGY, "Elegie des leeren Herzens" },
    { RI_SONG_EPONA, "Eponas Lied" },
    { RI_SONG_HEALING, "Lied der Befreiung" },
    { RI_SONG_INVERTED_TIME, "Ballade des Kronos" },
    { RI_SONG_LULLABY_INTRO, "Goro. Schlummerlied (Intro)" },
    { RI_SONG_LULLABY, "Goronisches Schlummerlied" },
    { RI_SONG_NOVA, "Bossa Nova der Kaskaden" },
    { RI_SONG_OATH, "Gesang des Himmels" },
    { RI_SONG_SARIA, "Salias Lied" },
    { RI_SONG_SOARING, "Lied der Schwingen" },
    { RI_SONG_SONATA, "Sonate des Erwachens" },
    { RI_SONG_STORMS, "Hymne des Sturms" },
    { RI_SONG_SUN, "Hymne der Sonne" },
    { RI_SONG_TIME, "Hymne der Zeit" },
    { RI_SOUL_BOSS_GOHT, "Seele von Goht" },
    { RI_SOUL_BOSS_GYORG, "Seele von Gyorg" },
    { RI_SOUL_BOSS_MAJORA, "Seele von Majora" },
    { RI_SOUL_BOSS_ODOLWA, "Seele von Odolwa" },
    { RI_SOUL_BOSS_TWINMOLD, "Seele von Twinmold" },
    { RI_SOUL_ENEMY_ALIEN, "Seele von Aliens" },
    { RI_SOUL_ENEMY_ARMOS, "Seele von Armos" },
    { RI_SOUL_ENEMY_BAD_BAT, "Seele von Flatterwicht" },
    { RI_SOUL_ENEMY_BEAMOS, "Seele von Strahlzyklop" },
    { RI_SOUL_ENEMY_BOE, "Seele von Spuk" },
    { RI_SOUL_ENEMY_BUBBLE, "Seele von Knochenfratze" },
    { RI_SOUL_ENEMY_CAPTAIN_KEETA, "Seele von Hauptmann Keeta" },
    { RI_SOUL_ENEMY_CHUCHU, "Seele von Wabbler" },
    { RI_SOUL_ENEMY_DEATH_ARMOS, "Seele von Schatten-Armos" },
    { RI_SOUL_ENEMY_DEEP_PYTHON, "Seele von Azur-Python" },
    { RI_SOUL_ENEMY_DEKU_BABA, "Seele von Dekuranha" },
    { RI_SOUL_ENEMY_DEXIHAND, "Seele von Dexihand" },
    { RI_SOUL_ENEMY_DINOLFOS, "Seele von Dinofol" },
    { RI_SOUL_ENEMY_DODONGO, "Seele von Dodongo" },
    { RI_SOUL_ENEMY_DRAGONFLY, "Seele von Drachenlibelle" },
    { RI_SOUL_ENEMY_EENO, "Seele von Eeno" },
    { RI_SOUL_ENEMY_EYEGORE, "Seele von Augor" },
    { RI_SOUL_ENEMY_FREEZARD, "Seele von Eisatmer" },
    { RI_SOUL_ENEMY_GARO, "Seele von Garo-Robe" },
    { RI_SOUL_ENEMY_GEKKO, "Seele von Gekko" },
    { RI_SOUL_ENEMY_GIANT_BEE, "Seele von Biene" },
    { RI_SOUL_ENEMY_GOMESS, "Seele von Gomess" },
    { RI_SOUL_ENEMY_GUAY, "Seele von Schw. W""\xAC""stenkr""\x9A""he" },
    { RI_SOUL_ENEMY_HIPLOOP, "Seele von Hiploop" },
    { RI_SOUL_ENEMY_IGOS_DU_IKANA, "Seele von Igos du Ikana" },
    { RI_SOUL_ENEMY_IRON_KNUCKLE, "Seele von Eisenprinz" },
    { RI_SOUL_ENEMY_KEESE, "Seele von Feuerflatterer" },
    { RI_SOUL_ENEMY_LEEVER, "Seele von Sandkiller" },
    { RI_SOUL_ENEMY_LIKE_LIKE, "Seele von Raubschleim" },
    { RI_SOUL_ENEMY_MAD_SCRUB, "Seele von Laubkerl" },
    { RI_SOUL_ENEMY_NEJIRON, "Seele von Nairon" },
    { RI_SOUL_ENEMY_OCTOROK, "Seele von Oktorok" },
    { RI_SOUL_ENEMY_PEAHAT, "Seele von Killeranas" },
    { RI_SOUL_ENEMY_PIRATE, "Seele von Gerudo-Piratin" },
    { RI_SOUL_ENEMY_POE, "Seele von Irrlicht" },
    { RI_SOUL_ENEMY_REDEAD, "Seele von Zombie" },
    { RI_SOUL_ENEMY_SHELLBLADE, "Seele von Killermuschel" },
    { RI_SOUL_ENEMY_SKULLFISH, "Seele von Sch""\x9A""delfisch" },
    { RI_SOUL_ENEMY_SKULLTULA, "Seele von Skulltula" },
    { RI_SOUL_ENEMY_SNAPPER, "Seele von Schnapper" },
    { RI_SOUL_ENEMY_STALCHILD, "Seele von Knocheng""\x9A""nger" },
    { RI_SOUL_ENEMY_TAKKURI, "Seele von Takkuri" },
    { RI_SOUL_ENEMY_TEKTITE, "Seele von Arachno" },
    { RI_SOUL_ENEMY_WALLMASTER, "Seele von Deckengrapscher" },
    { RI_SOUL_ENEMY_WART, "Seele von Argus" },
    { RI_SOUL_ENEMY_WIZROBE, "Seele von Zaurob" },
    { RI_SOUL_ENEMY_WOLFOS, "Seele von Wolfsheimer" },
    { RI_STONE_TOWER_BOSS_KEY, "Master-Schl""\xAC""ssel (Felsent.)" },
    { RI_STONE_TOWER_COMPASS, "Kompass (Felsenturm)" },
    { RI_STONE_TOWER_MAP, "Karte (Felsenturm)" },
    { RI_STONE_TOWER_SMALL_KEY, "Kl. Schl""\xAC""ssel (Felsenturm)" },
    { RI_STONE_TOWER_STRAY_FAIRY, "Verirrte Fee (Felsenturm)" },
    { RI_SWORD_GILDED, "Schmirgelklinge" },
    { RI_SWORD_KOKIRI, "Kokiri-Schwert" },
    { RI_SWORD_RAZOR, "Elfen-Schwert" },
    { RI_TIME_DAY_1, "Zeit (Tag 1)" },
    { RI_TIME_DAY_2, "Zeit (Tag 2)" },
    { RI_TIME_DAY_3, "Zeit (Tag 3)" },
    { RI_TIME_NIGHT_1, "Zeit (Nacht 1)" },
    { RI_TIME_NIGHT_2, "Zeit (Nacht 2)" },
    { RI_TIME_NIGHT_3, "Zeit (Nacht 3)" },
    { RI_TIME_PROGRESSIVE, "Zeit (Upgrade)" },
    { RI_TINGLE_MAP_CLOCK_TOWN, "Unruh-Stadt Karte" },
    { RI_TINGLE_MAP_GREAT_BAY, "Sch""\x9A""delk""\xAC""ste Karte" },
    { RI_TINGLE_MAP_ROMANI_RANCH, "Romani Ranch Karte" },
    { RI_TINGLE_MAP_SNOWHEAD, "Pic Hibernia Karte" },
    { RI_TINGLE_MAP_STONE_TOWER, "Felsenturm Karte" },
    { RI_TINGLE_MAP_WOODFALL, "D""\x9A""mmerwald Karte" },
    { RI_TRAP, "Gef""\x9A""lschtes Item" },
    { RI_TRIFORCE_PIECE_PREVIOUS, "Triforce-Splitter" },
    { RI_TRIFORCE_PIECE, "Triforce-Splitter" },
    { RI_WALLET_ADULT, "Gro""\x96""e Geldb""\xA8""rse" },
    { RI_WALLET_GIANT, "Riesenb""\xA8""rse" },
    { RI_WALLET_TYCOON, "Goldene Geldb""\xA8""rse" },
    { RI_WOODFALL_BOSS_KEY, "Master-Schl""\xAC""ssel (D""\x9A""mmerw.)" },
    { RI_WOODFALL_COMPASS, "Kompass (D""\x9A""mmerwald)" },
    { RI_WOODFALL_MAP, "Karte (D""\x9A""mmerwald)" },
    { RI_WOODFALL_SMALL_KEY, "Kl. Schl""\xAC""ssel (D""\x9A""mmerwald)" },
    { RI_WOODFALL_STRAY_FAIRY, "Verirrte Fee (D""\x9A""mmerwald)" },
    // Hier kannst du später weitere hinzufügen, z.B. { RI_RUPEE_BLUE, "Blauer Rubin" },
};
// -----------------------------

// --- DAS HIER REINKOPIEREN ---
std::map<RandoItemId, std::string> TingleShopItemNames = {
    { RI_UNKNOWN, "Unbekannt" },
    { RI_ABILITY_SWIM, "Schwimmflossen" },
    { RI_ARROW_FIRE, "Feuer-Pfeil" },
    { RI_ARROW_ICE, "Eis-Pfeil" },
    { RI_ARROW_LIGHT, "Licht-Pfeil" },
    { RI_ARROWS_10, "10 Pfeile" },
    { RI_ARROWS_30, "30 Pfeile" },
    { RI_ARROWS_50, "50 Pfeile" },
    { RI_BLUE_POTION_REFILL, "Blaues Elixier" },
    { RI_BOMB_BAG_20, "Bombentasche" },
    { RI_BOMB_BAG_30, "Gro""\x96""e Bombentasche" },
    { RI_BOMB_BAG_40, "Riesenbombentasche" },
    { RI_BOMBCHU_10, "10 Bombchus" },
    { RI_BOMBCHU_5, "5 Bombchus" },
    { RI_BOMBCHU, "1 Bombchu" },
    { RI_BOMBERS_NOTEBOOK, "Notizbuch der Bomber" },
    { RI_BOMBS_10, "10 Bomben" },
    { RI_BOMBS_5, "5 Bomben" },
    { RI_BOTTLE_CHATEAU_ROMANI, "Flasche Chateau Romani" },
    { RI_BOTTLE_EMPTY, "Leere Flasche" },
    { RI_BOTTLE_GOLD_DUST, "Flasche mit Goldstaub" },
    { RI_BOTTLE_MILK, "Flasche mit Milch" },
    { RI_BOTTLE_RED_POTION, "Flasche Rotes Elixier" },
    { RI_BOW, "Heroenbogen" },
    { RI_CHATEAU_ROMANI_REFILL, "Chateau Romani" },
    { RI_CLOCK_TOWN_STRAY_FAIRY, "Ver. Fee (Unruh-Stadt)" },
    { RI_DEED_LAND, "Landurkunde" },
    { RI_DEED_MOUNTAIN, "Bergurkunde" },
    { RI_DEED_OCEAN, "Meeresurkunde" },
    { RI_DEED_SWAMP, "Sumpfurkunde" },
    { RI_DEKU_NUT, "1 Deku-Nu""\x96""" },
    { RI_DEKU_NUTS_10, "10 Deku-N""\xAC""sse" },
    { RI_DEKU_NUTS_5, "5 Deku-N""\xAC""sse" },
    { RI_DEKU_STICK, "1 Deku-Stab" },
    { RI_DEKU_STICKS_5, "5 Deku-St""\x9A""be" },
    { RI_DOUBLE_DEFENSE, "Doppelte Abwehrkraft" },
    { RI_DOUBLE_MAGIC, "Doppelte Magieleiste" },
    { RI_FAIRY_REFILL, "Fee" },
    { RI_FROG_BLUE, "Blauenr Frosch" },
    { RI_FROG_CYAN, "Cyan Frosch" },
    { RI_FROG_PINK, "Roter Frosch" },
    { RI_FROG_WHITE, "Wei""\x96""er Frosch" },
    { RI_GOLD_DUST_REFILL, "Goldstaub" },
    { RI_GREAT_BAY_BOSS_KEY, "Sch""\x9A""delb. Master-Schl." },
    { RI_GREAT_BAY_COMPASS, "Sch""\x9A""delbucht Kompass" },
    { RI_GREAT_BAY_MAP, "Sch""\x9A""delbucht Karte" },
    { RI_GREAT_BAY_SMALL_KEY, "Sch""\x9A""delb. Schl""\xAC""ssel" },
    { RI_GREAT_BAY_STRAY_FAIRY, "Sch""\x9A""delb. Ver. Fee" },
    { RI_GREAT_FAIRY_SWORD, "Feenschwert" },
    { RI_GREAT_SPIN_ATTACK, "Wirbelattacke" },
    { RI_GREEN_POTION_REFILL, "Gr""\xAC""nes Elixier" },
    { RI_GS_TOKEN_OCEAN, "Skulltula (Meer)" },
    { RI_GS_TOKEN_SWAMP, "Skulltula (Sumpf)" },
    { RI_HEART_CONTAINER, "Herzcontainer" },
    { RI_HEART_PIECE, "Herzteil" },
    { RI_HOOKSHOT, "Fanghaken" },
    { RI_JUNK, "Plunder" },
    { RI_LENS, "Auge der Wahrheit" },
    { RI_LETTER_TO_KAFEI, "Brief an Kafei" },
    { RI_LETTER_TO_MAMA, "Eilpost an Mama" },
    { RI_MAGIC_BEAN, "Wundererbse" },
    { RI_MAGIC_JAR_BIG, "Gro""\x96""er Magiekrug" },
    { RI_MAGIC_JAR_SMALL, "Kleiner Magiekrug" },
    { RI_MASK_ALL_NIGHT, "Maske der Nacht" },
    { RI_MASK_BLAST, "Ka-Bumm-Maske" },
    { RI_MASK_BREMEN, "Bremer Maske" },
    { RI_MASK_BUNNY, "Hasenohren" },
    { RI_MASK_CAPTAIN, "Helm des Hauptmanns" },
    { RI_MASK_CIRCUS_LEADER, "Maske des Zirkusdi." },
    { RI_MASK_COUPLE, "Maske der Liebenden" },
    { RI_MASK_DEKU, "Deku-Schale" },
    { RI_MASK_DON_GERO, "Don Geros Maske" },
    { RI_MASK_FIERCE_DEITY, "Ges. d. grimm. Gottheit" },
    { RI_MASK_GARO, "Garos Maske" },
    { RI_MASK_GIANT, "Maske des Giganten" },
    { RI_MASK_GIBDO, "Gibdos Maske" },
    { RI_MASK_GORON, "Goronen-Haut" },
    { RI_MASK_GREAT_FAIRY, "Feen-Maske" },
    { RI_MASK_KAFEIS_MASK, "Kafeis Maske" },
    { RI_MASK_KAMARO, "Kamaros Maske" },
    { RI_MASK_KEATON, "Fuchsmaske" },
    { RI_MASK_POSTMAN, "M""\xAC""tze des Postboten" },
    { RI_MASK_ROMANI, "Romanis Maske" },
    { RI_MASK_SCENTS, "Maske der D""\xAC""fte" },
    { RI_MASK_STONE, "Fels-Maske" },
    { RI_MASK_TRUTH, "Maske der Wahrheit" },
    { RI_MASK_ZORA, "Zora-Schuppen" },
    { RI_MILK_REFILL, "Milch" },
    { RI_MOONS_TEAR, "Mondtr""\x9A""ne" },
    { RI_MUSHROOM, "Magischer Pilz" },
    { RI_NONE, "Nichts" },
	{ RI_OCARINA_BUTTON_A, "A Knopf" },
    { RI_OCARINA_BUTTON_C_DOWN, "C Knopf (unten)" },
    { RI_OCARINA_BUTTON_C_RIGHT, "C Knopf (rechts)" },
    { RI_OCARINA_BUTTON_C_LEFT, "C Knopf (links)" },
    { RI_OCARINA_BUTTON_C_UP, "C Knopf (oben)" },
    { RI_OCARINA, "Okarina der Zeit" },
    { RI_OWL_CLOCK_TOWN_SOUTH, "Eulenst. (Unruh-Stadt)" },
    { RI_OWL_GREAT_BAY_COAST, "Eulenst. (Sch""\x9A""delk.)" },
    { RI_OWL_IKANA_CANYON, "Eulenst. (Ikana Canyon)" },
    { RI_OWL_MILK_ROAD, "Eulenst. (Milchstra.)" },
    { RI_OWL_MOUNTAIN_VILLAGE, "Eulenst. (Bergsied.)" },
    { RI_OWL_SNOWHEAD, "Eulenst. (Pic Hiber.)" },
    { RI_OWL_SOUTHERN_SWAMP, "Eulenstatue (S""\xAC""mpfe)" },
    { RI_OWL_STONE_TOWER, "Eulenst. (Felsenturm)" },
    { RI_OWL_WOODFALL, "Eulenst. (D""\x9A""mmerw.)" },
    { RI_OWL_ZORA_CAPE, "Eulenstatue (Kap Zora)" },
    { RI_PENDANT_OF_MEMORIES, "Gl""\xAC""cksbringer" },
    { RI_PICTOGRAPH_BOX, "Fotobox" },
    { RI_POWDER_KEG, "Pulverfass" },
    { RI_PROGRESSIVE_BOMB_BAG, "Bombentasche (Upg.)" },
    { RI_PROGRESSIVE_BOW, "Heroenbogen (Upg.)" },
    { RI_PROGRESSIVE_LULLABY, "Goro. Schlum. (Upg.)" },
    { RI_PROGRESSIVE_MAGIC, "Magie (Upgrade)" },
    { RI_PROGRESSIVE_SWORD, "Schwert (Upgrade)" },
    { RI_PROGRESSIVE_WALLET, "Geldb""\xA8""rse (Upg.)" },
    { RI_QUIVER_40, "Gro""\x96""er K""\xA8""cher" },
    { RI_QUIVER_50, "Riesenk""\xA8""cher" },
    { RI_RECOVERY_HEART, "Herz" },
    { RI_RED_POTION_REFILL, "Rotes Elixier" },
    { RI_REMAINS_GOHT, "Gohts Verm""\x9A""chtnis" },
    { RI_REMAINS_GYORG, "Gyorgs Verm""\x9A""chtnis" },
    { RI_REMAINS_ODOLWA, "Odolwas Verm""\x9A""chtnis" },
    { RI_REMAINS_TWINMOLD, "Twinmolds Verm""\x9A""chtnis" },
    { RI_ROOM_KEY, "Zimmerschl""\xAC""ssel" },
    { RI_RUPEE_BLUE, "Blauer Rubin" },
    { RI_RUPEE_GREEN, "Gr""\xAC""ner Rubin" },
    { RI_RUPEE_HUGE, "Goldener Rubin" },
    { RI_RUPEE_PURPLE, "Violetter Rubin" },
    { RI_RUPEE_RED, "Roter Rubin" },
    { RI_RUPEE_SILVER, "Silberner Rubin" },
    { RI_SHIELD_HERO, "Heroenschild" },
    { RI_SHIELD_MIRROR, "Spiegelschild" },
    { RI_SINGLE_MAGIC, "Gabe der Magie" },
    { RI_SNOWHEAD_BOSS_KEY, "Pic-Hib. Master-Schl." },
    { RI_SNOWHEAD_COMPASS, "Pic-Hibernia Kompass" },
    { RI_SNOWHEAD_MAP, "Pic-Hibernia Karte" },
    { RI_SNOWHEAD_SMALL_KEY, "Pic-Hibernia Schl""\xAC""ssel" },
    { RI_SNOWHEAD_STRAY_FAIRY, "Pic-Hibernia Ver. Fee" },
    { RI_SONG_DOUBLE_TIME, "Thema der Zeit im Wind" },
    { RI_SONG_ELEGY, "Elegie d. leeren Her." },
    { RI_SONG_EPONA, "Eponas Lied" },
    { RI_SONG_HEALING, "Lied der Befreiung" },
    { RI_SONG_INVERTED_TIME, "Ballade des Kronos" },
    { RI_SONG_LULLABY_INTRO, "Goro. Schlumm. (Intro)" },
    { RI_SONG_LULLABY, "Goro. Schlummerlied" },
    { RI_SONG_NOVA, "Bossa Nova der Kaskaden" },
    { RI_SONG_OATH, "Gesang des Himmels" },
    { RI_SONG_SARIA, "Salias Lied" },
    { RI_SONG_SOARING, "Lied der Schwingen" },
    { RI_SONG_SONATA, "Sonate des Erwachens" },
    { RI_SONG_STORMS, "Hymne des Sturms" },
    { RI_SONG_SUN, "Hymne der Sonne" },
    { RI_SONG_TIME, "Hymne der Zeit" },
    { RI_SOUL_BOSS_GOHT, "Seele von Goht" },
    { RI_SOUL_BOSS_GYORG, "Seele von Gyorg" },
    { RI_SOUL_BOSS_MAJORA, "Seele von Majora" },
    { RI_SOUL_BOSS_ODOLWA, "Seele von Odolwa" },
    { RI_SOUL_BOSS_TWINMOLD, "Seele von Twinmold" },
    { RI_SOUL_ENEMY_ALIEN, "Seele von Aliens" },
    { RI_SOUL_ENEMY_ARMOS, "Seele von Armos" },
    { RI_SOUL_ENEMY_BAD_BAT, "Seele von Flatterwicht" },
    { RI_SOUL_ENEMY_BEAMOS, "Seele von Strahlzyklop" },
    { RI_SOUL_ENEMY_BOE, "Seele von Spuk" },
    { RI_SOUL_ENEMY_BUBBLE, "Seele von Knochenfratze" },
    { RI_SOUL_ENEMY_CAPTAIN_KEETA, "Seele v. Hauptmann K." },
    { RI_SOUL_ENEMY_CHUCHU, "Seele von Wabbler" },
    { RI_SOUL_ENEMY_DEATH_ARMOS, "Seele Sch.-Armos" },
    { RI_SOUL_ENEMY_DEEP_PYTHON, "Seele von Azur-Python" },
    { RI_SOUL_ENEMY_DEKU_BABA, "Seele von Dekuranha" },
    { RI_SOUL_ENEMY_DEXIHAND, "Seele von Dexihand" },
    { RI_SOUL_ENEMY_DINOLFOS, "Seele von Dinofol" },
    { RI_SOUL_ENEMY_DODONGO, "Seele von Dodongo" },
    { RI_SOUL_ENEMY_DRAGONFLY, "Seele von Drachenl." },
    { RI_SOUL_ENEMY_EENO, "Seele von Eeno" },
    { RI_SOUL_ENEMY_EYEGORE, "Seele von Augor" },
    { RI_SOUL_ENEMY_FREEZARD, "Seele von Eisatmer" },
    { RI_SOUL_ENEMY_GARO, "Seele von Garo-Robe" },
    { RI_SOUL_ENEMY_GEKKO, "Seele von Gekko" },
    { RI_SOUL_ENEMY_GIANT_BEE, "Seele von Biene" },
    { RI_SOUL_ENEMY_GOMESS, "Seele von Gomess" },
    { RI_SOUL_ENEMY_GUAY, "Seele von Schw. W""\xAC""st." },
    { RI_SOUL_ENEMY_HIPLOOP, "Seele von Hiploop" },
    { RI_SOUL_ENEMY_IGOS_DU_IKANA, "Seele v. Igos du Ikana" },
    { RI_SOUL_ENEMY_IRON_KNUCKLE, "Seele von Eisenprinz" },
    { RI_SOUL_ENEMY_KEESE, "Seele v. Feuerflat." },
    { RI_SOUL_ENEMY_LEEVER, "Seele von Sandkiller" },
    { RI_SOUL_ENEMY_LIKE_LIKE, "Seele von Raubschleim" },
    { RI_SOUL_ENEMY_MAD_SCRUB, "Seele von Laubkerl" },
    { RI_SOUL_ENEMY_NEJIRON, "Seele von Nairon" },
    { RI_SOUL_ENEMY_OCTOROK, "Seele von Oktorok" },
    { RI_SOUL_ENEMY_PEAHAT, "Seele von Killeranas" },
    { RI_SOUL_ENEMY_PIRATE, "Seele von Gerudo-Pir." },
    { RI_SOUL_ENEMY_POE, "Seele von Irrlicht" },
    { RI_SOUL_ENEMY_REDEAD, "Seele von Zombie" },
    { RI_SOUL_ENEMY_SHELLBLADE, "Seele von Killermuschel" },
    { RI_SOUL_ENEMY_SKULLFISH, "Seele von Sch""\x9A""delfisch" },
    { RI_SOUL_ENEMY_SKULLTULA, "Seele von Skulltula" },
    { RI_SOUL_ENEMY_SNAPPER, "Seele von Schnapper" },
    { RI_SOUL_ENEMY_STALCHILD, "Seele von Knocheng." },
    { RI_SOUL_ENEMY_TAKKURI, "Seele von Takkuri" },
    { RI_SOUL_ENEMY_TEKTITE, "Seele von Arachno" },
    { RI_SOUL_ENEMY_WALLMASTER, "Seele von Decken." },
    { RI_SOUL_ENEMY_WART, "Seele von Argus" },
    { RI_SOUL_ENEMY_WIZROBE, "Seele von Zaurob" },
    { RI_SOUL_ENEMY_WOLFOS, "Seele von Wolfsheimer" },
    { RI_STONE_TOWER_BOSS_KEY, "Felsenturm Master-Sch." },
    { RI_STONE_TOWER_COMPASS, "Felsenturm Kompass" },
    { RI_STONE_TOWER_MAP, "Felsenturm Karte" },
    { RI_STONE_TOWER_SMALL_KEY, "Felsenturm Schl""\xAC""ssel" },
    { RI_STONE_TOWER_STRAY_FAIRY, "Felsenturm Ver. Fee" },
    { RI_SWORD_GILDED, "Schmirgelklinge" },
    { RI_SWORD_KOKIRI, "Kokiri-Schwert" },
    { RI_SWORD_RAZOR, "Elfen-Schwert" },
    { RI_TIME_DAY_1, "Zeit (Tag 1)" },
    { RI_TIME_DAY_2, "Zeit (Tag 2)" },
    { RI_TIME_DAY_3, "Zeit (Tag 3)" },
    { RI_TIME_NIGHT_1, "Zeit (Nacht 1)" },
    { RI_TIME_NIGHT_2, "Zeit (Nacht 2)" },
    { RI_TIME_NIGHT_3, "Zeit (Nacht 3)" },
    { RI_TIME_PROGRESSIVE, "Zeit (Upgrade)" },
    { RI_TINGLE_MAP_CLOCK_TOWN, "Unruh-Stadt Karte" },
    { RI_TINGLE_MAP_GREAT_BAY, "Sch""\x9A""delk""\xAC""ste Karte" },
    { RI_TINGLE_MAP_ROMANI_RANCH, "Romani Ranch Karte" },
    { RI_TINGLE_MAP_SNOWHEAD, "Pic Hibernia Karte" },
    { RI_TINGLE_MAP_STONE_TOWER, "Felsenturm Karte" },
    { RI_TINGLE_MAP_WOODFALL, "D""\x9A""mmerwald Karte" },
    { RI_TRAP, "Gef""\x9A""lschtes Item" },
    { RI_TRIFORCE_PIECE_PREVIOUS, "Triforce-Splitter" },
    { RI_TRIFORCE_PIECE, "Triforce-Splitter" },
    { RI_WALLET_ADULT, "Gro""\x96""e Geldb""\xA8""rse" },
    { RI_WALLET_GIANT, "Riesenb""\xA8""rse" },
    { RI_WALLET_TYCOON, "Goldene Geldb""\xA8""rse" },
    { RI_WOODFALL_BOSS_KEY, "D""\x9A""mmerwald Master-Sch." },
    { RI_WOODFALL_COMPASS, "D""\x9A""mmerwald Kompass" },
    { RI_WOODFALL_MAP, "D""\x9A""mmerwald Karte" },
    { RI_WOODFALL_SMALL_KEY, "D""\x9A""mmerwald Schl""\xAC""ssel" },
    { RI_WOODFALL_STRAY_FAIRY, "D""\x9A""mmerwald Ver. Fee" },
    // Hier kannst du später weitere hinzufügen, z.B. { RI_RUPEE_BLUE, "Blauer Rubin" },
};
// -----------------------------

RandoItemId GetItemIdFromName(const char* name) {
    for (auto& [randoItemId, randoStaticItem] : Items) {
        if (strcmp(name, randoStaticItem.spoilerName) == 0) {
            return randoItemId;
        }
    }
    return RI_UNKNOWN;
}

RandoItemId GetItemIdFromVanillaItemId(u32 itemId) {
    for (auto& [randoItemId, randoStaticItem] : Items) {
        if (randoStaticItem.itemId == itemId) {
            return randoItemId;
        }
    }
    return RI_UNKNOWN;
}

// This exists because of nintendo being nintendo
u8 GetIconForZMessage(RandoItemId randoItemId) {
    switch (randoItemId) {
        case RI_MASK_CAPTAIN:
            return GI_MASK_TRUTH;
        case RI_MASK_TRUTH:
            return GI_MASK_CAPTAIN;
        case RI_MASK_GIANT:
            return GI_MASK_KAFEIS_MASK;
        case RI_MASK_KAFEIS_MASK:
            return GI_MASK_GIANT;
        case RI_BOMBCHU:
        case RI_BOMBCHU_5:
            return GI_BOMBCHUS_10;
        case RI_BOW:
            return GI_ARROWS_10;
        case RI_DEKU_STICKS_5:
            return GI_DEKU_STICKS_1;
        case RI_DOUBLE_DEFENSE:
            return GI_HEART_CONTAINER;
        case RI_SINGLE_MAGIC:
            return GI_MAGIC_JAR_SMALL;
        case RI_DOUBLE_MAGIC:
            return GI_MAGIC_JAR_BIG;
        case RI_GREAT_SPIN_ATTACK:
            return GI_SWORD_KOKIRI;
        default:
            break;
    }

    if (Rando::StaticData::Items[randoItemId].getItemId != GI_NONE) {
        return (u8)Rando::StaticData::Items[randoItemId].getItemId;
    }

    return 0xFE;
}

const char* GetIconTexturePath(RandoItemId randoItemId) {
    switch (randoItemId) {
        case RI_BOMBCHU:
        case RI_BOMBCHU_5:
            return (const char*)gItemIcons[ITEM_BOMBCHU];
        case RI_DEKU_STICKS_5:
            return (const char*)gItemIcons[ITEM_DEKU_STICK];
        case RI_DOUBLE_DEFENSE:
            return (const char*)gItemIcons[ITEM_HEART_CONTAINER];
        case RI_SINGLE_MAGIC:
            return (const char*)gItemIcons[ITEM_MAGIC_JAR_SMALL];
        case RI_DOUBLE_MAGIC:
            return (const char*)gItemIcons[ITEM_MAGIC_JAR_BIG];
        case RI_GREAT_SPIN_ATTACK:
            return (const char*)gItemIcons[ITEM_SWORD_KOKIRI];
        case RI_CLOCK_TOWN_STRAY_FAIRY:
        case RI_STONE_TOWER_STRAY_FAIRY:
            return (const char*)gStrayFairyStoneTowerIconTex;
        case RI_SNOWHEAD_STRAY_FAIRY:
            return (const char*)gStrayFairySnowheadIconTex;
        case RI_GREAT_BAY_STRAY_FAIRY:
            return (const char*)gStrayFairyGreatBayIconTex;
        case RI_WOODFALL_STRAY_FAIRY:
            return (const char*)gStrayFairyWoodfallIconTex;
        case RI_SNOWHEAD_COMPASS:
        case RI_GREAT_BAY_COMPASS:
        case RI_WOODFALL_COMPASS:
        case RI_STONE_TOWER_COMPASS:
            return (const char*)gItemIcons[ITEM_DUNGEON_MAP];
        case RI_SNOWHEAD_MAP:
        case RI_GREAT_BAY_MAP:
        case RI_WOODFALL_MAP:
        case RI_STONE_TOWER_MAP:
            return (const char*)gItemIcons[ITEM_COMPASS];
        case RI_PROGRESSIVE_BOMB_BAG:
            return (const char*)gItemIcons[ITEM_BOMB_BAG_20];
        case RI_PROGRESSIVE_BOW:
            return (const char*)gItemIcons[ITEM_BOW];
        case RI_PROGRESSIVE_SWORD:
            return (const char*)gItemIcons[ITEM_SWORD_KOKIRI];
        case RI_PROGRESSIVE_WALLET:
            return (const char*)gItemIcons[ITEM_WALLET_ADULT];
        case RI_WALLET_TYCOON:
            return (const char*)gItemIcons[ITEM_WALLET_GIANT];
        case RI_PROGRESSIVE_LULLABY:
            return (const char*)gItemIcons[ITEM_SONG_LULLABY];
        case RI_PROGRESSIVE_MAGIC:
            return (const char*)gItemIcons[ITEM_MAGIC_JAR_SMALL];
        case RI_SOUL_BOSS_GOHT:
            return (const char*)gItemIcons[ITEM_REMAINS_GOHT];
        case RI_SOUL_BOSS_GYORG:
            return (const char*)gItemIcons[ITEM_REMAINS_GYORG];
        case RI_SOUL_BOSS_ODOLWA:
            return (const char*)gItemIcons[ITEM_REMAINS_ODOLWA];
        case RI_SOUL_BOSS_TWINMOLD:
            return (const char*)gItemIcons[ITEM_REMAINS_TWINMOLD];
        case RI_SOUL_BOSS_MAJORA:
        case RI_SOUL_ENEMY_ALIEN:
        case RI_SOUL_ENEMY_ARMOS:
        case RI_SOUL_ENEMY_BAD_BAT:
        case RI_SOUL_ENEMY_BEAMOS:
        case RI_SOUL_ENEMY_BOE:
        case RI_SOUL_ENEMY_BUBBLE:
        case RI_SOUL_ENEMY_CAPTAIN_KEETA:
        case RI_SOUL_ENEMY_CHUCHU:
        case RI_SOUL_ENEMY_DEATH_ARMOS:
        case RI_SOUL_ENEMY_DEEP_PYTHON:
        case RI_SOUL_ENEMY_DEKU_BABA:
        case RI_SOUL_ENEMY_DEXIHAND:
        case RI_SOUL_ENEMY_DINOLFOS:
        case RI_SOUL_ENEMY_DODONGO:
        case RI_SOUL_ENEMY_DRAGONFLY:
        case RI_SOUL_ENEMY_EENO:
        case RI_SOUL_ENEMY_EYEGORE:
        case RI_SOUL_ENEMY_FREEZARD:
        case RI_SOUL_ENEMY_GARO:
        case RI_SOUL_ENEMY_GEKKO:
        case RI_SOUL_ENEMY_GIANT_BEE:
        case RI_SOUL_ENEMY_GOMESS:
        case RI_SOUL_ENEMY_GUAY:
        case RI_SOUL_ENEMY_HIPLOOP:
        case RI_SOUL_ENEMY_IGOS_DU_IKANA:
        case RI_SOUL_ENEMY_IRON_KNUCKLE:
        case RI_SOUL_ENEMY_KEESE:
        case RI_SOUL_ENEMY_LEEVER:
        case RI_SOUL_ENEMY_LIKE_LIKE:
        case RI_SOUL_ENEMY_MAD_SCRUB:
        case RI_SOUL_ENEMY_NEJIRON:
        case RI_SOUL_ENEMY_OCTOROK:
        case RI_SOUL_ENEMY_PEAHAT:
        case RI_SOUL_ENEMY_PIRATE:
        case RI_SOUL_ENEMY_POE:
        case RI_SOUL_ENEMY_REDEAD:
        case RI_SOUL_ENEMY_SHELLBLADE:
        case RI_SOUL_ENEMY_SKULLFISH:
        case RI_SOUL_ENEMY_SKULLTULA:
        case RI_SOUL_ENEMY_SNAPPER:
        case RI_SOUL_ENEMY_STALCHILD:
        case RI_SOUL_ENEMY_TAKKURI:
        case RI_SOUL_ENEMY_TEKTITE:
        case RI_SOUL_ENEMY_WALLMASTER:
        case RI_SOUL_ENEMY_WART:
        case RI_SOUL_ENEMY_WIZROBE:
        case RI_SOUL_ENEMY_WOLFOS:
            return (const char*)gDungeonMapSkullTex;
        case RI_FROG_BLUE:
        case RI_FROG_CYAN:
        case RI_FROG_PINK:
        case RI_FROG_WHITE:
            return (const char*)gItemIcons[ITEM_MASK_DON_GERO];
        case RI_OWL_CLOCK_TOWN_SOUTH:
        case RI_OWL_GREAT_BAY_COAST:
        case RI_OWL_IKANA_CANYON:
        case RI_OWL_MILK_ROAD:
        case RI_OWL_MOUNTAIN_VILLAGE:
        case RI_OWL_SNOWHEAD:
        case RI_OWL_SOUTHERN_SWAMP:
        case RI_OWL_STONE_TOWER:
        case RI_OWL_WOODFALL:
        case RI_OWL_ZORA_CAPE:
            return (const char*)gWorldMapOwlFaceTex;
        case RI_TINGLE_MAP_CLOCK_TOWN:
        case RI_TINGLE_MAP_GREAT_BAY:
        case RI_TINGLE_MAP_ROMANI_RANCH:
        case RI_TINGLE_MAP_SNOWHEAD:
        case RI_TINGLE_MAP_STONE_TOWER:
        case RI_TINGLE_MAP_WOODFALL:
            return (const char*)gItemIconTingleMapTex;
        case RI_TRIFORCE_PIECE:
            return (const char*)gTriforcePieceTex;
        case RI_OCARINA_BUTTON_A:
            return (const char*)gOcarinaATex;
        case RI_OCARINA_BUTTON_C_DOWN:
            return (const char*)gOcarinaCDownTex;
        case RI_OCARINA_BUTTON_C_LEFT:
            return (const char*)gOcarinaCLeftTex;
        case RI_OCARINA_BUTTON_C_RIGHT:
            return (const char*)gOcarinaCRightTex;
        case RI_OCARINA_BUTTON_C_UP:
            return (const char*)gOcarinaCUpTex;
        case RI_TIME_DAY_1:
        case RI_TIME_DAY_2:
        case RI_TIME_DAY_3:
            return (const char*)gThreeDayClockSunHourTex;
        case RI_TIME_NIGHT_1:
        case RI_TIME_NIGHT_2:
        case RI_TIME_NIGHT_3:
            return (const char*)gThreeDayClockMoonHourTex;
        case RI_TIME_PROGRESSIVE:
            return (const char*)gThreeDayClockSunHourTex;
        case RI_ABILITY_SWIM:
            return (const char*)gFlippersTex;
        case RI_SONG_DOUBLE_TIME:
        case RI_SONG_INVERTED_TIME:
            return (const char*)gItemIcons[ITEM_SONG_TIME];
        case RI_SONG_SARIA:
            return (const char*)gItemIcons[ITEM_SONG_SARIA];
        default:
            break;
    }

    s16 itemId = Rando::StaticData::Items[randoItemId].itemId;
    if (itemId >= ITEM_RECOVERY_HEART) {
        itemId = D_801CFF94[Rando::StaticData::Items[randoItemId].getItemId];
    }

    return itemId < ITEM_RECOVERY_HEART ? (const char*)gItemIcons[itemId] : nullptr;
}

bool ShouldShowGetItemCutscene(RandoItemId itemId) {
    if (!CVarGetInteger("gEnhancements.Cutscenes.SkipGetItemCutscenes", 0)) {
        return true;
    }

    switch (Rando::StaticData::Items[itemId].randoItemType) {
        case RITYPE_JUNK:
            return CVarGetInteger("gEnhancements.Cutscenes.SkipGetItemCutscenes", 0) < 1;
        case RITYPE_HEALTH:
        case RITYPE_LESSER:
        case RITYPE_STRAY_FAIRY:
        case RITYPE_SKULLTULA_TOKEN:
        case RITYPE_SMALL_KEY:
            return CVarGetInteger("gEnhancements.Cutscenes.SkipGetItemCutscenes", 0) < 2;
        default:
            return CVarGetInteger("gEnhancements.Cutscenes.SkipGetItemCutscenes", 0) < 3;
    }
}

std::string GetItemName(RandoItemId randoItemId, bool includeArticle, RandoCheckId randoCheckId) {
    std::string result;

    if (includeArticle && !Ship_IsCStringEmpty(Rando::StaticData::Items[randoItemId].article)) {
        result += Rando::StaticData::Items[randoItemId].article;
        result += " ";
    }

    result += Rando::StaticData::Items[randoItemId].name;

    if (randoItemId == RI_JUNK && (randoCheckId == RC_UNKNOWN ||
                                   (Rando::StaticData::Checks[randoCheckId].randoCheckType != RCTYPE_SHOP &&
                                    Rando::StaticData::Checks[randoCheckId].randoCheckType != RCTYPE_TINGLE_SHOP))) {
        result += std::string(" (") + Rando::StaticData::Items[Rando::CurrentJunkItem(randoCheckId)].name + ")";
    }

    if (randoItemId == RI_TRAP && randoCheckId != RC_UNKNOWN) {
        // Get the name of the trapped item
        RandoItemId trappedItemId = Rando::CurrentTrapItem(randoCheckId);
        std::string fakeItemName = GetItemName(trappedItemId, false);
        // Pick a random letter in the item name, and double it to fool the player
        auto letterIndex = Ship_Random(0, fakeItemName.length() - 1);
        char letterToDouble = fakeItemName[letterIndex];
        fakeItemName.insert(letterIndex, 1, letterToDouble);
        result.clear();

        if (includeArticle && !Ship_IsCStringEmpty(Rando::StaticData::Items[randoItemId].article)) {
            result += Rando::StaticData::Items[randoItemId].article;
            result += " ";
        }

        result += fakeItemName;
    }

    return result;
}

} // namespace StaticData

} // namespace Rando
