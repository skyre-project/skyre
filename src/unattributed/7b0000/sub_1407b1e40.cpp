// name: BSTArrayBase::PushItem  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *item at that index; push-like wrapper)
// sub_1407b1e40: BSTArray push-slot helper; reserves an index via sub_140ce0a20 and stores *a2 there if valid.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407b1e40_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b1e40_item {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1407b1e40_item) == 0x8, "Struct_1407b1e40_item layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
extern "C" unsigned sub_1407b1e40(clib::BSTArray<void>* array /* src: GUESS (medium) */, Struct_1407b1e40_item* item /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium) — functor passed to the reserve helper
    unsigned index;  // src: GUESS (high) — slot returned by sub_140ce0a20, 0xFFFFFFFF = failure
    try {
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = (char*)array;
        index = BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);  // src: GUESS (low)
        if (index != 0xFFFFFFFFu)
            ((void**)array->data)[(unsigned long long)index] = item->unk00;
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
