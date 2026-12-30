// name: EvaluateReferenceCheckMask  // src: GUESS (confidence: low) (returns bitmask from player-ref comparison, form lookup hit, and second ref check)
// Chain of guarded checks over a1[1] chain; returns bitmask (1: DAT mismatch, 2: sub_1401e1fd0 hit, 4: second chain hit).
#include "types/BaseExtraList.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "types/ExtraDataList.h"
#include "global_names.h"  // global names
struct AlchemyItem;
struct EnchantmentItem;
struct TESForm;
struct Opaque_14022a980_secondRef;

// Opaque_14022a980_ref4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14022a980_ref4;

namespace {
// Struct_14022a980_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022a980_link {
    void* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14022a980_link) == 0x8, "Struct_14022a980_link layout");
}

namespace {
// Struct_14022a980_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14022a980_pair {
    void* object;                        // 00  src: GUESS (low) (field of InventoryEntryData)
    void* link;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14022a980_pair) == 0x10, "Struct_14022a980_pair layout");
}
extern "C" AlchemyItem* ExtraDataList_GetPoison(void* self);  // 140169c30: BaseExtraList::GetPoison
extern "C" EnchantmentItem* TESEnchantableForm_GetFormEnchanting(TESForm* form, void* fallback);  // 1401e1fd0: GetFormEnchantment
extern "C" PlayerCharacter* DAT_143230778;

extern "C" unsigned int sub_14022a980(Struct_14022a980_pair* pair /* src: GUESS (low) */) {
    Struct_14022a980_link* link = (Struct_14022a980_link*)pair->link;  // src: GUESS (medium)
    Opaque_14022a980_secondRef* secondRef = 0;  // src: GUESS (medium)
    unsigned int mask = 0;  // src: GUESS (medium)
    if (link) {
        TESObjectREFR* ref = (TESObjectREFR*)(link->ref);  // src: GUESS (medium)
        if (ref) {
            if (((ExtraDataList*)ref)->GetOwner() && ((ExtraDataList*)ref)->GetOwner()) {
                Struct_14022a980_link* link2 = (Struct_14022a980_link*)pair->link;  // src: GUESS (medium)
                TESObjectREFR* ref2;  // src: GUESS (medium)
                TESForm* base2;  // src: GUESS (medium)
                if (link2 && (ref2 = (TESObjectREFR*)link2->ref) != 0 && ((ExtraDataList*)((TESObjectREFR*)link2->ref))->GetOwner())
                    base2 = ((ExtraDataList*)ref2)->GetOwner();
                else
                    base2 = 0;
                // bit 1: owner base differs from the player reference
                if (base2 != (void*)g_pPlayer->data.objectReference)
                    mask = 1;
            }
        }
    }
    Struct_14022a980_link* link3 = (Struct_14022a980_link*)pair->link;  // src: GUESS (medium)
    BaseExtraList* ref3;  // src: GUESS (medium)
    if (link3)
        ref3 = (BaseExtraList*)link3->ref;
    else
        ref3 = 0;
    // bit 2: enchantment lookup hit
    if (TESEnchantableForm_GetFormEnchanting((TESForm*)pair->object, ref3))
        mask |= 2u;
    Struct_14022a980_link* link4 = (Struct_14022a980_link*)pair->link;  // src: GUESS (medium)
    if (link4) {
        Opaque_14022a980_ref4* ref4 = (Opaque_14022a980_ref4*)link4->ref;  // src: GUESS (medium)
        if (ref4) {
            if (ExtraDataList_GetPoison(ref4))
                secondRef = (Opaque_14022a980_secondRef*)(ExtraDataList_GetPoison(ref4));
        }
    }
    unsigned int maskWithSecond = mask | 4u;  // src: GUESS (medium)
    // bit 4 is only reported when the second chain yields a result
    if (!secondRef)
        return mask;  // src: GUESS (low)
    return maskWithSecond;  // src: GUESS (low)
}
