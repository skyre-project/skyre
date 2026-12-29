// BGSChangeFlags: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSChangeFlags.h
#include "types/BGSChangeFlags.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include <stdint.h>
struct TESObjectREFR;
struct TESDataHandler;
extern "C" bool TESDataHandler_IsFormIDCreated(TESDataHandler* a, void* b);
extern "C" unsigned char TESObjectREFR_IsCellLoaded(TESObjectREFR* a);
extern "C" TESDataHandler* DAT_14219ded8;

// sub_140612130  name: BGSChangeFlags::GetFlagName  // src: FO4_PDB (?GetFlagName@BGSChangeFlags@@SAPEBDHI_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 10.5)
// sub_140612130: returns change flag name or friendly description for a form type and flag bit.
// static
const char* BGSChangeFlags::GetFlagName(unsigned int changeFlagBit /* src: GUESS (medium) */, int formTypeId /* src: GUESS (medium) */, bool wantFriendly /* src: GUESS (medium) */) {
    SKD_FN(140612130);
    if (changeFlagBit == 1)
        return wantFriendly ? "Flags" : "CHANGE_FORM_FLAGS";

    switch (formTypeId) {
    case 0x3D:
    case 0x3E:
    case 0x3F:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
        switch (changeFlagBit) {
        case 0x2: return wantFriendly ? "Moved" : "CHANGE_REFR_MOVE";
        case 0x4: return wantFriendly ? "Havok Moved" : "CHANGE_REFR_HAVOK_MOVE";
        case 0x8: return wantFriendly ? "Cell Changed" : "CHANGE_REFR_CELL_CHANGED";
        case 0x10: return wantFriendly ? "Scale" : "CHANGE_REFR_SCALE";
        case 0x20: return wantFriendly ? "Inventory" : "CHANGE_REFR_INVENTORY";
        case 0x8000000: return wantFriendly ? "Leveled Inventory" : "CHANGE_REFR_LEVELED_INVENTORY";
        case 0x4000000: return wantFriendly ? "Activating Children" : "CHANGE_REFR_EXTRA_ACTIVATING_CHILDREN";
        case 0x80000000: return wantFriendly ? "Game Only Extra" : "CHANGE_REFR_EXTRA_GAME_ONLY";
        case 0x40000000: return wantFriendly ? "Created Only Extra" : "CHANGE_REFR_EXTRA_CREATED_ONLY";
        case 0x20000000: return wantFriendly ? "Enc Zone Extra" : "CHANGE_REFR_EXTRA_ENCOUNTER_ZONE";
        case 0x40: return wantFriendly ? "Ownership Extra" : "CHANGE_REFR_EXTRA_OWNERSHIP";
        case 0x80: return wantFriendly ? "BaseObject" : "CHANGE_REFR_BASEOBJECT";
        case 0x2000000: return wantFriendly ? "Promoted" : "CHANGE_REFR_PROMOTED";
        case 0x10000000: return wantFriendly ? "Animation" : "CHANGE_REFR_ANIMATION";
        }
        if (formTypeId == 0x3E) {
            switch (changeFlagBit) {
            case 0x400: return wantFriendly ? "Life State" : "CHANGE_ACTOR_LIFESTATE";
            case 0x800: return wantFriendly ? "Package Data Extra" : "CHANGE_ACTOR_EXTRA_PACKAGE_DATA";
            case 0x1000: return wantFriendly ? "Merchant Container" : "CHANGE_ACTOR_EXTRA_MERCHANT_CONTAINER";
            case 0x800000: return wantFriendly ? "Permanent Modifiers" : "CHANGE_ACTOR_PERMANENT_MODIFIERS";
            case 0x400000: return wantFriendly ? "Override Modifiers" : "CHANGE_ACTOR_OVERRIDE_MODIFIERS";
            case 0x200000: return wantFriendly ? "Damage Modifiers" : "CHANGE_ACTOR_DAMAGE_MODIFIERS";
            case 0x100000: return wantFriendly ? "Temp Modifiers" : "CHANGE_ACTOR_TEMP_MODIFIERS";
            case 0x80000: return wantFriendly ? "Disp Modifiers" : "CHANGE_ACTOR_DISPOSITION_MODIFIERS";
            case 0x40000: return wantFriendly ? "Leveled Actor" : "CHANGE_ACTOR_LEVELED_ACTOR";
            case 0x20000: return wantFriendly ? "Dismembered Limbs" : "CHANGE_ACTOR_EXTRA_DISMEMBERED_LIMBS";
            }
        } else {
            switch (changeFlagBit) {
            case 0x400: return wantFriendly ? "Item Data Extra" : "CHANGE_OBJECT_EXTRA_ITEM_DATA";
            case 0x800: return wantFriendly ? "Ammo Extra" : "CHANGE_OBJECT_EXTRA_AMMO";
            case 0x1000: return wantFriendly ? "Lock Extra" : "CHANGE_OBJECT_EXTRA_LOCK";
            case 0x800000: return wantFriendly ? "Open State" : "CHANGE_OBJECT_OPEN_STATE";
            case 0x400000: return wantFriendly ? "Open Default State" : "CHANGE_OBJECT_OPEN_DEFAULT_STATE";
            case 0x200000: return wantFriendly ? "Empty" : "CHANGE_OBJECT_EMPTY";
            }
            if (formTypeId == 0x1D && changeFlagBit == 0x20000)
                return wantFriendly ? "Teleport Extra" : "CHANGE_DOOR_EXTRA_TELEPORT";
        }
        break;

    case 0x4D:
        switch (changeFlagBit) {
        case 0x2: return wantFriendly ? "Quest Flags" : "CHANGE_QUEST_FLAGS";
        case 0x4: return wantFriendly ? "Quest Script Delay" : "CHANGE_QUEST_SCRIPT_DELAY";
        case 0x80000000: return wantFriendly ? "Quest Stages" : "CHANGE_QUEST_STAGES";
        case 0x40000000: return wantFriendly ? "Quest Script" : "CHANGE_QUEST_SCRIPT";
        case 0x20000000: return wantFriendly ? "Quest Objectives" : "CHANGE_QUEST_OBJECTIVES";
        case 0x10000000: return wantFriendly ? "Quest Runtime Data" : "CHANGE_QUEST_RUNDATA";
        case 0x8000000: return wantFriendly ? "Quest Instance Data" : "CHANGE_QUEST_INSTANCES";
        case 0x4000000: return wantFriendly ? "Quest Already Run" : "CHANGE_QUEST_ALREADY_RUN";
        }
        break;

    case 0xA:
        if (changeFlagBit == 0x2)
            return wantFriendly ? "Tag Skills" : "CHANGE_CLASS_TAG_SKILLS";
        break;

    case 0x30:
        if (changeFlagBit == 0x80000000)
            return wantFriendly ? "Note Read" : "CHANGE_NOTE_READ";
        break;

    case 0x4C:
        if (changeFlagBit == 0x80000000)
            return wantFriendly ? "Said Once" : "CHANGE_TOPIC_SAIDONCE";
        break;

    case 0x3C:
        switch (changeFlagBit) {
        case 0x80000000: return wantFriendly ? "Seen Data" : "CHANGE_CELL_SEENDATA";
        case 0x40000000: return wantFriendly ? "Detach Time" : "CHANGE_CELL_DETACHTIME";
        case 0x20000000: return wantFriendly ? "Exterior Char" : "CHANGE_CELL_EXTERIOR_CHAR";
        case 0x10000000: return wantFriendly ? "Exterior Short" : "CHANGE_CELL_EXTERIOR_SHORT";
        case 0x2: return wantFriendly ? "Flags" : "CHANGE_CELL_FLAGS";
        case 0x4: return wantFriendly ? "Full name" : "CHANGE_CELL_FULLNAME";
        case 0x8: return wantFriendly ? "Ownership" : "CHANGE_CELL_OWNERSHIP";
        }
        break;

    case 0xB:
        switch (changeFlagBit) {
        case 0x2: return wantFriendly ? "Faction Flags" : "CHANGE_FACTION_FLAGS";
        case 0x4: return wantFriendly ? "Faction Reactions" : "CHANGE_FACTION_REACTIONS";
        case 0x80000000: return wantFriendly ? "Faction Crime Counts" : "CHANGE_FACTION_CRIME_COUNTS";
        }
        break;

    case 0x4F:
        switch (changeFlagBit) {
        case 0x80000000: return wantFriendly ? "Never Run Flag" : "CHANGE_PACKAGE_NEVER_RUN";
        case 0x40000000: return wantFriendly ? "Waiting Flag" : "CHANGE_PACKAGE_WAITING";
        }
        break;

    case 0x2B:
        switch (changeFlagBit) {
        case 0x2: return wantFriendly ? "Base Data" : "CHANGE_ACTOR_BASE_DATA";
        case 0x4: return wantFriendly ? "Attributes" : "CHANGE_ACTOR_BASE_ATTRIBUTES";
        case 0x8: return wantFriendly ? "AI Data" : "CHANGE_ACTOR_BASE_AIDATA";
        case 0x10: return wantFriendly ? "Spell List" : "CHANGE_ACTOR_BASE_SPELLLIST";
        case 0x20: return wantFriendly ? "Full Name" : "CHANGE_ACTOR_BASE_FULLNAME";
        case 0x40: return wantFriendly ? "Factions" : "CHANGE_ACTOR_BASE_FACTIONS";
        case 0x200: return wantFriendly ? "NPC Skills" : "CHANGE_NPC_SKILLS";
        case 0x400: return wantFriendly ? "Class" : "CHANGE_NPC_CLASS";
        case 0x800: return wantFriendly ? "Face" : "CHANGE_NPC_FACE";
        case 0x1000: return wantFriendly ? "Default Outfit" : "CHANGE_NPC_DEFAULT_OUTFIT";
        case 0x2000: return wantFriendly ? "Sleep Outfit" : "CHANGE_NPC_SLEEP_OUTFIT";
        case 0x2000000: return wantFriendly ? "Race" : "CHANGE_NPC_RACE";
        case 0x1000000: return wantFriendly ? "Gender" : "CHANGE_NPC_GENDER";
        }
        break;

    case 0x79:
        if (changeFlagBit == 0x2)
            return wantFriendly ? "Relationship Data" : "CHANGE_RELATIONSHIP_DATA";
        break;

    case 0x67:
        switch (changeFlagBit) {
        case 0x2: return wantFriendly ? "Zone Flags" : "CHANGE_ENCOUNTER_ZONE_FLAGS";
        case 0x80000000: return wantFriendly ? "Game Data" : "CHANGE_ENCOUNTER_ZONE_GAME_DATA";
        }
        break;

    case 0x2C:
    case 0x35:
    case 0x52:
        if (changeFlagBit == 0x80000000)
            return wantFriendly ? "Added Object" : "CHANGE_LEVELED_LIST_ADDED_OBJECT";
        break;

    case 0x5B:
        if (changeFlagBit == 0x80000000)
            return wantFriendly ? "Added Form" : "CHANGE_FORM_LIST_ADDED_FORM";
        break;

    case 0x68:
        switch (changeFlagBit) {
        case 0x40000000: return wantFriendly ? "KeywordData" : "CHANGE_LOCATION_KEYWORDDATA";
        case 0x80000000: return wantFriendly ? "Cleared" : "CHANGE_LOCATION_CLEARED";
        }
        break;

    case 0x1E:
        if (changeFlagBit == 0x80000000)
            return wantFriendly ? "Ingredient Use" : "CHANGE_INGREDIENT_USE";
        break;

    case 0x7A:
        if (changeFlagBit == 0x80000000)
            return wantFriendly ? "Active" : "CHANGE_SCENE_ACTIVE";
        break;

    case 0x71:
        if (changeFlagBit == 0x80000000)
            return wantFriendly ? "Time Last Run" : "CHANGE_QUEST_NODE_TIME_RUN";
        break;

    default:
        if (changeFlagBit == 0x2)
            return wantFriendly ? "Object Value" : "CHANGE_BASE_OBJECT_VALUE";
        if (changeFlagBit == 0x4)
            return wantFriendly ? "Object Full Name" : "CHANGE_BASE_OBJECT_FULLNAME";
        if (formTypeId == 0x19) {
            if (changeFlagBit == 0x800000)
                return wantFriendly ? "Speaker" : "CHANGE_TALKING_ACTIVATOR_SPEAKER";
        } else if (formTypeId == 0x1B) {
            if (changeFlagBit == 0x20)
                return wantFriendly ? "Teaches Skill" : "CHANGE_BOOK_TEACHES";
            if (changeFlagBit == 0x40)
                return wantFriendly ? "Read" : "CHANGE_BOOK_READ";
        }
        break;
    }

    return "Bad Flag Name";
}

// sub_140612d50  name: BGSChangeFlags::ReduceToForcedChanges  // src: LE_MAP (?ReduceToForcedChanges@BGSChangeFlags@@QAE_NPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140612d50: classify a1 flag word from a2 type byte, call-gated bit fixups, store back, return bool
bool BGSChangeFlags::ReduceToForcedChanges(TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(140612d50);
    int* flags /* src: GUESS (medium) */ = (int*)this;
    unsigned char formType = form->formType;
    int newFlags = 0;  // src: GUESS (medium)
    bool gateResult = false;  // src: GUESS (low)
    // formType byte ranges select which flag bits survive into the result
    if (formType >= 0x3d) {
        if (formType <= 0x46) {
            gateResult = TESDataHandler_IsFormIDCreated(g_pTESDataHandler, (char*)(size_t)form->formID);
            if (TESObjectREFR_IsCellLoaded((TESObjectREFR*)form)) {
                // carry bit 28 of the incoming flags into bit 28 of the result
                newFlags = (((unsigned int)*flags >> 0x1c) & 1) << 0x1c;
                if (*flags & 0x8000000)
                    newFlags |= 0x8000000;
            }
            if (formType == 0x3e && (*flags & 0x40000))
                newFlags |= 0x40000;
        } else if (formType == 0x4d) {
            newFlags = (((unsigned int)*flags >> 0x1e) & 1) << 0x1e;
        }
    }
    *flags = newFlags;
    return newFlags || gateResult;
}

// sub_140612e20  name: BGSChangeFlags::GetUnrevertibleChanges  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BGSChangeFlags::GetUnrevertibleChanges: gives the change flags without those of a mask, and without the inventory of actors if asked; loading and reverting keep these changes)
// sub_140612e20: masks 16-bit flags (~a3 & a2), clears bit 10 if a5 && a4 == 0x3E, stores into *resultOut
// static
uint32_t* BGSChangeFlags::GetUnrevertibleChanges(uint32_t* resultOut /* src: GUESS (medium) */, uint32_t changeFlags /* src: GUESS (medium) */, uint16_t clearMask /* src: GUESS (medium) */, int formType /* src: GUESS (medium) */, bool skipInventory /* src: GUESS (medium) */) {
    SKD_FN(140612e20);
    uint32_t v = changeFlags & (uint16_t)~clearMask;
    if (skipInventory && formType == 0x3E)
        v &= ~0x400u;
    *resultOut = v;
    return resultOut;
}
