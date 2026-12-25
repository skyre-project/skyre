// name: `anonymous namespace'::CollectUsedUniqueIDsFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// Deleting-dtor thunk for MagicTarget::ForEachActiveEffectVisitor (resets scrap array, sets vtable, optional free of 0x28 bytes).
#include "types/_A0xfba8dc38__CollectUsedUniqueIDsFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141840138[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
struct ScrapArray;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0xfba8dc38__CollectUsedUniqueIDsFunctor* sub_1405bebf0(_A0xfba8dc38__CollectUsedUniqueIDsFunctor* self /* src: GUESS (high) */, char freeFlags /* src: GUESS (medium) */) {
    // Clear the scrap array only when its head pointer at +0x10 is set.
    if (*(long long*)&self->usedUniqueIDs) {
        BSScrapArrayAllocator_Deallocate(&self->usedUniqueIDsAllocator[0]);  // src: GUESS (low)
        self->usedUniqueIDs.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->usedUniqueIDs.size);
    *(void**)self = MagicTarget_ForEachActiveEffectVisitor_vftable;
    // Bit 0 requests freeing the 0x28-byte object.
    if (freeFlags & 1)
        operator_delete_sized(self, 0x28);
    return self;  // src: GUESS (low)
}
