// name: BSTArray::Push  // src: GUESS (confidence: medium) (calls BSTArrayBase::ReserveSlot to grow, then stores *value at the returned index)
// sub_1402808e0: cloned from sub_1401b4710 (same instruction shape; address references re-pointed by shapeclone.py)
// BSTArray<void*> push_back (grow via allocator functor; functor dtor runs on unwind only)
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_1402808e0_array: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402808e0_array {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402808e0_array) == 0x10, "Struct_1402808e0_array layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void dtor_14010fd00(void*);
extern "C" char vtbl_1417e16e8[];
struct AllocFn23 {
    void* vt;
    void* arr;
};
extern "C" void sub_1402808e0(clib::BSTArray<void>* array /* src: GUESS (medium) */, s64* value /* src: GUESS (medium) */) {
    AllocFn23 allocator;  // src: GUESS (medium) (grow functor passed to the reserve call)
    allocator.vt = vtbl_1417e16e8;
    allocator.arr = array;
    unsigned index;  // src: GUESS (medium) (slot index returned by grow, or 0xffffffff on failure)
    try {
        index = BSTArrayBase_AddUninitialized(&array->size, &allocator, ((Struct_1402808e0_array*)array)->capacity, 8);
    } catch (...) {
        dtor_14010fd00(&allocator);
        throw;
    }
    if (index != 0xffffffffu) {
        s64* slot = (long long*)array->data + index;  // src: GUESS (medium) (element address in the buffer)
        *slot = *value;
    }
}
