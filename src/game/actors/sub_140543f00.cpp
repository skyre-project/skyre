// name: BSScrapArray::EnsureCapacity  // src: GUESS (confidence: medium) (compares size+count against capacity at +0x10, then calls a grow routine with allocator args)
// Grows the array at self (capacity at +0x10, size at +0x18) when count more elements would exceed capacity.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

extern "C" void sub_140543f00(clib::BSScrapArray<void>* self /* src: GUESS (high) */, int count /* src: GUESS (medium) */) {
    unsigned cur = self->capacity;  // src: GUESS (medium)
    unsigned req = (unsigned)count + self->size;  // src: GUESS (medium)
    if (req > cur) {
        void* allocArgs[2];  // src: GUESS (low)
        allocArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocArgs[1] = self;
        BSTArrayBase_SetAllocSize(&self->size, allocArgs, cur, req, 0xC);
    }
}
