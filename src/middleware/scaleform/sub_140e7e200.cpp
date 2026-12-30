// name: GFxFontCompactor::AssignGlyphInfo  // src: GUESS (confidence: low) (stores code and advance of a glyph and, for a new one, puts it into the table)
// sub_140e7e200: store (a2,a3) into slot array at a1+0xB0, look up a2 in hash table at a1+0x90; on miss call sub_140e7c510.

namespace {
// Struct_140e7e200_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7e200_tbl {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e7e200_tbl) == 0x10, "Struct_140e7e200_tbl layout");
}

namespace {
// Struct_140e7e200_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7e200_a1 {
    unsigned char _pad_0[0x90];
    char* table;                        // 90  src: GUESS (low)
    unsigned int kerningPairCount;                 // 98  src: GUESS (low)
    unsigned char _pad_9C[0x14];
    char* kerningPages;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140e7e200_a1) == 0xB8, "Struct_140e7e200_a1 layout");
}

namespace {
// Struct_140e7e200_ep: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7e200_ep {
    unsigned long long nextEntry;           // 00  src: GUESS (low)
    unsigned long long hashValue;           // 08  src: GUESS (medium)
    unsigned short key;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140e7e200_ep) == 0x18, "Struct_140e7e200_ep layout");
}
extern "C" long long GFxFontCompactor_SerializeGlyph(void* self, unsigned char dedupe);  // 140e7e310
extern "C" long long GHashSet_UInt16_Add(void* self, void* heapOwner, void* key);  // 140e7c510

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e7e200(Struct_140e7e200_a1* self /* src: GUESS (medium) */, unsigned int leftCode /* src: GUESS (medium) */, unsigned int rightCode /* src: GUESS (medium) */, unsigned char serializeFlag /* src: GUESS (medium) */) {
    long long result;
    unsigned long long n;
    unsigned long long cnt;
    long long* blk;
    unsigned short* sp;
    unsigned short pairCode;
    Struct_140e7e200_tbl* tbl;
    unsigned long long k;
    unsigned long long e;
    Struct_140e7e200_ep* ep;
    long long nextEntry;

    result = GFxFontCompactor_SerializeGlyph(self, serializeFlag);
    n = self->kerningPairCount - 1;
    cnt = *(unsigned long long*)&self->kerningPairCount;
    if (n < cnt) {
        blk = ((long long**)self->kerningPages)[(n >> 6)];
        sp = (unsigned short*)(&((unsigned long long*)blk)[n & 0x3f]);
        pairCode = leftCode;
        sp[0] = leftCode;
        sp[1] = rightCode;
        tbl = (Struct_140e7e200_tbl*)self->table;
        if (!tbl)
            goto fail;
        k = ((unsigned char)leftCode + 0x1003F * (((unsigned char*)&pairCode)[1] + 0x150A2C3BULL)) & tbl->sizeMask;
        e = k + 2 * (k + 1);
        ep = (Struct_140e7e200_ep*)(&((unsigned long long*)tbl)[e]);
        if (ep->nextEntry == 0xFFFFFFFFFFFFFFFEULL || ep->hashValue != k)
            goto fail;
        while (ep->hashValue != k || ep->key != (unsigned short)leftCode) {
            nextEntry = ep->nextEntry;
            if (nextEntry == -1)
                goto fail;
            ep = (Struct_140e7e200_ep*)(&((unsigned long long*)tbl)[(nextEntry + 2 * (nextEntry + 1))]);
        }
        if (nextEntry < 0 || (result = (long long)(&((unsigned long long*)tbl)[3 * nextEntry + 4])) == 0) {
        fail:
            pairCode = leftCode;
            return GHashSet_UInt16_Add(&self->table, &self->table, &pairCode);
        }
    }
    return result;
}
