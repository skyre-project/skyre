// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves slot via BSTArrayBase::ReserveSlot, stores *item at data[index], returns index or -1)
// BSTArray push-back helper: reserve slot via sub_140ce0a20, store *item into data[idx], return idx (or -1).
#include "types/BSTEventSource.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140950830_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140950830_item {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140950830_item) == 0x8, "Struct_140950830_item layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct AllocFunctor {
    void* vt;
    void* self;
    void* pad[2];
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140950830(BSTEventSource* self /* src: GUESS (high) */, Struct_140950830_item* item /* src: GUESS (medium) */) {
    Arr* arr = (Arr*)self;  // src: GUESS (medium)
    AllocFunctor alloc;  // src: GUESS (medium)
    alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    alloc.self = self;
    unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &alloc, arr->cap, 8);  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu)
        arr->data[index] = item->unk00;
    return index;  // src: GUESS (low)
}
