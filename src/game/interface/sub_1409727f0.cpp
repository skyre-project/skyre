// name: BSTArray_Destroy  // src: GUESS (confidence: low) (destroys elements at [obj], frees array via sub_140ce0ed0, zeroes count at +0x10, then tail-calls a )
// sub_1409727f0: if array at [a1] non-null, destroy elements via sub_14024da80, call sub_140ce0ed0(a1), zero count at +0x10; then call sub_140ce0ca0(&a1->count) and tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTSmartPointer_Release_4da80(void* a);  // 14024da80
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct ArrGuard {
    void** owner;  // src: GUESS (low)
    ~ArrGuard() {}
};
}

extern "C" void sub_1409727f0(clib::BSTArray<void>* obj /* src: GUESS (low) */) {
    ArrGuard guard = {(void**)obj};  // src: GUESS (low)
    void** elems = (void**)obj->data;  // src: GUESS (medium)
    unsigned int* count = &obj->size;  // src: GUESS (medium)
    if (elems) {
        if (*count) {
            size_t remaining = *count;  // src: GUESS (medium)
            do {
                BSTSmartPointer_Release_4da80(elems++);
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(obj);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor(obj);
}
