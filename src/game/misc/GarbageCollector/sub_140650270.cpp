// name: GarbageCollector_ClearRefCountedArray  // src: GUESS (confidence: medium) (loops over BSTArray elements releasing each non-null entry, frees buffer, zeroes count)
// sub_140650270: clear a pointer array at self+0 (count at self+0x10), release holder, then tail-call sub_140ce0f30.
#include "types/_nested.h"
extern "C" void ReleaseRefCountedBuffer(void* self);  // 140222700
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct Guard {
    char* p;  // src: GUESS (low)
    __forceinline Guard(char* q /* src: GUESS (low) */) : p(q) {}
    ~Guard() {}
};
}

extern "C" void sub_140650270(clib::BSTArray<void>* self) {
    unsigned* count = &self->size;  // src: GUESS (medium)
    {
        Guard g((char*)self);  // src: GUESS (low)
        void** entry = (void**)self->data;  // src: GUESS (medium)
        if (entry) {
            if (*count) {
                unsigned long long remaining = *count;  // src: GUESS (high)
                do {
                    // release each non-null element
                    if (*entry)
                        ReleaseRefCountedBuffer(*entry);
                    ++entry;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(self);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
    }
    BSTArrayHeapAllocator_dtor(self);
}
