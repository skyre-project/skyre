// name: ReleaseRefCountedArray  // src: GUESS (confidence: low) (decrements refcount of each array element, frees at zero, optionally runs holder dtor, zeroes count)
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"
struct BSScript__ObjectTypeInfo;
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Releases refcounted pointer array at self->data (count at +0x10); optional holder dtor; zeroes count.
extern "C" void sub_1414c9880(clib::BSTArray<void>* self, char releaseHolder /* src: GUESS (medium) */) {
    volatile long** elements = *(volatile long***)&self->data;  // src: GUESS (medium)
    if (self->data) {
        unsigned int count = self->size;  // src: GUESS (high)
        if (count) {
            u64 remaining = count;  // src: GUESS (high)
            do {
                volatile long* obj = *elements;  // src: GUESS (medium)
                if (obj && _InterlockedExchangeAdd(obj, -1) == 1) {
                    BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)obj);
                    operator_delete_sized((void*)obj, 0x38);
                }
                ++elements;
                --remaining;
            } while (remaining);
        }
        // Optional holder destructor, run only when the caller asks for it.
        if (releaseHolder)
            BSTArrayHeapAllocator_Deallocate(self);
        self->size = 0;
    }
}
