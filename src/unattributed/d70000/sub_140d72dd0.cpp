// name: GMsgFormat::NextFormatter  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GMsgFormat::NextFormatter: in the exe behind MakeString; finds the next parameter for the current argument; the FormatD1 functions loop on it)
// sub_140d72dd0: scans the 24-byte entries from the current index (u16 at +0xc) for a type-1 entry whose byte at +0x11
// equals the byte at +9; entries 0..15 are inline at +0x60, the rest are in the array at +0x48 (biased by -0x180)
#include "types/Struct_140d70d40.h"
#include <stdint.h>

namespace {
// Struct_140d72dd0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d72dd0_self {
    unsigned char _pad_0[0x60];
    unsigned char inlineRecords[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d72dd0_self) == 0x68, "Struct_140d72dd0_self layout");
}

namespace {
// Struct_140d72dd0_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d72dd0_ent {
    int recordType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xD];
    unsigned char matchKey;  // 11  src: GUESS (low)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140d72dd0_ent) == 0x18, "Struct_140d72dd0_ent layout");
}

extern "C" char sub_140d72dd0(Struct_140d70d40* self /* src: GUESS (medium) */) {
    uint64_t count = self->recordCount;  // src: GUESS (medium)
    uint64_t idx = self->firstArgIndex;  // src: GUESS (medium)
    char advance = 1;  // src: GUESS (medium)
    self->currentRecordIndex = -1;
    if (idx >= count)
        return 0;
    int64_t off = 0x18 * (int64_t)idx;  // src: GUESS (low)
    for (;; off += 0x18) {
        char* base = (idx >= 0x10) ? (char*)((int64_t)self->heapRecords - 0x180) : (char*)((Struct_140d72dd0_self*)self)->inlineRecords;  // src: GUESS (medium)
        Struct_140d72dd0_ent* ent = (Struct_140d72dd0_ent*)(base + off);  // src: GUESS (medium)
        if (ent->recordType != 1) {
            if (advance)
                ++self->firstArgIndex;
        } else {
            if (ent->matchKey == self->unk09)
                break;
            advance = 0;
        }
        if (++idx >= count)
            return 0;
    }
    if (advance)
        ++self->firstArgIndex;
    self->currentRecordIndex = (int64_t)idx;
    return 1;
}
