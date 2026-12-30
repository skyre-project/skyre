// name: GHashSetBase<GFxGlyphParam>::add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a 48-byte entry into its chained place)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e6d4d0: GFx hash table insert (64-byte nodes: next@+0x10, home@+0x18, 48-byte value@+0x20).
// Grows via sub_140e733b0 when load factor exceeds 4/5; relocates a displaced node (chained scatter table).
#include "types/Struct_140e6ed20.h"
#include "types/Struct_140e6d4d0.h"
#include <intrin.h>

namespace {
// Struct_140e6d4d0_table: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e6d4d0_table {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e6ed20_unk00_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e6ed20_unk00_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x30];  // 10
};
}

namespace {
// Struct_140e6d4d0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6d4d0_v17 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e6d4d0_v17) == 0x18, "Struct_140e6d4d0_v17 layout");
}

namespace {
// Struct_140e6d4d0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6d4d0_v11 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6d4d0_v11) == 0x10, "Struct_140e6d4d0_v11 layout");
}

namespace {
// Struct_140e6d4d0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6d4d0_v12 {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    long long homeSlot;                    // 18  src: GUESS (low)
    unsigned char glyphKey[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char glyphParam[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e6d4d0_v12) == 0x48, "Struct_140e6d4d0_v12 layout");
}

namespace {
// Struct_140e6d4d0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6d4d0_v16 {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    long long homeSlot;                    // 18  src: GUESS (medium)
    unsigned char glyphKey[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char glyphParam[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e6d4d0_v16) == 0x48, "Struct_140e6d4d0_v16 layout");
}

namespace {
// Struct_140e6d4d0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6d4d0_a3 {
    long long keyRef;                    // 00  src: GUESS (medium)
    long long paramRef;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e6d4d0_a3) == 0x10, "Struct_140e6d4d0_a3 layout");
}

extern "C" long long GHashSetBase_GFxGlyphParam_setRawCapacity(long long* table, long long heapOwner, unsigned long long count);  // 140e733b0

namespace {
__forceinline void cp16(void* dst, const void* src) {
    _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128((const __m128i*)src));
}
}  // namespace

extern "C" long long sub_140e6d4d0(Struct_140e6ed20* self, long long pmemAddr /* src: GUESS (medium) */, Struct_140e6d4d0_a3* key /* src: GUESS (medium) */, unsigned long long hashValue /* src: GUESS (medium) */) {
    Struct_140e6d4d0* unk00 = (Struct_140e6d4d0*)self->batchTable;
    if (unk00) {
        unsigned long long unk08 = unk00->hashMask;
        if (5ULL * (unsigned long long)unk00->unk00 > 4 * unk08 + 4)
            GHashSetBase_GFxGlyphParam_setRawCapacity((long long*)self, pmemAddr, 2 * unk08 + 2);
    } else {
        GHashSetBase_GFxGlyphParam_setRawCapacity((long long*)self, pmemAddr, 8);
    }
    unsigned long long homeSlot = *(unsigned long long*)&((Struct_140e6d4d0*)self->batchTable)->hashMask & hashValue;
    ++*(unsigned long long*)self->batchTable;
    Struct_140e6d4d0_v11* table = (Struct_140e6d4d0_v11*)self->batchTable;
    Struct_140e6d4d0_v12* homeEntry = (Struct_140e6d4d0_v12*)((long long)table + (long long)(homeSlot << 6));
    long long unk10 = homeEntry->nextInChain;
    long long result;
    if (unk10 == -2) {
        homeEntry->nextInChain = -1;
        cp16(&homeEntry->glyphKey, (const void*)key->keyRef);
        result = key->paramRef;
        cp16(&homeEntry->glyphParam, (const void*)result);
        cp16(&homeEntry->unk40, (const void*)(result + 0x10));
    } else {
        unsigned long long r = homeSlot;
        do {
            r = table->sizeMask & (r + 1);
        } while (((Struct_140e6d4d0_table*)((char*)table + (long long)(r << 6)))->nextInChain != -2);
        long long unk18 = homeEntry->homeSlot;
        Struct_140e6d4d0_v16* freeEntry = (Struct_140e6d4d0_v16*)((long long)table + (long long)(r << 6));
        if (unk18 == (long long)homeSlot) {
            freeEntry->nextInChain = unk10;
            freeEntry->homeSlot = homeEntry->homeSlot;
            cp16(&freeEntry->glyphKey, &homeEntry->glyphKey);
            cp16(&freeEntry->glyphParam, &homeEntry->glyphParam);
            cp16(&freeEntry->unk40, &homeEntry->unk40);
            cp16(&homeEntry->glyphKey, (const void*)key->keyRef);
            Struct_140e6d4d0_v17* unk08 = (Struct_140e6d4d0_v17*)key->paramRef;
            cp16(&homeEntry->glyphParam, unk08);
            cp16(&homeEntry->unk40, &unk08->unk10);
            homeEntry->nextInChain = r;
            result = r;
        } else {
            long long* p = (long long*)&((Struct_140e6ed20_unk00_el*)table)[unk18].unk10[0];
            long long i = *p;
            while (i != (long long)homeSlot) {
                p = (long long*)&((Struct_140e6ed20_unk00_el*)table)[i].unk10[0];
                i = *p;
            }
            freeEntry->nextInChain = unk10;
            freeEntry->homeSlot = homeEntry->homeSlot;
            cp16(&freeEntry->glyphKey, &homeEntry->glyphKey);
            cp16(&freeEntry->glyphParam, &homeEntry->glyphParam);
            cp16(&freeEntry->unk40, &homeEntry->unk40);
            *p = r;
            cp16(&homeEntry->glyphKey, (const void*)key->keyRef);
            result = key->paramRef;
            cp16(&homeEntry->glyphParam, (const void*)result);
            cp16(&homeEntry->unk40, (const void*)(result + 0x10));
            homeEntry->nextInChain = -1;
        }
    }
    homeEntry->homeSlot = homeSlot;
    return result;
}
