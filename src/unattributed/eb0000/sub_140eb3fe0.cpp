// name: AllocateSufficient<BSFixedString,BSTArrayHeapAllocator>  // src: FO4_PDB (order: between 140eb3e80 and 140eb4380; bytes alike, no other candidate close, callees or strings agree; FO4 size 64, here 74)
// sub_140eb3fe0: BSTArray grow-if-needed check (size + count > capacity -> grow via heap allocator functor)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];

extern "C" char sub_140eb3fe0(clib::BSTArray<void>* array /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    try {
        unsigned cap = array->capacity;
        unsigned newSize = (unsigned)count + array->size;  // src: GUESS (medium)
        if (newSize > cap) {
            // allocator functor: {allocator table, owning array}
            void* allocArgs[2];  // src: GUESS (high)
            allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs[1] = array;
            return BSTArrayBase_SetAllocSize(&array->size, allocArgs, cap, newSize, 8);
        }
        return 0;
    } catch (...) {
        throw;
    }
}
