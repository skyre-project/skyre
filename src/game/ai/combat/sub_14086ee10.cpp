// name: BSTArray_ReserveForAdd  // src: GUESS (confidence: medium) (computes size+addCount vs capacity, grows via allocator functor only when exceeded)
// sub_14086ee10: BSTArray grow check (if size+n > capacity, call grow with heap allocator functor)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];

extern "C" void sub_14086ee10(clib::BSTArray<void>* array /* src: GUESS (medium) */, int addCount /* src: GUESS (medium) */) {
    unsigned capacity = array->capacity;  // src: GUESS (medium)
    unsigned required = (unsigned)addCount + array->size;  // src: GUESS (medium)
    if (required > capacity) {
        void* allocator[2];  // src: GUESS (medium) heap allocator functor {vtbl, array}
        try {
            allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocator[1] = array;
            BSTArrayBase_SetAllocSize(&array->size, allocator, capacity, required, 8);
        } catch (...) {
            throw;
        }
    }
}
