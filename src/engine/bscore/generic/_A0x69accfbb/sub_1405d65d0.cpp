// name: `anonymous namespace'::UnloadWornItemEnchantsVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1405d65d0: guarded form lookup; if sub_1401e1fd0 yields a result, release it via sub_140150df0; returns 1
#include "types/TESBoundObject.h"
#include "types/BaseExtraList.h"
#include "types/_nested.h"
#include "types/InventoryEntryData.h"
#include "types/_A0x69accfbb__nloadWornItemEnchantsVisitor.h"
#include "types/TESForm.h"
struct EnchantmentItem;
struct MagicItem;
struct TESForm;

namespace {
// Struct_1405d65d0_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d65d0_args {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1405d65d0_args) == 0x10, "Struct_1405d65d0_args layout");
}
extern "C" void MagicItem_Unload(MagicItem* self);  // 140150df0: ReleaseRefcountedHandle
extern "C" EnchantmentItem* TESEnchantableForm_GetFormEnchanting(TESForm* form, void* fallback);  // 1401e1fd0: GetFormEnchantment

extern "C" __int64 sub_1405d65d0(_A0x69accfbb__nloadWornItemEnchantsVisitor* self /* src: GUESS (low) */, InventoryEntryData* args /* src: GUESS (medium) */) {
    TESBoundObject* form = args->object;  // src: GUESS (medium)
    if (form && form->formType != 0x29) {
        clib::BSSimpleList<ExtraDataList*>* fallbackSlot = (clib::BSSimpleList<ExtraDataList*>*)args->extraLists;  // src: GUESS (low)
        BaseExtraList* fallback;  // src: GUESS (low)
        if (fallbackSlot)
            fallback = (BaseExtraList*)fallbackSlot->item;
        else
            fallback = 0;
        TESForm* result = (TESForm*)TESEnchantableForm_GetFormEnchanting(form, fallback);  // src: GUESS (medium)
        if (result)
            MagicItem_Unload((MagicItem*)result);
    }
    return 1;
}
