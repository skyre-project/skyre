// name: BSTArray_ReserveElements  // src: GUESS (confidence: medium) (computes size+count vs capacity, grows via allocator functor only when exceeded)
// sub_14029bc20: BSTArray-style reserve check (grow via heap allocator functor when size+n > capacity)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

extern "C" void sub_14029bc20(clib::BSTArray<void>* self, int count /* src: GUESS (medium) */) {
    try {
        unsigned cap = self->capacity;  // src: GUESS (high)
        unsigned req = (unsigned)count + self->size;  // src: GUESS (high)
        if (req > cap) {
            // allocator functor: vtable-like slot plus array pointer, filled before the grow call
            void* allocArgs[4];  // src: GUESS (medium)
            allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs[1] = self;  // array pointer handed to the allocator
            // BSTArray_ResizeCapacity: grows storage so it can hold req elements
            BSTArrayBase_SetAllocSize(&self->size, allocArgs, cap, req, 0x18);
        }
    } catch (...) {
        throw;
    }
}
