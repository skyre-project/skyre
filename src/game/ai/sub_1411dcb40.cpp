// name: ProcessRecordRange  // src: GUESS (confidence: low) (loops count times over 0x48-byte records from an array base, calling one per-record function)
#include "skd_ints.h"

namespace {
// Struct_1411dcb40_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411dcb40_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_1411dcb40_unk00_el) == 0x48, "Struct_1411dcb40_unk00_el layout");
}

namespace {
// Struct_1411dcb40_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dcb40_records {
    Struct_1411dcb40_unk00_el* nodes;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411dcb40_records) == 0x8, "Struct_1411dcb40_records layout");
}
// sub_1411dcb40: for a3 records of 0x48 bytes starting at (*a1 + a2*0x48), call sub_141203e30 on each.
extern "C" void BSPathingNode_dtor(void* self /* src: GUESS (medium) */);  // 141203e30: AIProcess::Reset per known names

extern "C" void sub_1411dcb40(Struct_1411dcb40_records* records /* src: GUESS (medium) */, unsigned int first /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (high) loop counter from count
        char* rec = (char*)(records->nodes)[first].unk00;  // src: GUESS (medium) first record address
        do {
            BSPathingNode_dtor(rec);
            rec += 0x48;
            --remaining;
        } while (remaining);
    }
}
