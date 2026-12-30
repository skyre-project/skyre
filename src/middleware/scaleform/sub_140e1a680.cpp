// name: GFxFontData::GetGlyphIndex  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.767; declared int GFxFontData::GetGlyphIndex(unsigned short)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e1a680: 16-bit key hash-chain lookup in table at this+0x48; returns value word or -1
#include "types/GFxFontData.h"
#include <windows.h>

namespace {
// Struct_140e1a680_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e1a680_unk18_el {
    unsigned char entries[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140e1a680_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1a680_v2 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char entries[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1a680_v2) == 0x20, "Struct_140e1a680_v2 layout");
}

namespace {
// Struct_140e1a680_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1a680_v7 {
    unsigned char _pad_0[0x2];
    unsigned short glyphIndex;  // 02  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140e1a680_v7) == 0x8, "Struct_140e1a680_v7 layout");
}

namespace {
// Struct_140e1a680_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1a680_v6 {
    unsigned long long nextIndex;           // 00  src: GUESS (medium)
    unsigned short code;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140e1a680_v6) == 0x10, "Struct_140e1a680_v6 layout");
}
extern "C" long long sub_140e1a680(GFxFontData* self, unsigned short code) {
    Struct_140e1a680_v2* codeTable = (Struct_140e1a680_v2*)self->CodeTable;
    if (!codeTable) return 0xFFFFFFFFLL;
    unsigned long long unk08 = codeTable->sizeMask;
    long long homeSlot = (unsigned short)(unk08 & code);
    long long unk00 = homeSlot;
    Struct_140e1a680_v6* entry = &((Struct_140e1a680_v6*)codeTable)[homeSlot + 1];
    if (entry->nextIndex == 0xFFFFFFFFFFFFFFFEULL ||
        (unsigned short)(unk08 & entry->code) != (unsigned short)homeSlot)
        return 0xFFFFFFFFLL;
    while ((unsigned short)(unk08 & entry->code) != (unsigned short)homeSlot ||
           entry->code != code) {
        unk00 = entry->nextIndex;
        if (unk00 == -1) return 0xFFFFFFFFLL;
        entry = &((Struct_140e1a680_v6*)codeTable)[unk00 + 1];
    }
    if (unk00 >= 0) {
        Struct_140e1a680_v7* foundEntry = (Struct_140e1a680_v7*)&((Struct_140e1a680_unk18_el*)(&codeTable->entries))[unk00];
        if (foundEntry) return foundEntry->glyphIndex;
    }
    return 0xFFFFFFFFLL;
}
