// name: GHashSetBase<GFxGlyphParam>::setRawCapacity  // src: GUESS (confidence: medium) (frees the table for 0, else makes one of the next power of two and puts the entries in again)
// sub_140e733b0: GFx hash-set resize, 0x40-byte-entry variant ({next, home, 0x30 bytes of key/value}; hash =
// key ^ key>>6 ^ the dword after the key). Same scheme as sub_140e736a0 (power-of-two capacity >= 8, heap
// flags 0xC2): allocates the new table, rehashes the live entries of *a1 into it, frees the old one and stores
// the new table in *a1. A zero size just calls sub_140e6e920.
#include "types/Struct_140e6ed20.h"
#include "types/Struct_140e6e920.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#include "types/Struct_140e6d4d0.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e733b0_v24: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e733b0_v24 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e733b0_v24) == 0x18, "Struct_140e733b0_v24 layout");
}

extern "C" long long GHashSetBase_Clear_6e920(long long* table);  // 140e6e920
extern "C" void BSTHashMap_GrowIfNeeded_6e3c0(long long** pp, long long heapOwner);  // 140e6e3c0
extern "C" float crt_logf(float x);  // 1415a993c: logf
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Ent {
    long long next;
    long long home;
    unsigned long long d[6];
};
inline void CopyData(Ent* dst, const Ent* src) {
    for (int i = 0; i < 6; ++i) dst->d[i] = src->d[i];
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140e733b0(Struct_140e6ed20* table /* src: GUESS (medium) */, long long heapOwner /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
    if (!count) return (long long*)GHashSetBase_Clear_6e920((long long*)table);
    unsigned long long cap;
    if (count >= 8) {
        float logArg = (float)(long long)(count - 1);
        if ((long long)(count - 1) < 0) logArg = logArg + 1.8446744073709552e+19f;
        cap = 1ULL << (int)((crt_logf(logArg) / 0.69314718f) + 1.0f);
    } else {
        cap = 8;
    }
    int flags = 0xC2;
    typedef long long* (*PageAlloc)(void* self, long long heap, unsigned long long size, int* f);
    Struct_140e6e920* newTable = (Struct_140e6e920*)((PageAlloc)(*(void***)GMemory_pGlobalHeap)[0x70 / 8])(GMemory_pGlobalHeap, heapOwner, (cap << 6) + 0x10, &flags);
    newTable->unk00 = 0;
    newTable->sizeMask = cap - 1;
    {
        Ent* ents = (Ent*)((Struct_140e733b0_v24*)newTable)->entries;
        for (unsigned long long i = 0; i < cap; ++i) ents[i].next = -2;
    }
    if (table->batchTable) {
        long long cnt = *(long long*)&((Struct_140e6d4d0*)table->batchTable)->hashMask + 1;
        unsigned long long off = 0;
        do {
            Ent* old = (Ent*)((long long)table->batchTable + 0x10 + off);
            if (old->next != -2) {
                unsigned long long key = old->d[0];
                unsigned long long h = (unsigned long long)*(unsigned int*)&old->d[1] ^ (key >> 6);
                h ^= key;
                BSTHashMap_GrowIfNeeded_6e3c0((long long**)&newTable, heapOwner);
                unsigned long long idx = h & (unsigned long long)newTable->sizeMask;
                ++*(unsigned long long*)&newTable->unk00;
                Ent* ents = (Ent*)((Struct_140e733b0_v24*)newTable)->entries;
                Ent* e = &ents[idx];
                long long occNext = e->next;
                if (occNext == -2) {
                    e->next = -1;
                    CopyData(e, old);
                } else {
                    unsigned long long mask = newTable->sizeMask;
                    unsigned long long fr = idx;
                    do {
                        fr = (fr + 1) & mask;
                    } while (ents[fr].next != -2);
                    long long home = e->home;
                    Ent* f = &ents[fr];
                    if (home == (long long)idx) {
                        f->next = occNext;
                        f->home = e->home;
                        CopyData(f, e);
                        CopyData(e, old);
                        e->next = fr;
                    } else {
                        long long* p = &ents[home].next;
                        while (*p != (long long)idx) p = &ents[*p].next;
                        f->next = occNext;
                        f->home = e->home;
                        CopyData(f, e);
                        *p = fr;
                        CopyData(e, old);
                        e->next = -1;
                    }
                }
                e->home = idx;
                old->next = -2;
            }
            off += 0x40;
            --cnt;
        } while (cnt);
        ((void (*)(void*, long long))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, (long long)table->batchTable);
    }
    table->batchTable = newTable;
    return (long long*)newTable;
}
