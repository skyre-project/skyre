// name: `anonymous namespace'::StoreEnchantedItemsVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// sub_140957cc0: inserts (resolvedForm->formID, entry) into scatter table at this+0x10 if not already present
// Kit draft fk04, checked against the retail asm: sub_1401e5860(ecx = [form+0x14]); sub_1401e1fd0(rcx = a2[0], rdx = *a2[1] or 0);
// lookup in the table at a1+0x10 (entries +0x30, capacity +0x14, sentinel +0x20, 0x18-byte entries, next at +0x10);
// insert through sub_140954ce0(a1+0x10, &formID, &a2) -- retail also leaves r9 = &hash, which the callee does not read.
#include "types/TESBoundObject.h"
#include "types/_nested.h"
#include "types/InventoryEntryData.h"
#include "types/_A0x705fd51e__StoreEnchantedItemsVisitor.h"
#include "types/BaseExtraList.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "hash_map.h"
struct EnchantmentItem;
struct TESForm;

extern "C" EnchantmentItem* TESEnchantableForm_GetFormEnchanting(TESForm* form, void* fallback);  // 1401e1fd0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" char sub_140954ce0(void* a1, void* a2, void* a3);


extern "C" unsigned sub_140957cc0(_A0x705fd51e__StoreEnchantedItemsVisitor* self /* src: GUESS (medium) */, InventoryEntryData* formPair /* src: GUESS (medium) */) {
    if (TESForm_GetFormByNumericID(formPair->object->formID)) {
        clib::BSSimpleList<ExtraDataList*>* extraLists = (clib::BSSimpleList<ExtraDataList*>*)formPair->extraLists;
        BaseExtraList* extra = (BaseExtraList*)(extraLists ? extraLists->item : nullptr);
        TESForm* enchanting = (TESForm*)TESEnchantableForm_GetFormEnchanting(formPair->object, extra);
        if (enchanting && !hash_map::TableOf<uint32_t, void*>(self->enchantedItems).Contains(enchanting->formID)) {
            unsigned key = enchanting->formID;  // src: GUESS (medium)
            InventoryEntryData* value = formPair;
            sub_140954ce0((char*)SCATTER_BODY(&self->enchantedItems), &key, &value);
        }
    }
    return 1;
}
