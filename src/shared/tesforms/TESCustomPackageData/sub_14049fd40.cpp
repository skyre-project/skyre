// name: BSTArray<BGSPackageDataNameMap::NameMapData,BSTArrayHeapAllocator>::~BSTArray<BGSPackageDataNameMap::NameMapData,BSTArrayHeapAllocator>  // src: FO4_PDB (order: between 14049f9a0 and 14049fdc0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 99, here 127)
// sub_14049fd40: loop-destroy array at +0 (stride 0x10, count at +0x10), reset count, call teardown helpers, tail-call sub_140ce0f30.
#include "types/_nested.h"

// Opaque_14049fd40_holder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049fd40_holder;
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" long long sub_14049fd40(Opaque_14049fd40_holder* holder /* src: GUESS (low) */) {
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)holder;  // src: GUESS (low)
    try {
        char* elements = (char*)self->data;  // src: GUESS (medium) array base at +0
        int* count = (int*)&self->size;  // src: GUESS (medium) element count at +0x10
        if (elements) {
            if (*count) {
                unsigned long long remaining = (unsigned)*count;  // src: GUESS (medium)
                // Destroy each 0x10-byte element in turn.
                do {
                    BSFixedString_Release(elements);
                    elements += 0x10;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(holder);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(holder);
}
