// name: ClearArrayEntries  // src: GUESS (confidence: medium) (zeroes 24-byte {u64,u32} entries from a base index, returns the advanced cursor; owner class unknown)
#include "skd_ints.h"

namespace {
// Struct_14093c860_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093c860_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14093c860_unk00_el) == 0x18, "Struct_14093c860_unk00_el layout");
}

namespace {
// Struct_14093c860_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093c860_cursor {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_14093c860_cursor) == 0xC, "Struct_14093c860_cursor layout");
}

namespace {
// Struct_14093c860_arrayBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093c860_arrayBase {
    Struct_14093c860_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14093c860_arrayBase) == 0x8, "Struct_14093c860_arrayBase layout");
}
// sub_14093c860: zero `count` 24-byte {u64, u32} entries of the array starting at index `start`;
// returns the pointer after the last cleared entry (or the start pointer when count == 0).

extern "C" char* sub_14093c860(Struct_14093c860_arrayBase* arrayBase /* src: GUESS (medium) */, unsigned start /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    Struct_14093c860_cursor* cursor = (Struct_14093c860_cursor*)(arrayBase->entries)[start].unk00;  // src: GUESS (medium)
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        do {
            *(unsigned long long*)cursor = 0;
            cursor->unk08 = 0;
            cursor += 2;
            --remaining;
        } while (remaining);
    }
    return (char*)cursor;  // src: GUESS (low)
}
