// flags: -EHs
// name: BSTArray::Append  // src: GUESS (confidence: medium) (grows via allocator, stores value at returned index)
// sub_1402d3ca0: BSTArray-style append: grow through the allocator functor (sub_140ce0a20), then store *value at the
// returned index. Returns the index (or -1 on failure).
#include "types/_nested.h"

namespace {
// Struct_1402d3ca0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d3ca0_value {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402d3ca0_value) == 0x8, "Struct_1402d3ca0_value layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" void* vtbl_1417e16e8[];

namespace {
struct AllocFunctor {
    void** volatile vt;
    void* self;
    ~AllocFunctor() { vt = vtbl_1417e16e8; }
};
}

extern "C" unsigned sub_1402d3ca0(clib::BSTArray<void>* array /* src: GUESS (high) */, Struct_1402d3ca0_value* value /* src: GUESS (high) */) {
    unsigned index;  // src: GUESS (medium)
    {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = vtbl_1417e16e8;
        allocator.self = array;
        index = BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);  // src: GUESS (low)
    }
    if (index != 0xFFFFFFFFu) {
        void** data = (void**)array->data;
        data[index] = value->unk00;
    }
    return index;  // src: GUESS (low)
}
