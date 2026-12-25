// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// BSTArray<T>::Reserve-if-needed (grow when size + n > capacity) with BSTArrayHeapAllocator functor
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

extern "C" __int64 sub_1401eb9f0(clib::BSTArray<void>* self /* src: GUESS (medium) */, int addCount /* src: GUESS (medium) */) {
    s64 result;
    try {
        unsigned capacity = self->capacity;
        unsigned required = (unsigned)addCount + self->size;  // src: GUESS (medium)
        if (required > capacity) {
            // allocator functor: vtable pointer followed by the owning array
            void* allocator[4];  // src: GUESS (low)
            allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocator[1] = self;
            return BSTArrayBase_SetAllocSize(&self->size, &allocator, capacity, required, 8);
        }
    } catch (...) {
        throw;
    }
    return result;
}
