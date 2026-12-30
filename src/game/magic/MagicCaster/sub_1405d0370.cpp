// name: InitializeEntryRange  // src: GUESS (confidence: low) (loops count times writing 12-byte entries of {-1, 0, 0} from a base index; returns end cursor)
#include "skd_ints.h"

namespace {
// Struct_1405d0370_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d0370_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1405d0370_unk00_el) == 0xC, "Struct_1405d0370_unk00_el layout");
}

namespace {
// Struct_1405d0370_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d0370_cursor {
    unsigned char _pad_0[0x4];
    unsigned char unk04;  // 04
    unsigned char _pad_5[0x3];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1405d0370_cursor) == 0xC, "Struct_1405d0370_cursor layout");
}

namespace {
// Struct_1405d0370_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d0370_records {
    Struct_1405d0370_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d0370_records) == 0x8, "Struct_1405d0370_records layout");
}

extern "C" char* sub_1405d0370(Struct_1405d0370_records* records /* src: GUESS (low) */, unsigned index /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */) {
    Struct_1405d0370_cursor* cursor = (Struct_1405d0370_cursor*)(records->entries)[index].unk00;  // cursor = element at index, 12-byte stride (src: GUESS (low))
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        do {
            // each 12-byte entry: {uint32 -1, uint8 0, uint32 0}
            *(unsigned*)cursor = 0xffffffffu;
            cursor->unk04 = 0;
            cursor->unk08 = 0;
            ++cursor;
            --remaining;
        } while (remaining);
    }
    return (char*)cursor;  // src: GUESS (low)
}
