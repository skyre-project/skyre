// name: BSTArray::AddUnique  // src: GUESS (confidence: medium) (linear scan for value, else grows via ReserveSlot sub_140ce0a20 and stores it, returning index)
// sub_140179ef0: cloned from sub_1404d15e0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140179ef0 -- BSTArray<void*> AddUnique(&val): linear find, else grow via sub_140ce0a20 and store
#include "types/_nested.h"

namespace {
// Struct_140179ef0_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140179ef0_val {
    void* element;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140179ef0_val) == 0x8, "Struct_140179ef0_val layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" unsigned sub_140179ef0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, Struct_140179ef0_val* val /* src: GUESS (medium) */) {
    unsigned found = 0xFFFFFFFFu, prevFound = 0xFFFFFFFFu, idx = 0;  // src: GUESS (medium) index scan state
    unsigned count = arr->size;  // src: GUESS (high) element count at arr[2]
    if (count) {
        do {
            found = idx;
            if (prevFound != 0xFFFFFFFFu) return prevFound;
            if (((void**)arr->data)[idx] != val->element) found = 0xFFFFFFFFu;
            idx++;
            prevFound = found;
        } while (idx < count);
    }
    if (found == 0xFFFFFFFFu) {
        struct {
            void* vt;
            void** a;
        } fn = {vtbl_1417e16e8, (void**)arr};  // src: GUESS (low) allocator callback block (vt, a)
        try {
            found = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->capacity, 8);
        } catch (...) { throw; }
        if (found != 0xFFFFFFFFu) ((void**)arr->data)[found] = val->element;
    }
    return found;  // src: GUESS (low)
}
