// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *a2 at data[index] with 8-byte elements)
// BSTArray<T> slot append: allocate via inline functor at a1+0x10, store *a2 at data[index].
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct BSTArrayFn {
    void* vt;  // src: GUESS (medium) functor vtable pointer
    void* self;  // src: GUESS (medium) array pointer the functor works on
    void* pad[2];  // src: GUESS (low) unused functor padding
};
}

extern "C" unsigned sub_1407697f0(clib::BSTArray<void>* object /* src: GUESS (low) */, u64* element /* src: GUESS (medium) */) {
    try {
        BSTArrayFn f;  // src: GUESS (medium) allocator functor passed to sub_140ce0a20
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = object;
        unsigned slotIndex = BSTArrayBase_AddUninitialized(&object->size, &f,  // src: GUESS (low)
                                                           object->capacity, 8);  // src: GUESS (medium) returned slot index, 0xFFFFFFFF = failure
        if (slotIndex != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)object))[slotIndex] = *element;
        return slotIndex;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
