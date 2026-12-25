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
const char* BGSChangeFlags::GetFlagName(unsigned int a1, int a2, bool a3) {
    SKD_FN(140612130);
    if (a1 == 1)
        return a3 ? "Flags" : "CHANGE_FORM_FLAGS";

    switch (a2) {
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
        switch (a1) {
        case 0x2: return a3 ? "Moved" : "CHANGE_REFR_MOVE";
        case 0x4: return a3 ? "Havok Moved" : "CHANGE_REFR_HAVOK_MOVE";
        case 0x8: return a3 ? "Cell Changed" : "CHANGE_REFR_CELL_CHANGED";
        case 0x10: return a3 ? "Scale" : "CHANGE_REFR_SCALE";
        case 0x20: return a3 ? "Inventory" : "CHANGE_REFR_INVENTORY";
        case 0x8000000: return a3 ? "Leveled Inventory" : "CHANGE_REFR_LEVELED_INVENTORY";
        case 0x4000000: return a3 ? "Activating Children" : "CHANGE_REFR_EXTRA_ACTIVATING_CHILDREN";
        case 0x80000000: return a3 ? "Game Only Extra" : "CHANGE_REFR_EXTRA_GAME_ONLY";
        case 0x40000000: return a3 ? "Created Only Extra" : "CHANGE_REFR_EXTRA_CREATED_ONLY";
        case 0x20000000: return a3 ? "Enc Zone Extra" : "CHANGE_REFR_EXTRA_ENCOUNTER_ZONE";
        case 0x40: return a3 ? "Ownership Extra" : "CHANGE_REFR_EXTRA_OWNERSHIP";
        case 0x80: return a3 ? "BaseObject" : "CHANGE_REFR_BASEOBJECT";
        case 0x2000000: return a3 ? "Promoted" : "CHANGE_REFR_PROMOTED";
        case 0x10000000: return a3 ? "Animation" : "CHANGE_REFR_ANIMATION";
        }
        if (a2 == 0x3E) {
            switch (a1) {
            case 0x400: return a3 ? "Life State" : "CHANGE_ACTOR_LIFESTATE";
            case 0x800: return a3 ? "Package Data Extra" : "CHANGE_ACTOR_EXTRA_PACKAGE_DATA";
            case 0x1000: return a3 ? "Merchant Container" : "CHANGE_ACTOR_EXTRA_MERCHANT_CONTAINER";
            case 0x800000: return a3 ? "Permanent Modifiers" : "CHANGE_ACTOR_PERMANENT_MODIFIERS";
            case 0x400000: return a3 ? "Override Modifiers" : "CHANGE_ACTOR_OVERRIDE_MODIFIERS";
            case 0x200000: return a3 ? "Damage Modifiers" : "CHANGE_ACTOR_DAMAGE_MODIFIERS";
            case 0x100000: return a3 ? "Temp Modifiers" : "CHANGE_ACTOR_TEMP_MODIFIERS";
            case 0x80000: return a3 ? "Disp Modifiers" : "CHANGE_ACTOR_DISPOSITION_MODIFIERS";
            case 0x40000: return a3 ? "Leveled Actor" : "CHANGE_ACTOR_LEVELED_ACTOR";
            case 0x20000: return a3 ? "Dismembered Limbs" : "CHANGE_ACTOR_EXTRA_DISMEMBERED_LIMBS";
            }
        } else {
            switch (a1) {
            case 0x400: return a3 ? "Item Data Extra" : "CHANGE_OBJECT_EXTRA_ITEM_DATA";
            case 0x800: return a3 ? "Ammo Extra" : "CHANGE_OBJECT_EXTRA_AMMO";
            case 0x1000: return a3 ? "Lock Extra" : "CHANGE_OBJECT_EXTRA_LOCK";
            case 0x800000: return a3 ? "Open State" : "CHANGE_OBJECT_OPEN_STATE";
            case 0x400000: return a3 ? "Open Default State" : "CHANGE_OBJECT_OPEN_DEFAULT_STATE";
            case 0x200000: return a3 ? "Empty" : "CHANGE_OBJECT_EMPTY";
            }
            if (a2 == 0x1D && a1 == 0x20000)
                return a3 ? "Teleport Extra" : "CHANGE_DOOR_EXTRA_TELEPORT";
        }
        break;

    case 0x4D:
        switch (a1) {
        case 0x2: return a3 ? "Quest Flags" : "CHANGE_QUEST_FLAGS";
        case 0x4: return a3 ? "Quest Script Delay" : "CHANGE_QUEST_SCRIPT_DELAY";
        case 0x80000000: return a3 ? "Quest Stages" : "CHANGE_QUEST_STAGES";
        case 0x40000000: return a3 ? "Quest Script" : "CHANGE_QUEST_SCRIPT";
        case 0x20000000: return a3 ? "Quest Objectives" : "CHANGE_QUEST_OBJECTIVES";
        case 0x10000000: return a3 ? "Quest Runtime Data" : "CHANGE_QUEST_RUNDATA";
        case 0x8000000: return a3 ? "Quest Instance Data" : "CHANGE_QUEST_INSTANCES";
        case 0x4000000: return a3 ? "Quest Already Run" : "CHANGE_QUEST_ALREADY_RUN";
        }
        break;

    case 0xA:
        if (a1 == 0x2)
            return a3 ? "Tag Skills" : "CHANGE_CLASS_TAG_SKILLS";
        break;

    case 0x30:
        if (a1 == 0x80000000)
            return a3 ? "Note Read" : "CHANGE_NOTE_READ";
        break;

    case 0x4C:
        if (a1 == 0x80000000)
            return a3 ? "Said Once" : "CHANGE_TOPIC_SAIDONCE";
        break;

    case 0x3C:
        switch (a1) {
        case 0x80000000: return a3 ? "Seen Data" : "CHANGE_CELL_SEENDATA";
        case 0x40000000: return a3 ? "Detach Time" : "CHANGE_CELL_DETACHTIME";
        case 0x20000000: return a3 ? "Exterior Char" : "CHANGE_CELL_EXTERIOR_CHAR";
        case 0x10000000: return a3 ? "Exterior Short" : "CHANGE_CELL_EXTERIOR_SHORT";
        case 0x2: return a3 ? "Flags" : "CHANGE_CELL_FLAGS";
        case 0x4: return a3 ? "Full name" : "CHANGE_CELL_FULLNAME";
        case 0x8: return a3 ? "Ownership" : "CHANGE_CELL_OWNERSHIP";
        }
        break;

    case 0xB:
        switch (a1) {
        case 0x2: return a3 ? "Faction Flags" : "CHANGE_FACTION_FLAGS";
        case 0x4: return a3 ? "Faction Reactions" : "CHANGE_FACTION_REACTIONS";
        case 0x80000000: return a3 ? "Faction Crime Counts" : "CHANGE_FACTION_CRIME_COUNTS";
        }
        break;

    case 0x4F:
        switch (a1) {
        case 0x80000000: return a3 ? "Never Run Flag" : "CHANGE_PACKAGE_NEVER_RUN";
        case 0x40000000: return a3 ? "Waiting Flag" : "CHANGE_PACKAGE_WAITING";
        }
        break;

    case 0x2B:
        switch (a1) {
        case 0x2: return a3 ? "Base Data" : "CHANGE_ACTOR_BASE_DATA";
        case 0x4: return a3 ? "Attributes" : "CHANGE_ACTOR_BASE_ATTRIBUTES";
        case 0x8: return a3 ? "AI Data" : "CHANGE_ACTOR_BASE_AIDATA";
        case 0x10: return a3 ? "Spell List" : "CHANGE_ACTOR_BASE_SPELLLIST";
        case 0x20: return a3 ? "Full Name" : "CHANGE_ACTOR_BASE_FULLNAME";
        case 0x40: return a3 ? "Factions" : "CHANGE_ACTOR_BASE_FACTIONS";
        case 0x200: return a3 ? "NPC Skills" : "CHANGE_NPC_SKILLS";
        case 0x400: return a3 ? "Class" : "CHANGE_NPC_CLASS";
        case 0x800: return a3 ? "Face" : "CHANGE_NPC_FACE";
        case 0x1000: return a3 ? "Default Outfit" : "CHANGE_NPC_DEFAULT_OUTFIT";
        case 0x2000: return a3 ? "Sleep Outfit" : "CHANGE_NPC_SLEEP_OUTFIT";
        case 0x2000000: return a3 ? "Race" : "CHANGE_NPC_RACE";
        case 0x1000000: return a3 ? "Gender" : "CHANGE_NPC_GENDER";
        }
        break;

    case 0x79:
        if (a1 == 0x2)
            return a3 ? "Relationship Data" : "CHANGE_RELATIONSHIP_DATA";
        break;

    case 0x67:
        switch (a1) {
        case 0x2: return a3 ? "Zone Flags" : "CHANGE_ENCOUNTER_ZONE_FLAGS";
        case 0x80000000: return a3 ? "Game Data" : "CHANGE_ENCOUNTER_ZONE_GAME_DATA";
        }
        break;

    case 0x2C:
    case 0x35:
    case 0x52:
        if (a1 == 0x80000000)
            return a3 ? "Added Object" : "CHANGE_LEVELED_LIST_ADDED_OBJECT";
        break;

    case 0x5B:
        if (a1 == 0x80000000)
            return a3 ? "Added Form" : "CHANGE_FORM_LIST_ADDED_FORM";
        break;

    case 0x68:
        switch (a1) {
        case 0x40000000: return a3 ? "KeywordData" : "CHANGE_LOCATION_KEYWORDDATA";
        case 0x80000000: return a3 ? "Cleared" : "CHANGE_LOCATION_CLEARED";
        }
        break;

    case 0x1E:
        if (a1 == 0x80000000)
            return a3 ? "Ingredient Use" : "CHANGE_INGREDIENT_USE";
        break;

    case 0x7A:
        if (a1 == 0x80000000)
            return a3 ? "Active" : "CHANGE_SCENE_ACTIVE";
        break;

    case 0x71:
        if (a1 == 0x80000000)
            return a3 ? "Time Last Run" : "CHANGE_QUEST_NODE_TIME_RUN";
        break;

    default:
        if (a1 == 0x2)
            return a3 ? "Object Value" : "CHANGE_BASE_OBJECT_VALUE";
        if (a1 == 0x4)
            return a3 ? "Object Full Name" : "CHANGE_BASE_OBJECT_FULLNAME";
        if (a2 == 0x19) {
            if (a1 == 0x800000)
                return a3 ? "Speaker" : "CHANGE_TALKING_ACTIVATOR_SPEAKER";
        } else if (a2 == 0x1B) {
            if (a1 == 0x20)
                return a3 ? "Teaches Skill" : "CHANGE_BOOK_TEACHES";
            if (a1 == 0x40)
                return a3 ? "Read" : "CHANGE_BOOK_READ";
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
// sub_140612e20: masks 16-bit flags (~a3 & a2), clears bit 10 if a5 && a4 == 0x3E, stores into *a1
// static
uint32_t* BGSChangeFlags::GetUnrevertibleChanges(uint32_t* a1, uint32_t changeFlags /* src: GUESS (medium) */, uint16_t clearMask /* src: GUESS (medium) */, int formType /* src: GUESS (medium) */, bool skipInventory /* src: GUESS (medium) */) {
    SKD_FN(140612e20);
    uint32_t v = changeFlags & (uint16_t)~clearMask;
    if (skipInventory && formType == 0x3E)
        v &= ~0x400u;
    *a1 = v;
    return a1;
}
