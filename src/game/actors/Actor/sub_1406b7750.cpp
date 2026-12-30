// name: BSTArrayBase_ReserveGrow  // src: GUESS (confidence: medium) (computes size+n against capacity masked from arr[0], grows via allocator functor on overflow)
// BSTArray reserve: if (size + n > capacity) grow via small-array allocator functor.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406b7750_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b7750_arr {
    unsigned int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b7750_arr) == 0x14, "Struct_1406b7750_arr layout");
}

extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_141835d38[];

extern "C" long long sub_1406b7750(Struct_1406b7750_arr* arr /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned requested = (unsigned)count + arr->count;  // src: GUESS (medium) -- size + n
    unsigned capacity = arr->capacity & 0x7FFFFFFF;  // src: GUESS (medium) -- high bit is a flag, masked off
    if (requested > capacity) {
        void* allocFunctor[4];  // src: GUESS (low) -- 4-slot allocator functor
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_8_vftable;
        allocFunctor[1] = arr;
        try {
            // Known callee: BSTArray_ResizeCapacity
            return BSTArrayBase_SetAllocSize(&arr->count, &allocFunctor[0], capacity, requested, 8);
        } catch (...) {
            throw;
        }
    }
    return 0;
}
