#include <libultraship/bridge/consolevariablebridge.h>
#include "2s2h/GameInteractor/GameInteractor.h"
#include "2s2h/ShipInit.hpp"
#include "2s2h/CustomMessage/CustomMessage.h"

extern "C" {
#include "variables.h"
#include "z64snap.h"
s32 Snap_RecordPictographedActors(PlayState* play);
}

#define CVAR_NAME "gEnhancements.Equipment.BetterPictoMessage"
#define CVAR CVarGetInteger(CVAR_NAME, 0)

void RegisterBetterPictoMessage() {
    COND_ID_HOOK(OnOpenText, 0xF8, CVAR, [](u16* textId, bool* loadFromMessageTable) {
        if (!CHECK_QUEST_ITEM(QUEST_PICTOGRAPH)) {
            Snap_RecordPictographedActors(gPlayState);
        }

        std::string target = "";

        std::vector<std::string> actorsInPicture;
        if (Snap_CheckFlag(PICTO_VALID_IN_SWAMP))
            target = "vom Sumpf";
        if (Snap_CheckFlag(PICTO_VALID_MONKEY))
            target = "von einem Affen";
        if (Snap_CheckFlag(PICTO_VALID_BIG_OCTO))
            target = "von einem Oktalus";
        if (Snap_CheckFlag(PICTO_VALID_LULU_HEAD) && Snap_CheckFlag(PICTO_VALID_LULU_RIGHT_ARM) &&
            Snap_CheckFlag(PICTO_VALID_LULU_LEFT_ARM)) {
            target = "von Lulu";
        }
        if (Snap_CheckFlag(PICTO_VALID_SCARECROW))
            target = "von der Vogelscheuche";
        if (Snap_CheckFlag(PICTO_VALID_TINGLE))
            target = "von Tingle";
        if (Snap_CheckFlag(PICTO_VALID_PIRATE_GOOD))
            target = "von einer Piratin";
        if (Snap_CheckFlag(PICTO_VALID_DEKU_KING))
            target = "von dem Deku-K\xA8""nig";

        if (target == "") {
            return;
        }

        auto entry = CustomMessage::LoadVanillaMessageTableEntry(*textId);
        entry.msg = "Das Bild %r{{target}}%w behalten?%g\n\xC2Ja\nNein";

        CustomMessage::Replace(&entry.msg, "{{target}}", target);

        CustomMessage::LoadCustomMessageIntoFont(entry);
        *loadFromMessageTable = false;
    });
}

static RegisterShipInitFunc initFunc(RegisterBetterPictoMessage, { CVAR_NAME });
