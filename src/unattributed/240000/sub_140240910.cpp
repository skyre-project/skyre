// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (calls BSTArrayBase::ReserveSlot then stores value at returned index, a push_back shape)
// BSTArray<void*> push_back (grow via allocator functor; functor dtor runs on unwind only)
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_140240910_array: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140240910_array {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140240910_array) == 0x10, "Struct_140240910_array layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void dtor_14010fd00(void*);
extern "C" char vtbl_1417e16e8[];
struct AllocFn23 {
    void* vt;
    void* arr;
};
extern "C" void sub_140240910(clib::BSTArray<void>* array /* src: GUESS (medium) */, s64* value /* src: GUESS (medium) */) {
    AllocFn23 allocator;  // src: GUESS (medium) growth functor passed to the grow routine
    allocator.vt = vtbl_1417e16e8;
    allocator.arr = array;
    unsigned index;  // src: GUESS (medium) slot index returned by grow, 0xffffffff on failure
    try {
        index = BSTArrayBase_AddUninitialized(&array->size, &allocator, ((Struct_140240910_array*)array)->capacity, 8);
    } catch (...) {
        dtor_14010fd00(&allocator);
        throw;
    }
    if (index != 0xffffffffu) {
        s64* slot = (long long*)array->data + index;  // src: GUESS (medium) element address in data buffer
        *slot = *value;
    }
}
