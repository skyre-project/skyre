// name: TESFurniture::ReleaseEntryList  // src: GUESS (confidence: low) (releases first-slot object if non-null, zeroes +0x10, runs member cleanup, then tail-calls a free-li)
// sub_14026fd80: if *(a1) { sub_140ce0ed0(a1); a1->+0x10 = 0; } sub_140ce0ca0(a1+0x10); tail sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14026fd80(clib::BSTArray<void>* holder /* src: GUESS (low) (holder whose first slot is tested, then offset 0x10 is cleared) */) {
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(holder);
}
