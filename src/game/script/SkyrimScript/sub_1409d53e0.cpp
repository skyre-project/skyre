// name: BSTArray_ZeroConstructElements  // src: GUESS (confidence: medium) (zeroes 16-byte elements from data pointer at +8; sole caller is BSTArray::SetSize)
#include "skd_ints.h"

namespace {
// Struct_1409d53e0_cursor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409d53e0_cursor {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1409d53e0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d53e0_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1409d53e0_unk08_el) == 0x10, "Struct_1409d53e0_unk08_el layout");
}
// sub_1409d53e0: zero-construct a3 16-byte elements starting at element a2 of the array whose data pointer is at a1+8.
// Returns the address one past the last element zeroed (start address when a3 == 0).

namespace {
// Struct_1409d53e0_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d53e0_array {
    unsigned char _pad_0[0x8];
    Struct_1409d53e0_unk08_el* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d53e0_array) == 0x10, "Struct_1409d53e0_array layout");
}
extern "C" unsigned long long* sub_1409d53e0(Struct_1409d53e0_array* array /* src: GUESS (medium) */, unsigned first_index /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    // array holds its data pointer at +8; each element is 16 bytes
    unsigned long long* cursor = (unsigned long long*)(array->entries)[first_index].unk00;  // src: GUESS (medium)
    for (u64 remaining = count; remaining; --remaining) {  // src: GUESS (high)
        cursor[0] = 0;
        ((Struct_1409d53e0_cursor*)cursor)->unk08 = 0;
        cursor += 2;
    }
    return cursor;  // src: GUESS (low)
}
