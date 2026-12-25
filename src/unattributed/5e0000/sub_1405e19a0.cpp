// name: DestroyCountedPointerArray  // src: GUESS (confidence: low) (releases first pointer of each 16-byte element, frees storage, zeroes count at +0x10, then tail-call)
// sub_1405e19a0: counted-array teardown (element stride 16, count at +0x10), then tail-call sub_140ce0f30(self)
#include "types/_nested.h"
struct NiRefObject;
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1405e19a0(clib::BSTArray<void>* self) {
    char** elements = (char**)self->data;  // src: GUESS (medium) array base, 16-byte entries
    unsigned* count = &self->size;  // src: GUESS (medium) element count at +0x10
    if (self->data) {
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (medium) loop counter
            do {
                ReleasePooledNodeRef((NiRefObject*)*elements);  // destroy element's first pointer (ReleasePooledNodeRef)
                elements += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(self);  // release backing storage (BSTArrayBase::FreeBuffer)
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor(self);
}
