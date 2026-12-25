// name: ReleaseArrayAndMember  // src: GUESS (confidence: low) (frees BSTArray at offset 0 if set, releases member at +0x10, then tail-calls a base teardown)
// sub_1406d03e0: if holder at a1 is set, release it and zero a1+0x10; then release a1+0x10 and tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1406d03e0(clib::BSTArray<void>* list /* src: GUESS (medium) */) {
    try {
        if (list->data) {
            // release the held array, then clear its size field
            BSTArrayHeapAllocator_Deallocate(list);
            list->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)list + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)list + 0x10);
        }
        return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(list);
    } catch (...) {
        throw;
    }
}
