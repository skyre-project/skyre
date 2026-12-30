// name: ZeroRecordRange  // src: GUESS (confidence: low) (zeroes count 24-byte records from firstIndex in the array at *arrayRef; no caller names)
#include "skd_ints.h"

namespace {
// Struct_14017e460_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14017e460_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14017e460_unk00_el) == 0x18, "Struct_14017e460_unk00_el layout");
}
// Zero `count` consecutive 24-byte records of the array at *arrayRef, starting at firstIndex.

namespace {
// Struct_14017e460_arrayRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017e460_arrayRef {
    Struct_14017e460_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017e460_arrayRef) == 0x8, "Struct_14017e460_arrayRef layout");
}
extern "C" void sub_14017e460(Struct_14017e460_arrayRef* arrayRef /* src: GUESS (medium) */, unsigned int firstIndex /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */) {
    try {
        if (count) {
            unsigned long long* records = (unsigned long long*)(arrayRef->entries)[firstIndex].unk00;  // src: GUESS (medium)
            s64 remaining = count;  // src: GUESS (medium)
            do {
                records[0] = 0;
                records[1] = 0;
                records[2] = 0;
                records += 3;
                --remaining;
            } while (remaining);
        }
    } catch (...) {
        throw;
    }
}
