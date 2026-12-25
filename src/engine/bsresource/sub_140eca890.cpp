// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves one slot via ReserveSlot, stores *value at returned index, returns index or -1)
// sub_140eca890 -- BSTArray<void*> (heap allocator) push-back: reserves one slot at the end of the
// array (size at +0x8, base at +0x10 for the array bookkeeping, data pointer at +0x0) via the
// BSTArrayBase add-uninitialized routine and, when it succeeded (index != -1), stores *value there.
// Returns the new element's index (or -1).
#include "types/_nested.h"

namespace {
// Struct_140eca890_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eca890_value {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140eca890_value) == 0x8, "Struct_140eca890_value layout");
}

extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20

namespace {
struct HeapFunctor {
    void* vt;
    void* owner;
    HeapFunctor(void* o) : vt(vtbl_1417e16e8), owner(o) {}
    ~HeapFunctor() {}
};
}

extern "C" unsigned sub_140eca890(clib::BSTArray<void>* self /* src: GUESS (high) */, Struct_140eca890_value* value /* src: GUESS (medium) */) {
    HeapFunctor functor((char*)self);  // src: GUESS (medium) (allocator functor bound to this array)
    unsigned index;  // src: GUESS (medium)
    try {
        index = BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    if (index != 0xFFFFFFFFu) {
        ((void**)(*(char**)self))[index] = value->unk00;
    }
    return index;  // src: GUESS (low)
}
