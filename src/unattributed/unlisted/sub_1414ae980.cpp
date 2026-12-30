// name: InitStringEntryRange  // src: GUESS (confidence: low) (zeroes count 16-byte entries from buffer at arr+8 starting at index first, returns end pointer)
#include "skd_ints.h"

namespace {
// Struct_1414ae980_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414ae980_unk08_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1414ae980_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414ae980_entry {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
// sub_1414ae980 -- string-entry array: zero-construct count entries (16 B each) starting at index first.

namespace {
// Struct_1414ae980_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ae980_arr {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ae980_arr) == 0x10, "Struct_1414ae980_arr layout");
}
extern "C" void* sub_1414ae980(Struct_1414ae980_arr* arr /* src: GUESS (medium) */, unsigned first /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    unsigned long long* entry = (unsigned long long*)&((Struct_1414ae980_unk08_el*)arr->entries)[(unsigned long long)first];  // src: GUESS (medium)
    if (count) {
        u64 remaining = count;  // src: GUESS (high)
        do {
            entry[0] = 0;
            ((Struct_1414ae980_entry*)entry)->unk08 = 0;
            entry += 2;
            --remaining;
        } while (remaining);
    }
    return entry;  // src: GUESS (low)
}
