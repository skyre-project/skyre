// name: `anonymous namespace'::PreloadWornItemEnchantsVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
#include "types/TESBoundObject.h"
#include "types/_nested.h"
#include "types/InventoryEntryData.h"
#include "types/_A0x69accfbb__PreloadWornItemEnchantsVisitor.h"
#include "types/BaseExtraList.h"
#include "types/TESForm.h"
struct EnchantmentItem;
struct MagicItem;
struct TESForm;

namespace {
// Struct_1405d6590_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d6590_args {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1405d6590_args) == 0x10, "Struct_1405d6590_args layout");
}
extern "C" void MagicItem_Preload(MagicItem* self);  // 140150b80
extern "C" EnchantmentItem* TESEnchantableForm_GetFormEnchanting(TESForm* form, void* fallback);  // 1401e1fd0

// sub_1405d6590: conditional form dispatch returning 1
extern "C" int sub_1405d6590(_A0x69accfbb__PreloadWornItemEnchantsVisitor* unused /* src: GUESS (low) */, InventoryEntryData* args /* src: GUESS (medium) */) {
    TESBoundObject* form = args->object;  // src: GUESS (medium)
    if (form && form->formType != 0x29) {  // type 0x29 is skipped
        clib::BSSimpleList<ExtraDataList*>* fallbackSlot = (clib::BSSimpleList<ExtraDataList*>*)args->extraLists;  // src: GUESS (medium)
        BaseExtraList* fallback = (BaseExtraList*)(fallbackSlot ? fallbackSlot->item : 0);  // src: GUESS (medium)
        TESForm* found = (TESForm*)TESEnchantableForm_GetFormEnchanting(form, fallback);  // src: GUESS (medium)
        if (found)
            MagicItem_Preload((MagicItem*)found);
    }
    return 1;
}
