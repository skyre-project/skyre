// name: BSTArray::Push  // src: GUESS (confidence: medium) (grows array via ReserveSlot, then stores value at returned index; a push_back shape)
// BSTArray<void*> push_back (grow via allocator functor; functor dtor runs on unwind only)
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_140240980_array: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140240980_array {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140240980_array) == 0x10, "Struct_140240980_array layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void dtor_14010fd00(void*);
extern "C" char vtbl_1417e16e8[];
struct AllocFn23 {
    void* vt;
    void* arr;
};
extern "C" void sub_140240980(clib::BSTArray<void>* array /* src: GUESS (medium) */, s64* value /* src: GUESS (medium) */) {
    AllocFn23 allocFn;  // src: GUESS (medium)
    allocFn.vt = vtbl_1417e16e8;
    allocFn.arr = array;
    unsigned index;  // src: GUESS (medium)
    try {
        // sub_140ce0a20 = BSTArrayBase::ReserveSlot
        index = BSTArrayBase_AddUninitialized(&array->size, &allocFn, ((Struct_140240980_array*)array)->capacity, 8);
    } catch (...) {
        dtor_14010fd00(&allocFn);
        throw;
    }
    // 0xffffffff means the grow failed; nothing to store
    if (index != 0xffffffffu) {
        s64* slot = (long long*)array->data + index;  // src: GUESS (medium)
        *slot = *value;
    }
}
