// name: BSTArray_Append  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores *item at the returned index, returns index)
// sub_1405eb030: append-slot helper for BSTArray<void*>; allocates via functor and stores *a2 at returned index
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405eb030_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405eb030_item {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1405eb030_item) == 0x8, "Struct_1405eb030_item layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
struct AllocFrame {
    unsigned long long state;
    AllocFunctor f;
    ~AllocFrame() {}
};
}

extern "C" unsigned sub_1405eb030(clib::BSTArray<void>* arr /* src: GUESS (medium) */, Struct_1405eb030_item* item /* src: GUESS (medium) */) {
    AllocFrame frame;  // src: GUESS (medium) allocator frame passed to sub_140ce0a20
    frame.f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    frame.f.owner = arr;
    unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &frame.f,  // src: GUESS (low)
                                                   arr->capacity, 8);  // src: GUESS (medium) returns slot index or -1
    if (index != 0xFFFFFFFFu) {
        void** data = (void**)arr->data;  // src: GUESS (medium) element buffer
        data[index] = item->unk00;
    }
    return index;  // src: GUESS (low)
}
