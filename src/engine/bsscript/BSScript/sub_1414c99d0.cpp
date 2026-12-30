// name: ConstructFixedStringRange  // src: GUESS (confidence: medium) (loops count times copy-constructing 8-byte BSFixedString slots from arr+8 starting at first; array i)
#include "skd_ints.h"

namespace {
// Struct_1414c99d0_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414c99d0_unk08_el {
    unsigned char unk00[0x8];  // 00
};
}
// sub_1414c99d0 -- BSTArray<BSFixedString>: copy-construct count empty strings starting at index first
// (data at +8, 8-byte elements).

namespace {
// Struct_1414c99d0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c99d0_arr {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c99d0_arr) == 0x10, "Struct_1414c99d0_arr layout");
}
extern "C" {
void* InputEvent_QUserEvent_7eed0();
void BSFixedString_ctor_b1040(void* dst, void* src);
}

extern "C" void sub_1414c99d0(Struct_1414c99d0_arr* arr /* src: GUESS (medium) */, unsigned first /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (high)
        // Walk forward from element `first`, constructing one slot per iteration.
        char* elem = (char*)&((Struct_1414c99d0_unk08_el*)arr->entries)[(unsigned long long)first];  // src: GUESS (medium)
        do {
            BSFixedString_ctor_b1040(elem, InputEvent_QUserEvent_7eed0());
            elem += 8;
            --remaining;
        } while (remaining);
    }
}
