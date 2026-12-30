// name: BSTArray_AddUnique  // src: GUESS (confidence: medium) (linear scan for value, else grows array via ReserveSlot and stores it)
// sub_1403c9860: cloned from sub_1404d15e0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403c9860 -- BSTArray<void*> AddUnique(&val): linear find, else grow via sub_140ce0a20 and store
#include "types/_nested.h"

namespace {
// Struct_1403c9860_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c9860_value {
    void* item;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c9860_value) == 0x8, "Struct_1403c9860_value layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" unsigned sub_1403c9860(clib::BSTArray<void>* array /* src: GUESS (high) */, Struct_1403c9860_value* value /* src: GUESS (high) */) {
    unsigned result = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned prev = 0xFFFFFFFFu;  // src: GUESS (low)
    unsigned i = 0;  // src: GUESS (low)
    unsigned size = array->size;  // src: GUESS (medium)
    if (size) {
        do {
            result = i;
            if (prev != 0xFFFFFFFFu) return prev;
            if (((void**)array->data)[i] != value->item) result = 0xFFFFFFFFu;
            i++;
            prev = result;
        } while (i < size);
    }
    if (result == 0xFFFFFFFFu) {
        struct {
            void* vt;
            void** a;
        } fn = {vtbl_1417e16e8, (void**)array};
        try {
            result = BSTArrayBase_AddUninitialized(&array->size, &fn, array->capacity, 8);
        } catch (...) { throw; }
        if (result != 0xFFFFFFFFu) ((void**)array->data)[result] = value->item;
    }
    return result;
}
