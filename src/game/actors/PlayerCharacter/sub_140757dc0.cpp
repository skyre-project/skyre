// name: PlayerCharacter::IsValidActivationTarget  // src: GUESS (confidence: low) (predicate over a ref pair; filters by form type byte at +0x1a and flag at +0x19e)
// sub_140757dc0: predicate on object at *a2 (type byte +0x1a, flags +0x19e), returns bool-like byte
// sub_1401647c0 = BaseExtraList::IsWornFlagSet, sub_140228e90 = InventoryEntryData::HasQuestObjectAlias
#include "types/InventoryEntryData.h"
#include "types/_nested.h"
#include "types/BaseExtraList.h"
#include "types/TESObjectWEAP.h"
#include "types/ItemChange.h"

// Opaque_140757dc0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140757dc0_unused;
extern "C" unsigned char ExtraDataList_GetCanNotWear(void* extraList /* src: GUESS (low) */);  // 1401647c0

extern "C" unsigned char sub_140757dc0(Opaque_140757dc0_unused* unused /* src: GUESS (low) */, InventoryEntryData* refPair /* src: GUESS (low) */) {
    clib::BSSimpleList<ExtraDataList*>* secondSlot /* src: GUESS (low) */ = (clib::BSSimpleList<ExtraDataList*>*)refPair->extraLists;
    TESBoundObject* form /* src: GUESS (medium) */ = refPair->object;
    unsigned char result /* src: GUESS (medium) */ = 1;
    BaseExtraList* target /* src: GUESS (low) */;
    if (secondSlot) {
        target = (BaseExtraList*)secondSlot->item;
    } else {
        target = 0;
    }
    if (target == 0) {
        target = 0;
    }
    // a weapon (form type 0x29) is excluded unless bit 7 of its weaponData.flags (+0x19e) is set
    if (((ItemChange*)refPair)->IsQuestObject() && ((char)form->formType != 0x29 || (signed char)((TESObjectWEAP*)form)->weaponData.flags < 0)) {
        result = 0;
    }
    if (target && ExtraDataList_GetCanNotWear(target)) {
        result = 0;
    }
    // only these form types pass the predicate
    switch ((unsigned char)(((char*)refPair->object))[0x1a]) {
    case 0x1a:
    case 0x1b:
    case 0x1e:
    case 0x1f:
    case 0x29:
    case 0x2e:
        return result;
    default:
        result = 0;
        break;
    }
    return result;
}
