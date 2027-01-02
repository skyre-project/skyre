// name: EvaluateReferenceCheckMask  // src: GUESS (confidence: low) (returns bitmask from player-ref comparison, form lookup hit, and second ref check)
// Chain of guarded checks over a1[1] chain; returns bitmask (1: DAT mismatch, 2: sub_1401e1fd0 hit, 4: second chain hit).
#include "types/BaseExtraList.h"
#include "types/_nested.h"
#include "types/InventoryEntryData.h"
#include "types/AlchemyItem.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "types/ExtraDataList.h"
#include "global_names.h"  // global names
struct AlchemyItem;
struct EnchantmentItem;
struct TESForm;

extern "C" AlchemyItem* ExtraDataList_GetPoison(void* self);  // 140169c30: BaseExtraList::GetPoison
extern "C" EnchantmentItem* TESEnchantableForm_GetFormEnchanting(TESForm* form, void* fallback);  // 1401e1fd0: GetFormEnchantment
extern "C" PlayerCharacter* DAT_143230778;

extern "C" unsigned int sub_14022a980(InventoryEntryData* pair /* src: GUESS (low) */) {
    clib::BSSimpleList<ExtraDataList *>* link = pair->extraLists;  // src: GUESS (medium)
    AlchemyItem* secondRef = 0;  // src: GUESS (medium)
    unsigned int mask = 0;  // src: GUESS (medium)
    if (link) {
        TESObjectREFR* ref = (TESObjectREFR*)(link->item);  // src: GUESS (medium)
        if (ref) {
            if (((ExtraDataList*)ref)->GetOwner() && ((ExtraDataList*)ref)->GetOwner()) {
                clib::BSSimpleList<ExtraDataList *>* link2 = pair->extraLists;  // src: GUESS (medium)
                TESObjectREFR* ref2;  // src: GUESS (medium)
                TESForm* base2;  // src: GUESS (medium)
                if (link2 && (ref2 = (TESObjectREFR*)link2->item) != 0 && ((ExtraDataList*)((TESObjectREFR*)link2->item))->GetOwner())
                    base2 = ((ExtraDataList*)ref2)->GetOwner();
                else
                    base2 = 0;
                // bit 1: owner base differs from the player reference
                if (base2 != g_pPlayer->data.objectReference)
                    mask = 1;
            }
        }
    }
    clib::BSSimpleList<ExtraDataList *>* link3 = pair->extraLists;  // src: GUESS (medium)
    BaseExtraList* ref3;  // src: GUESS (medium)
    if (link3)
        ref3 = (BaseExtraList*)link3->item;
    else
        ref3 = 0;
    // bit 2: enchantment lookup hit
    if (TESEnchantableForm_GetFormEnchanting((TESForm*)pair->object, ref3))
        mask |= 2u;
    clib::BSSimpleList<ExtraDataList *>* link4 = pair->extraLists;  // src: GUESS (medium)
    if (link4) {
        BaseExtraList* ref4 = (BaseExtraList*)link4->item;  // src: GUESS (medium)
        if (ref4) {
            if (ExtraDataList_GetPoison(ref4))
                secondRef = (ExtraDataList_GetPoison(ref4));
        }
    }
    unsigned int maskWithSecond = mask | 4u;  // src: GUESS (medium)
    // bit 4 is only reported when the second chain yields a result
    if (!secondRef)
        return mask;  // src: GUESS (low)
    return maskWithSecond;  // src: GUESS (low)
}
