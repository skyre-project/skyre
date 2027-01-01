// name: `anonymous namespace'::DispelWornItemEnchantsVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1405d6530: if a2's form is non-null and not type 0x29, look up via sub_1401e1fd0 and dispatch to sub_1405d0db0 on a1+8; returns 1.
#include "types/TESBoundObject.h"
#include "types/_nested.h"
#include "types/InventoryEntryData.h"
#include "types/_A0x69accfbb__DispelWornItemEnchantsVisitor.h"
#include "types/BaseExtraList.h"
#include "types/TESForm.h"
struct EnchantmentItem;
struct MagicTarget;
struct TESBoundObject;
struct TESForm;

namespace {
// Struct_1405d6530_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d6530_params {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1405d6530_params) == 0x10, "Struct_1405d6530_params layout");
}
extern "C" EnchantmentItem* TESEnchantableForm_GetFormEnchanting(TESForm* form, void* fallback);  // 1401e1fd0
extern "C" void MagicTarget_Dispel_d0db0(MagicTarget* obj, TESBoundObject* key, unsigned char flag);  // 1405d0db0

extern "C" long long sub_1405d6530(_A0x69accfbb__DispelWornItemEnchantsVisitor* self /* src: GUESS (medium) */, InventoryEntryData* params /* src: GUESS (medium) */) {
    TESBoundObject* form = params->object;  // src: GUESS (high)
    if (form && form->formType != 0x29) {
        clib::BSSimpleList<ExtraDataList*>* extra = (clib::BSSimpleList<ExtraDataList*>*)params->extraLists;  // src: GUESS (medium)
        BaseExtraList* fallback = (BaseExtraList*)(extra ? extra->item : (void*)0);  // src: GUESS (medium)
        // Dispatch only when the lookup reports a match.
        if (TESEnchantableForm_GetFormEnchanting(form, fallback))
            MagicTarget_Dispel_d0db0((MagicTarget*)self->magicTarget, params->object, 0);
    }
    return 1;
}
