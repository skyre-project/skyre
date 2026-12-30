// name: GHashSet::SetCapacity  // src: GUESS (confidence: medium) (power-of-two bucket realloc, re-inserts entries with Brent-style relocation, newCount==0 frees the t)
// Scaleform GHash-style table SetCapacity(table = &table, heap = heap, newCount = newCount): newCount == 0 releases the table;
// otherwise allocates a power-of-two (>= 8) bucket array, re-inserts every live entry (hash of the 8-byte
// key, Brent-style collision relocation) releasing the old entries' ref-counted values, and swaps it in.
#include "types/Struct_140deb840.h"
#include "types/ScaleformHashSetTable.h"
#include <intrin.h>
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
struct GString;

namespace {
// Struct_140dec690_e_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dec690_e_2 {
    unsigned char _pad_0[0x28];
    unsigned long long name;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140dec690_e_2) == 0x30, "Struct_140dec690_e_2 layout");
}

namespace {
// Struct_140dec690_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dec690_e {
    unsigned char _pad_0[0x10];
    unsigned long long eMPTY;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    long long key;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dec690_e) == 0x28, "Struct_140dec690_e layout");
}

struct Alloc {
    void** vtbl;
};
extern "C" Alloc* DAT_143275ae0;  // global memory-heap object (vtbl +0x60 free, +0x70 alloc)

extern "C" long long BSScatterTable_CheckGrow(void* tbl, void* heap);  // 140de82d0
extern "C" unsigned long long* GString_ctor_fc640(GString* dst, void* src);  // 140cfc640: string handle copy-construct (2 args in retail)
extern "C" void GString_assign_fd1f0(void* dst, void* src);  // 140cfd1f0: string handle assign (2 args in retail)
extern "C" long long GHashSetBase_dtor_e7450(void* tbl);  // 140de7450

typedef void* (*AllocFn)(Alloc*, void*, unsigned long long, int*);
typedef void (*FreeFn)(Alloc*, void*);

static const unsigned long long EMPTY = 0xFFFFFFFFFFFFFFFEULL;

static __forceinline void releaseValue(unsigned char* e) {
    void* obj = (void*)(((Struct_140dec690_e_2*)e)->name & 0xFFFFFFFFFFFFFFFCULL);
    if (_InterlockedExchangeAdd((volatile long*)((char*)obj + 8), -1) == 1)
        ((FreeFn)GMemory_pGlobalHeap->vtbl[0x60 / 8])(GMemory_pGlobalHeap, obj);
}

extern "C" long long sub_140dec690(Struct_140deb840* table /* src: GUESS (medium) */,
                                   Struct_140deb840* heap /* src: GUESS (medium) */,
                                   unsigned long long newCount /* src: GUESS (high) */) {
    ScaleformHashSetTable* oldT;
    if (newCount == 0) {
        oldT = table->unk00;
        if (!oldT)
            return (long long)oldT;
        long long n = (long long)oldT->entryCount + 1;
        unsigned long long off = 0;
        ScaleformHashSetTable* t;
        do {
            t = table->unk00;
            Struct_140dec690_e* e = (Struct_140dec690_e*)((unsigned char*)t + off);
            if (e->eMPTY != EMPTY) {
                releaseValue((unsigned char*)e);
                e->eMPTY = EMPTY;
            }
            off += 0x20;
        } while (--n);
        ((FreeFn)GMemory_pGlobalHeap->vtbl[0x60 / 8])(GMemory_pGlobalHeap, table->unk00);
        table->unk00 = 0;
        return n;
    }
    unsigned long long cap;
    if (newCount >= 8) {
        float f = newCount - 1;
        cap = 1ULL << (int)(float)((float)(logf(f) / 0.6931472f) + 1.0f);
    } else {
        cap = 8;
    }
    int flags = 2;
    long long* nt = (long long*)((AllocFn)GMemory_pGlobalHeap->vtbl[0x70 / 8])(GMemory_pGlobalHeap, heap, 0x20 * cap + 0x10, &flags);
    nt[0] = 0;
    nt[1] = cap - 1;
    for (unsigned long long k = 0; k < cap; k++)
        nt[4 * k + 2] = EMPTY;
    long long* tmp = nt;
    if (table->unk00) {
        unsigned long long off = 0;
        long long left = ((long long*)table->unk00)[1] + 1;
        do {
            Struct_140dec690_e* e = (Struct_140dec690_e*)((unsigned char*)table->unk00 + off);
            if (e->eMPTY != EMPTY) {
                unsigned long long h =
                    (unsigned long long)*(unsigned char*)&e->key + 0xFC5D1543EC5F01ULL * ((unsigned char*)e)[0x24] + 0x5D02F409D62AEE81ULL * ((unsigned char*)e)[0x26] + 0xD7C3E496A311B1BFULL * ((unsigned char*)e)[0x27] + 0x1003FULL * ((unsigned long long)((unsigned char*)e)[0x21] + 0x1003FULL * ((unsigned long long)((unsigned char*)e)[0x22] + 0x1003FULL * ((unsigned char*)e)[0x23])) - 0x64CFD3D7E9D39EC1ULL * ((unsigned char*)e)[0x25] - 0x514D9AFBC3E934FBULL;
                BSScatterTable_CheckGrow(&tmp, heap);
                s64 mask = tmp[1];
                ++tmp[0];
                unsigned long long home = h & (unsigned long long)mask;
                long long* T = tmp;
                unsigned long long hi = 4 * home;
                u64 cur = T[hi + 2];
                if (cur == EMPTY) {
                    T[hi + 2] = -1;
                    T[hi + 4] = e->key;
                    GString_ctor_fc640((GString*)((char*)T + hi * 8 + 0x28), &((Struct_140dec690_e_2*)e)->name);
                } else {
                    unsigned long long free_ = home;
                    do
                        free_ = (unsigned long long)tmp[1] & (free_ + 1);
                    while ((unsigned long long)tmp[4 * free_ + 2] != EMPTY);
                    unsigned long long natural = T[hi + 3];
                    unsigned long long fi = 4 * free_;
                    if (natural == home) {
                        tmp[fi + 2] = cur;
                        T[fi + 3] = T[hi + 3];
                        T[fi + 4] = T[hi + 4];
                        GString_ctor_fc640((GString*)((char*)T + fi * 8 + 0x28), (char*)T + hi * 8 + 0x28);
                        T[hi + 4] = e->key;
                        GString_assign_fd1f0((char*)T + hi * 8 + 0x28, &((Struct_140dec690_e_2*)e)->name);
                        T[hi + 2] = free_;
                    } else {
                        s64* prev = &tmp[4 * natural + 2];
                        long long nx = *prev;
                        while ((unsigned long long)(*prev) != home) {
                            prev = &tmp[4 * nx + 2];
                            nx = *prev;
                        }
                        tmp[fi + 2] = cur;
                        T[fi + 3] = T[hi + 3];
                        T[fi + 4] = T[hi + 4];
                        GString_ctor_fc640((GString*)((char*)T + fi * 8 + 0x28), (char*)T + hi * 8 + 0x28);
                        *prev = free_;
                        T[hi + 4] = e->key;
                        GString_assign_fd1f0((char*)T + hi * 8 + 0x28, &((Struct_140dec690_e_2*)e)->name);
                        T[hi + 2] = -1;
                    }
                }
                T[hi + 3] = home;
                releaseValue((unsigned char*)e);
                e->eMPTY = EMPTY;
            }
            off += 0x20;
        } while (--left);
        ((FreeFn)GMemory_pGlobalHeap->vtbl[0x60 / 8])(GMemory_pGlobalHeap, table->unk00);
    }
    *(long long**)&table->unk00 = tmp;
    tmp = 0;
    return GHashSetBase_dtor_e7450(&tmp);
}
