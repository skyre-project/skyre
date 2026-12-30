// name: ProcessRecordRange  // src: GUESS (confidence: low) (loops count times over 0x30-byte records from self+8 at firstIndex, calling one per-record handler)
#include "skd_ints.h"

namespace {
// Struct_1411f7d20_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f7d20_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1411f7d20_unk08_el) == 0x30, "Struct_1411f7d20_unk08_el layout");
}
// sub_1411f7d20: for a3 records (stride 0x30) starting at *(a1+8)+0x30*a2, call sub_1411b6ab0 on each.

namespace {
// Struct_1411f7d20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f7d20_self {
    unsigned char _pad_0[0x8];
    Struct_1411f7d20_unk08_el* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f7d20_self) == 0x10, "Struct_1411f7d20_self layout");
}
extern "C" long long BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0

extern "C" long long sub_1411f7d20(Struct_1411f7d20_self* self /* src: GUESS (medium) */, unsigned int firstIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    long long lastResult;  // src: GUESS (medium)
    if (count) {
        u64 remainingCount = count;  // src: GUESS (high)
        // each record is 0x30 bytes
        char* recordPtr = (char*)(self->entries)[firstIndex].unk00;  // src: GUESS (high)
        do {
            lastResult = BSPathingLocation_dtor_b6ab0(recordPtr);  // src: GUESS (low)
            recordPtr += 0x30;
            --remainingCount;
        } while (remainingCount);
    }
    return lastResult;  // src: GUESS (low)
}
