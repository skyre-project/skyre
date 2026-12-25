// name: ResetHeldReference  // src: GUESS (confidence: low) (releases *obj if set, zeroes obj+0x10, calls helper on obj+0x10, then tail-calls sub_140ce0f30)
// sub_1401af100: if *(a1) { release a1; a1[+0x10]=0; } then helper(a1+0x10); tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401af100(clib::BSTArray<void>* obj /* src: GUESS (medium) */) {
    // try/catch rethrow is kept as compiled; it only wraps the release path
    try {
        if (obj->data) {
            BSTArrayHeapAllocator_Deallocate(obj);
            obj->size = 0;
            BSTArrayBase_dtor_e0ca0(&obj->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&obj->size);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(obj);
}
