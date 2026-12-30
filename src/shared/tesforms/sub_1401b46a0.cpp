// name: BSTArray_PushBackPointer  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores the item pointer at data[idx], returns the index)
// BSTArray<void*> index-insert helper: allocates slot via sub_140ce0a20 and stores *item at data[idx].
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401b46a0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b46a0_item {
    void* element;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1401b46a0_item) == 0x8, "Struct_1401b46a0_item layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1401b46a0(clib::BSTArray<void>* arr /* src: GUESS (high) */, Struct_1401b46a0_item* item /* src: GUESS (medium) */) {
    try {
        struct Functor {
            void* vt;
            char* arr;
        };
        Functor functor;  // src: GUESS (low) allocator callback context
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = (char*)arr;
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &functor,  // src: GUESS (low)
                                                     arr->capacity, 8);
        // 0xFFFFFFFF means the allocation failed; nothing is stored then
        if (idx != 0xFFFFFFFFu)
            ((void**)(*(char**)arr))[(unsigned long long)idx] = item->element;
        return idx;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
