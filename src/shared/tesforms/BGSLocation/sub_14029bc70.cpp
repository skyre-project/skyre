// name: BSTArray_ReserveForAdd  // src: GUESS (confidence: medium) (computes size+addCount vs capacity at +8, grows via allocator functor on overflow)
// sub_14029bc70: BSTArray grow-if-needed (cap at +8, size at +0x10, grows via heap allocator functor)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];

extern "C" unsigned char sub_14029bc70(clib::BSTArray<void>* array /* src: GUESS (high) */, int addCount /* src: GUESS (medium) */) {
    try {
        unsigned cap = array->capacity;  // src: GUESS (high)
        unsigned req = (unsigned)addCount + array->size;  // src: GUESS (high)
        if (req > cap) {
            void* allocFunctor[2];  // src: GUESS (medium) allocator functor {vtable, array}
            allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocFunctor[1] = array;
            return BSTArrayBase_SetAllocSize(&array->size, allocFunctor, cap, req, 0x18);
        }
    } catch (...) {
        throw;
    }
    unsigned char result;  // src: GUESS (low) fall-through return value is not set
    return result;
}
