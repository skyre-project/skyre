// name: BSTArray<unsigned int,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (BSTArray<unsigned int,BSTArrayHeapAllocator>::SetSize, grow rv6 G1)
#include "types/_nested.h"
#include <windows.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

// Set element count at +0x10 to a2, growing capacity (+0x8) via helpers when needed.
extern "C" bool sub_14048d360(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    bool succeeded = true;  // src: GUESS (medium)
    unsigned requestedCount = newCount;  // src: GUESS (medium)
    if (newCount != 0) {
        unsigned curCount = self->size;  // src: GUESS (medium)
        if (newCount == curCount) {
            self->size = newCount;
            return succeeded;  // src: GUESS (low)
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (newCount > capacity) {
            // Existing storage uses the grow-with-copy helper; empty storage uses the plain allocator.
            if (capacity)
                succeeded = BSTArrayHeapAllocator_Reallocate(self, newCount, curCount, 0, 0, 4);  // src: GUESS (low)
            else
                succeeded = BSTArrayHeapAllocator_Allocate(self, newCount, 4);  // src: GUESS (low)
            if (!succeeded)
                return succeeded;  // src: GUESS (low)
        }
    }
    self->size = requestedCount;
    return succeeded;  // src: GUESS (low)
}
