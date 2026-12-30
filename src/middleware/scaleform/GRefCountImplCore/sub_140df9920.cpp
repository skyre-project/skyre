// name: GHashSetBase<GFxFontHandle*>::Add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a font handle in by the hash of its name and style)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140df9920: GFx font manager -- add a font handle (*a3) to the created-fonts hash set (*a1: {count, mask,
// entries {next, home, handle} of 0x18 bytes}), keyed by djb2(font name) ^ (style flags & 3); grows at load 4/5.

namespace {
// Struct_140df9920_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df9920_unk18 {
    unsigned char _pad_0[0x1C];
    unsigned int fontFlags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df9920_unk18) == 0x20, "Struct_140df9920_unk18 layout");
}

namespace {
// Struct_140df9920_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df9920_v13 {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df9920_v13) == 0x10, "Struct_140df9920_v13 layout");
}

namespace {
// Struct_140df9920_v3_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140df9920_v3::unk30; class not known)
struct Struct_140df9920_v3_unk30 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140df9920_v3_unk30) == 0x20, "Struct_140df9920_v3_unk30 layout");
}

namespace {
// Struct_140df9920_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df9920_v3 {
    unsigned char _pad_0[0x10];
    unsigned int styleFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long name;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    Struct_140df9920_v3_unk30* font;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140df9920_v3) == 0x38, "Struct_140df9920_v3 layout");
}
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const char* s, unsigned long long len, unsigned seed);  // 140cfe240
extern "C" void BSTScatterTable_Resize_fc6f0(void* tbl, void* a2, unsigned long long cap);  // 140dfc6f0

extern "C" unsigned long long sub_140df9920(void** self, void* pmemAddr /* src: GUESS (medium) */, void** key /* src: GUESS (medium) */) {
    Struct_140df9920_v3* fontHandle = (Struct_140df9920_v3*)*key;
    unsigned long long* ownNameData = (unsigned long long*)(fontHandle->name & ~3ull);
    const char* fontName;
    if ((*ownNameData & 0x7FFFFFFFFFFFFFFFull) == 0) {
        char* obj = fontHandle->font->unk18;
        typedef const char* (*Fn)(void*);
        fontName = (*(Fn**)obj)[0x78 / 8](obj);
    } else {
        fontName = (const char*)ownNameData + 0xC;
    }
    unsigned long long len = -1;
    unsigned unk10 = fontHandle->styleFlags;
    unsigned fontFlags = ((Struct_140df9920_unk18*)fontHandle->font->unk18)->fontFlags;
    do { ++len; } while (fontName[len]);
    unsigned long long nameHash = GString_BernsteinHashFunctionCIS(fontName, len, 0x1505);
    Struct_140df9920_v13* tableData = (Struct_140df9920_v13*)(*self);
    unsigned long long keyHash = ((unsigned long long)unk10 | (unsigned long long)fontFlags) & 3 ^ nameHash;
    unsigned long long cap;
    if (tableData) {
        unsigned long long unk08 = tableData->sizeMask;
        // retail +0xa9: lea rdx,[r8*4+4]; lea rcx,[rax+rax*4]; cmp rcx,rdx; jbe +0xcd (skip the resize) -- grow only
        // when 5*count > 4*(mask+1). The test was inverted here: EVERY insert doubled the table (8 entries * 2^n,
        // 0x18 bytes each: 384 MB at the 21st font handle), which exhausted the Scaleform system allocator.
        if (5 * tableData->entryCount > 4 * unk08 + 4) {
            cap = 2 * unk08 + 2;
        } else {
            goto skip;
        }
    } else {
        cap = 8;
    }
    BSTScatterTable_Resize_fc6f0(self, pmemAddr, cap);
skip:
    unsigned long long slotIndex = (((unsigned long long*)*self))[1] & keyHash;
    ++(((unsigned long long*)*self))[0];
    unsigned long long* base = (unsigned long long*)*self;
    unsigned long long nextIndex = base[3 * slotIndex + 2];
    unsigned long long* occupiedEntry = base + 3 * slotIndex;
    unsigned long long result;
    if (nextIndex != 0xFFFFFFFFFFFFFFFEull) {
        unsigned long long freeIndex = slotIndex;
        do {
            freeIndex = base[1] & (freeIndex + 1);
        } while (base[3 * freeIndex + 2] != 0xFFFFFFFFFFFFFFFEull);
        unsigned long long* freeEntry = base + 3 * freeIndex;
        unsigned long long naturalIndex = occupiedEntry[3];
        if (naturalIndex != slotIndex) {
            unsigned long long* chainLink = base + 3 * naturalIndex + 2;
            for (unsigned long long i = *chainLink; *chainLink != slotIndex; i = *chainLink)
                chainLink = base + 3 * i + 2;
            freeEntry[2] = nextIndex;
            freeEntry[3] = occupiedEntry[3];
            freeEntry[4] = occupiedEntry[4];
            *chainLink = freeIndex;
            result = (unsigned long long)*key;
            occupiedEntry[2] = 0xFFFFFFFFFFFFFFFFull;
            goto done;
        }
        freeEntry[2] = nextIndex;
        freeEntry[3] = occupiedEntry[3];
        freeEntry[4] = occupiedEntry[4];
        result = (unsigned long long)(*key);
        occupiedEntry[2] = freeIndex;
    } else {
        result = (unsigned long long)(*key);
        occupiedEntry[2] = 0xFFFFFFFFFFFFFFFFull;
    }
done:
    occupiedEntry[4] = result;
    occupiedEntry[3] = slotIndex;
    return result;
}
