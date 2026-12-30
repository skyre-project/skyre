// name: GHashSetBase<GHashNode<GFxGlyphParam,GFxGlyphNode*>>::setRawCapacity  // src: GUESS (confidence: medium) (frees the table for 0, else makes one of the next power of two and puts the entries in again)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ea2540: GFx hash table (40-byte nodes) resize: a3 == 0 frees the table; otherwise allocates a
// power-of-two table (>= 8) from the global allocator DAT_143275ae0 (vfunc +0x70, tag 0xC3), rehashes all
// live nodes into it, frees the old table (vfunc +0x60) and returns the new one.
#include "types/Struct_140e9ebb0.h"
#include "types/Struct_140e9e790.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140ea2540_unk00: the fields this code uses; src: SHAPE (17 accesses, class not known)
struct Struct_140ea2540_unk00 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    unsigned short unk28;               // 28
    unsigned char unk2A;                // 2A
    unsigned char unk2B;                // 2B
    unsigned char unk2C;                // 2C
    unsigned char unk2D;                // 2D
    unsigned char unk2E;                // 2E
    unsigned char unk2F;                // 2F
    long long unk30;                    // 30
};
}

namespace {
// Struct_140ea2540_tbl_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea2540_tbl_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char _pad_18[0x10];
};
static_assert(sizeof(Struct_140ea2540_tbl_el) == 0x28, "Struct_140ea2540_tbl_el layout");
}

namespace {
// Struct_140ea2540_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea2540_tbl {
    long long unk00;                    // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140ea2540_tbl) == 0x10, "Struct_140ea2540_tbl layout");
}

namespace {
// Struct_140ea2540_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea2540_e {
    unsigned char _pad_0[0x10];
    long long freeSlot;                    // 10  src: GUESS (low)
    long long homeSlot;                    // 18  src: GUESS (low)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_140ea2540_e) == 0x38, "Struct_140ea2540_e layout");
}

namespace {
// Struct_140ea2540_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea2540_p {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long homeSlot;                    // 18  src: GUESS (medium)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_140ea2540_p) == 0x38, "Struct_140ea2540_p layout");
}

extern "C" float crt_logf(float x);  // 1415a993c: logf
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" __int64 GHashSetBase_Clear_9ebb0(__int64* table);  // 140e9ebb0
extern "C" __int64 GHashSetBase_GHashNode_GFxGlyphParam_GFxGlyphNode_CheckExpand(char*** self, void* pheapAddr);  // 140e9e790

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char** sub_140ea2540(Struct_140e9e790* self, void* pheapAddr /* src: GUESS (medium) */, unsigned long long newSize /* src: GUESS (medium) */) {
    if (!newSize)
        return (char**)GHashSetBase_Clear_9ebb0((__int64*)self);
    unsigned long long roundedSize;
    if (newSize >= 8) {
        float sizeLog = (float)(long long)(newSize - 1);
        if ((long long)(newSize - 1) < 0)
            sizeLog = sizeLog + 1.8446744e19f;
        roundedSize = 1ULL << (int)(float)((crt_logf(sizeLog) / 0.69314718f) + 1.0f);
    } else {
        roundedSize = 8;
    }
    int tag = 0xC3;
    Struct_140ea2540_tbl* tbl = (Struct_140ea2540_tbl*)(char*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, pheapAddr, 0x28 * roundedSize + 0x10, &tag);
    tbl->unk00 = 0;
    tbl->unk08 = roundedSize - 1;
    {
        unsigned long long off = 0;
        unsigned long long n = roundedSize;
        if (n) {
            do {
                off += 0x28;
                *(long long*)((char*)tbl + off - 0x18) = -2;
                --n;
            } while (n);
        }
    }
    if (self->unk00) {
        unsigned long long offset = 0;
        unsigned long long remaining = self->unk00->unk08 + 1;
        do {
            char* unk00 = (char*)self->unk00;
            if (((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk10 != -2) {
                unsigned long long h = ((unsigned long long)((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk2D * 2) ^ ((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk2F ^ ((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk2E ^ ((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk2C ^ ((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk2B ^ ((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk2A ^ ((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk28 ^ (((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk20 >> 6) ^ ((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk20;
                GHashSetBase_GHashNode_GFxGlyphParam_GFxGlyphNode_CheckExpand((char***)&tbl, pheapAddr);
                unsigned long long homeSlot = h & tbl->unk08;
                ++*(unsigned long long*)&tbl->unk00;
                long long unk10 = ((Struct_140ea2540_tbl_el*)tbl)[homeSlot].unk10;
                Struct_140ea2540_e* e = (Struct_140ea2540_e*)((Struct_140ea2540_tbl_el*)tbl)[homeSlot].unk00;
                if (unk10 == -2) {
                    e->freeSlot = -1;
                    _mm_storeu_si128((__m128i*)&e->unk20, _mm_loadu_si128((const __m128i*)&((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk20));
                    e->unk30 = ((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk30;
                } else {
                    unsigned long long freeSlot = homeSlot;
                    do {
                        freeSlot = tbl->unk08 & (freeSlot + 1);
                    } while (((Struct_140ea2540_tbl_el*)tbl)[freeSlot].unk10 != -2);
                    Struct_140ea2540_p* p = (Struct_140ea2540_p*)((Struct_140ea2540_tbl_el*)tbl)[freeSlot].unk00;
                    long long unk18 = e->homeSlot;
                    if (unk18 == (long long)homeSlot) {
                        p->unk10 = unk10;
                        p->homeSlot = e->homeSlot;
                        _mm_storeu_si128((__m128i*)&p->unk20, _mm_loadu_si128((const __m128i*)&e->unk20));
                        p->unk30 = e->unk30;
                        _mm_storeu_si128((__m128i*)&e->unk20, _mm_loadu_si128((const __m128i*)&((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk20));
                        long long x = ((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk30;
                        e->freeSlot = freeSlot;
                        e->unk30 = x;
                    } else {
                        Struct_140e9ebb0* q = (Struct_140e9ebb0*)(&((Struct_140ea2540_tbl_el*)tbl)[unk18].unk10);
                        long long i = q->unk00;
                        while (i != (long long)homeSlot) {
                            q = (Struct_140e9ebb0*)(&((Struct_140ea2540_tbl_el*)tbl)[i].unk10);
                            i = q->unk00;
                        }
                        p->unk10 = unk10;
                        p->homeSlot = e->homeSlot;
                        _mm_storeu_si128((__m128i*)&p->unk20, _mm_loadu_si128((const __m128i*)&e->unk20));
                        p->unk30 = e->unk30;
                        q->unk00 = (long long)freeSlot;
                        _mm_storeu_si128((__m128i*)&e->unk20, _mm_loadu_si128((const __m128i*)&((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk20));
                        long long x = ((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk30;
                        e->freeSlot = -1;
                        e->unk30 = x;
                    }
                }
                e->homeSlot = homeSlot;
                ((Struct_140ea2540_unk00*)((char*)unk00 + offset))->unk10 = -2;
            }
            offset += 0x28;
            --remaining;
        } while (remaining);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unk00);
    }
    *(char**)&self->unk00 = (char*)tbl;
    return (char**)tbl;
}
