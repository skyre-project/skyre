// name: BSTArrayBase::GrowForAppend  // src: GUESS (confidence: medium) (compares size+delta against capacity at +0x10, grows via allocator functor at +0x18)
// sub_1404d1800: if (a2 + a1->+0x18 > a1->+0x10), grow array at a1+0x18 via scrap-allocator functor.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417efb40[];

extern "C" unsigned char sub_1404d1800(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, int delta /* src: GUESS (medium) */) {
    unsigned cur = self->capacity;  // src: GUESS (medium)
    unsigned req = (unsigned)delta + self->size;  // src: GUESS (medium)
    try {
        // Grow only when the requested size exceeds the current capacity.
        if (req > cur) {
            void* alloc[2];  // src: GUESS (medium)
            alloc[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            alloc[1] = self;
            return BSTArrayBase_SetAllocSize(&self->size, alloc, cur, req, 0x20);
        }
    } catch (...) {
        throw;
    }
    return 0;
}
