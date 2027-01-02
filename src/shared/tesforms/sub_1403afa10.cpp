// name: ReleasePointerArray  // src: GUESS (confidence: low) (loops over pointer array releasing each entry, frees buffer if flag, zeroes count)
// Iterates a pointer array (+0 data, +0x10 count) calling sub_1415a743c on each, then optionally sub_140ce0ed0 and clears count.

#include "types/_nested.h"
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arrayHolder);  // 140ce0ed0

extern "C" long long sub_1403afa10(clib::BSTArray<void>* self /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    long long result = self->size;  // src: GUESS (low)
    if ((unsigned int)result) {
        void** entries = (void**)self->data;  // src: GUESS (medium)
        void** entriesEnd = entries + result;  // src: GUESS (medium)
        if ((void**)self->data != entriesEnd) {
            do {
                result = ((long long (*)(void*, unsigned int))operator_delete_sized)(*entries++, 0x10);
            } while (entries != entriesEnd);
        }
    }
    // Release the array buffer only if one was allocated; flag selects the free path.
    if (self->data) {
        if (flag)
            result = ((long long (*)(void*))BSTArrayHeapAllocator_Deallocate)(self);
        self->size = 0;
    }
    return result;  // src: GUESS (low)
}
