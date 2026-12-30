// name: GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor::operator  // src: GUESS (confidence: high) (hashes tab stops, indents, leading, margins and flags of the wrapped paragraph format for the allocator's table)
// sub_140dfda60 -- hash a form-search key record (*p2): when bit6 of the flags short (+0x1a) is set, djb-style hash
// (seed 0x1505, multiplier 0x1003f) over the pascal-string at +8; then xor in the optional 16-bit fields selected by flag
// bits 1..5 (each shifted into its own lane) and fold the flag bits themselves into the result.

namespace {
// Struct_140dfda60_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfda60_key {
    void* record;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140dfda60_key) == 0x8, "Struct_140dfda60_key layout");
}

// Opaque_140dfda60_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dfda60_unused;

namespace {
// Struct_140dfda60_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dfda60_rec {
    unsigned char _pad_0[0x8];
    void* pascalStr;                        // 08  src: GUESS (low)
    unsigned short unk10;               // 10
    short unk12;                        // 12
    short unk14;                        // 14
    unsigned short unk16;               // 16
    unsigned short unk18;               // 18
    unsigned short flags;               // 1A  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dfda60_rec) == 0x20, "Struct_140dfda60_rec layout");
}
extern "C" unsigned long long sub_140dfda60(Opaque_140dfda60_unused* unused, Struct_140dfda60_key* key /* src: GUESS (medium) */) {
    Struct_140dfda60_rec* rec = (Struct_140dfda60_rec*)key->record;  // src: GUESS (medium)
    unsigned short flags = rec->flags;  // src: GUESS (medium)
    unsigned char lowFlags = flags;  // src: GUESS (medium)
    unsigned long long hash = 0;  // src: GUESS (high)
    if (((lowFlags >> 6) & 1) != 0) {
        int* pascalStr = (int*)rec->pascalStr;  // src: GUESS (medium)
        hash = 0;
        if (pascalStr != 0) {
            hash = 0x1505;
            unsigned long long byteIdx = (unsigned long long)(*pascalStr + 1) << 2;  // src: GUESS (low)
            unsigned long long remaining = *pascalStr + 1;  // src: GUESS (low)
            while (remaining != 0) {
                hash = hash * 0x1003f + (unsigned long long)*(unsigned char*)((char*)pascalStr + (byteIdx - 1));
                byteIdx = byteIdx - 1;
                remaining = byteIdx;
            }
        }
    }
    if (((lowFlags >> 1) & 1) != 0) hash = hash ^ rec->unk10;
    if (((lowFlags >> 2) & 1) != 0) hash = hash ^ (unsigned long long)((long long)rec->unk12 << 8);
    if (((lowFlags >> 3) & 1) != 0) hash = hash ^ (unsigned long long)((long long)rec->unk14 << 0xc);
    if (((lowFlags >> 4) & 1) != 0) hash = hash ^ ((unsigned long long)rec->unk16 << 0x10);
    if (((lowFlags >> 5) & 1) != 0) hash = hash ^ ((unsigned long long)rec->unk18 << 0x12);
    return hash ^ ((unsigned long long)((flags & 0x8080) == 0x8080) | (unsigned long long)((flags >> 8) & 6) | ((unsigned long long)flags << 9)) ^
           (unsigned long long)((flags >> 1) & 0xc00);
}
