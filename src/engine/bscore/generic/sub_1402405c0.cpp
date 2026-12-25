// name: `anonymous namespace'::CountObjectsWithKeywordFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
#include "types/_A0x3f954fdf__CountObjectsWithKeywordFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" _A0x3f954fdf__CountObjectsWithKeywordFunctor* sub_1402405c0(_A0x3f954fdf__CountObjectsWithKeywordFunctor* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (medium) */) {
    *(void**)self = InventoryChanges_IItemChangeVisitor_vftable;  // install vtable
    if ((deleteFlags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(self, 0x18);  // free the 0x18-byte object
    return self;  // src: GUESS (low)
}
