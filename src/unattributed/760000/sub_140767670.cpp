// name: Unattributed_Cleanup  // src: GUESS (confidence: low) (conditionally releases *obj, zeroes obj+0x10, clears a member, then tail-jumps to a base routine)
// sub_140767670: if *(a1) { ed0(a1); a1->+0x10 = 0; ca0(a1+0x10) } else ca0(a1+0x10); tail-jump f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140767670(clib::BSTArray<void>* obj /* src: GUESS (low) */) {
    try {
        if (obj->data) {
            BSTArrayHeapAllocator_Deallocate(obj);
            obj->size = 0;
            BSTArrayBase_dtor_e0ca0(&obj->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&obj->size);
        }
        // tail call: the compiler emits this as a jump, so the result is passed through
        return BSTArrayHeapAllocator_dtor(obj);
    } catch (...) {
        throw;
    }
}
