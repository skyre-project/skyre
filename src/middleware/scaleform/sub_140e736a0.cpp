// name: GHashSetBase<GFxFontCacheManagerImpl::VectorGlyphKey>::setRawCapacity  // src: GUESS (confidence: medium) (frees the table for 0, else makes one of the next power of two and puts the entries in again)
// sub_140e736a0: GFx hash-set resize (vector-glyph cache, 0x28-byte entries {next, home, key 0x10, value 8}).
// Allocates a table for a3 entries (power of two >= 8, from heap a2 through the global heap vtable +0x70),
// rehashes every live entry of the table at *a1 into it (chained scatter insertion; hash = key ^ key>>6 ^ w ^
// b ^ b ^ b), frees the old table (+0x60) and stores the new one in *a1. A zero size just calls sub_140e6e980.
#include "types/Struct_140e6e410.h"
#include "types/Struct_140e6e980.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e736a0_v22: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e736a0_v22 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e736a0_v22) == 0x18, "Struct_140e736a0_v22 layout");
}

namespace {
// Struct_140e736a0_old: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e736a0_old {
    unsigned char _pad_0[0x18];
    unsigned short unk18;               // 18
    unsigned char unk1A;                // 1A
    unsigned char unk1B;                // 1B
    unsigned char unk1C;                // 1C
    unsigned char _pad_1D[0x1];
};
static_assert(sizeof(Struct_140e736a0_old) == 0x1E, "Struct_140e736a0_old layout");
}

extern "C" long long GHashSetBase_GFxFontCacheManagerImpl_VectorGlyphKey_Clear(long long* self);  // 140e6e980
extern "C" void GHashSetBase_GFxFontCacheManagerImpl_VectorGlyphKey_CheckExpand(long long** pp, long long a2);  // 140e6e410
extern "C" float crt_logf(float x);  // 1415a993c: logf
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Ent {
    long long next;
    long long home;
    unsigned long long k0;
    unsigned long long k1;
    unsigned long long v;
};
}  // namespace

extern "C" long long* sub_140e736a0(Struct_140e6e410* a1, long long a2, unsigned long long a3) {
    if (!a3) return (long long*)GHashSetBase_GFxFontCacheManagerImpl_VectorGlyphKey_Clear((long long*)a1);
    unsigned long long cap;
    if (a3 >= 8) {
        float v7 = (float)(long long)(a3 - 1);
        if ((long long)(a3 - 1) < 0) v7 = v7 + 1.8446744073709552e+19f;
        cap = 1ULL << (int)((crt_logf(v7) / 0.69314718f) + 1.0f);
    } else {
        cap = 8;
    }
    int flags = 0xC4;
    typedef long long* (*PageAlloc)(void* self, long long heap, unsigned long long size, int* f);
    Struct_140e6e980* v22 = (Struct_140e6e980*)((PageAlloc)(*(void***)GMemory_pGlobalHeap)[0x70 / 8])(GMemory_pGlobalHeap, a2, 0x28 * cap + 0x10, &flags);
    v22->unk00 = 0;
    v22->unk08 = cap - 1;
    {
        Ent* ents = (Ent*)((Struct_140e736a0_v22*)v22)->unk10;
        for (unsigned long long i = 0; i < cap; ++i) ents[i].next = -2;
    }
    if (a1->unk00) {
        long long cnt = *(long long*)&((Struct_140e6e980*)a1->unk00)->unk08 + 1;
        unsigned long long off = 0;
        do {
            Ent* old = (Ent*)((long long)a1->unk00 + 0x10 + off);
            if (old->next != -2) {
                unsigned long long key = old->k0;
                unsigned long long h = (unsigned long long)((Struct_140e736a0_old*)old)->unk1C ^ ((Struct_140e736a0_old*)old)->unk1B;
                h ^= ((Struct_140e736a0_old*)old)->unk1A;
                h ^= ((Struct_140e736a0_old*)old)->unk18;
                h ^= key >> 6;
                h ^= key;
                GHashSetBase_GFxFontCacheManagerImpl_VectorGlyphKey_CheckExpand((long long**)&v22, a2);
                unsigned long long idx = h & (unsigned long long)v22->unk08;
                ++*(unsigned long long*)&v22->unk00;
                Ent* ents = (Ent*)((Struct_140e736a0_v22*)v22)->unk10;
                Ent* e = &ents[idx];
                long long occNext = e->next;
                if (occNext == -2) {
                    e->next = -1;
                    e->k0 = old->k0;
                    e->k1 = old->k1;
                    e->v = old->v;
                } else {
                    unsigned long long mask = v22->unk08;
                    unsigned long long fr = idx;
                    do {
                        fr = (fr + 1) & mask;
                    } while (ents[fr].next != -2);
                    long long home = e->home;
                    Ent* f = &ents[fr];
                    if (home == (long long)idx) {
                        f->next = occNext;
                        f->home = e->home;
                        f->k0 = e->k0;
                        f->k1 = e->k1;
                        f->v = e->v;
                        e->k0 = old->k0;
                        e->k1 = old->k1;
                        e->next = fr;
                    } else {
                        long long* p = &ents[home].next;
                        while (*p != (long long)idx) p = &ents[*p].next;
                        f->next = occNext;
                        f->home = e->home;
                        f->k0 = e->k0;
                        f->k1 = e->k1;
                        f->v = e->v;
                        *p = fr;
                        e->k0 = old->k0;
                        e->k1 = old->k1;
                        e->next = -1;
                    }
                    e->v = old->v;
                }
                e->home = idx;
                old->next = -2;
            }
            off += 0x28;
            --cnt;
        } while (cnt);
        ((void (*)(void*, long long))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, (long long)a1->unk00);
    }
    a1->unk00 = v22;
    return (long long*)v22;
}
