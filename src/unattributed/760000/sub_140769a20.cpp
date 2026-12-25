// name: BSTArray_PushBackPointer  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores *item at returned index, returns index)
// BSTArray append: allocate a slot via functor and store *a2 at that index (sub_140769a20)
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140769a20_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140769a20_item {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140769a20_item) == 0x8, "Struct_140769a20_item layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* arr;
    void* pad[2];
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_140769a20(clib::BSTArray<void>* arr /* src: GUESS (medium) */, Struct_140769a20_item* item /* src: GUESS (medium) */) {
    AllocFunctorLocal functor;  // src: GUESS (low)
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.arr = arr;
    unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8);  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu) {
        void** slots = (void**)arr->data;  // src: GUESS (medium)
        slots[index] = item->unk00;
    }
    return index;  // src: GUESS (low)
}
