// name: BSTArray_BSFixedString::ReleaseRange  // src: GUESS (confidence: medium) (loops count elements from data+8 at index first, calling per-string release BSFixedString dtor/decre)
#include "skd_ints.h"
// sub_1414c9c00 -- BSTArray<BSFixedString>: release count strings starting at index first (data at +8).

namespace {
// Struct_1414c9c00_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c9c00_array {
    unsigned char _pad_0[0x8];
    void* strings;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c9c00_array) == 0x10, "Struct_1414c9c00_array layout");
}
extern "C" void BSFixedString_Release(void* str /* src: GUESS (medium) */);  // 140eb1100

extern "C" void sub_1414c9c00(Struct_1414c9c00_array* array /* src: GUESS (medium) */, unsigned first /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        char* elem = (char*)array->strings + ((unsigned long long)first << 3);  // src: GUESS (medium)
        do {
            BSFixedString_Release(elem);
            elem += 8;
            --remaining;
        } while (remaining);
    }
}
