// name: clib::BSTArray<void>::Clear  // src: GUESS (confidence: medium) (releases each refcounted element, then clears count)
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
// Release refcounted array at *self, clear count at self+0x10, tail-call sub_140ce0f30.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1410c23b0(clib::BSTArray<void>* self) {
    void** elements = (void**)self->data;  // src: GUESS (medium) (array data pointer)
    unsigned int* count = &self->size;  // src: GUESS (medium) (element count, at +0x10)
    if (elements) {
        if (*count) {
            unsigned int remaining = *count;  // src: GUESS (medium) (remaining element count)
            do {
                NiRefObject* element = (NiRefObject*)*elements;  // src: GUESS (medium) (current element, refcounted)
                // Drop one reference; call the element's virtual release on the last one.
                if (element && _InterlockedExchangeAdd((volatile long*)&element->_refCount, -1) == 1)
                    element->DeleteThis();
                elements++;
                remaining--;
            } while (remaining);
        }
        // Free the backing buffer before clearing the count.
        BSTArrayHeapAllocator_Deallocate(self);
        *count = 0;
        BSTArrayBase_dtor_e0ca0(count);
    }
    BSTArrayHeapAllocator_dtor(self);
}
