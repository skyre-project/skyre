// name: GHashSetBase<GStringLH_HashNode<GASMovieClipLoader::ProgressDesc>>::setRawCapacity  // src: GUESS (confidence: medium) (frees the table for 0, else makes one of the next power of two and puts the entries in again)
// sub_140d86680 -- rehash/resize a string-keyed hash table (open chaining inside the slot array,
// "Brent" style: entry i = base+0x10+0x20*i {+0 next, +8 natural index, +0x10 key (tagged string ptr),
// +0x18 value}; header {+0 count, +8 mask}; -2 = empty, -1 = end of chain).
//   a1 = table holder (*a1 = table), a2 = allocator tag, a3 = new capacity (0 = just clear and free).
// Capacity = 1 << (int)(logf((float)(a3-1)) / ln2 + 1.0f), min 8.  Every live entry is re-inserted
// (hash = sub_140cfe240(chars, len & 0x7fff..., 0x1505)), the old key's string refcount (buf+8) is dropped
// (freed through the MemoryManager vfunc +0x60 on 0), then the old table is freed (+0x60, 3rd arg 0x7fff..).
#include "types/GString__DataDesc.h"
#include "types/Struct_140d854c0.h"
#include "types/GMemoryHeap.h"
#include <math.h>
#include <intrin.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d86680_old: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d86680_old {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d86680_t: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d86680_t {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long key;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140d86680_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d86680_e {
    unsigned char _pad_0[0x10];
    unsigned long long link;           // 10  src: GUESS (medium)
    unsigned long long homeIndex;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long storedValue;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d86680_e) == 0x30, "Struct_140d86680_e layout");
}

namespace {
// Struct_140d86680_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d86680_slot {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long storedValue;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d86680_slot) == 0x10, "Struct_140d86680_slot layout");
}

extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* p, unsigned long long len, unsigned int seed);  // 140cfe240
extern "C" unsigned long long GStringLH_CopyConstructHelper(unsigned long long* out, unsigned long long* src);  // 140cfe4b0
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" long long GHashSetBase_dtor_854c0(long long* a1);  // 140d854c0
extern "C" void BSTHashMap_CheckAndGrow_857b0(unsigned long long** tbl, unsigned long long heapOwner);  // 140d857b0
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
inline unsigned long long* E(unsigned long long* base, unsigned long long i) {
    return (unsigned long long*)((char*)base + (i << 5));
}
typedef void (*MmFree)(void* mm, unsigned long long p, unsigned long long z);
typedef unsigned long long* (*MmAlloc)(void* mm, unsigned long long tag, unsigned long long size, int* flags);

inline void releaseKey(unsigned long long key) {
    unsigned long long p = key & ~3ULL;
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)p)->RefCount, -1) == 1) {
        void* mm = GMemory_pGlobalHeap;
        (*(MmFree*)(*(char**)mm + 0x60))(mm, p, 0);
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d86680(unsigned long long* tableRef /* src: GUESS (medium) */, unsigned long long heapOwner /* src: GUESS (medium) */, unsigned long long requestedSize /* src: GUESS (medium) */) {
    if (requestedSize) {
        unsigned long long cap;
        if (requestedSize >= 8) {
            unsigned long long x = requestedSize - 1;
            float f = (float)(long long)x;
            if ((long long)x < 0)
                f = f + 1.8446744e19f;
            cap = 1ULL << (int)((logf(f) / 0.69314718f) + 1.0f);
        } else {
            cap = 8;
        }
        int flags = 2;
        void* mm = GMemory_pGlobalHeap;
        Struct_140d854c0* newTable = (Struct_140d854c0*)(*(MmAlloc*)(*(char**)mm + 0x70))(mm, heapOwner, (cap << 5) + 0x10, &flags);
        newTable->unk00 = 0;
        newTable->sizeMask = cap - 1;
        for (unsigned long long k = 0; k != cap; ++k)
            E((unsigned long long*)newTable, k)
            [2] = 0xFFFFFFFFFFFFFFFEULL;

        if (*tableRef) {
            unsigned long long off = 0;
            unsigned long long left = ((unsigned long long*)*tableRef)[1] + 1;
            do {
                char* old = (char*)*tableRef;
                if (((Struct_140d86680_old*)((char*)old + off))->nextInChain != 0xFFFFFFFFFFFFFFFEULL) {
                    Struct_140d86680_slot* slot = (Struct_140d86680_slot*)(old + off + 0x20);
                    GString__DataDesc* sp = (GString__DataDesc*)(slot->key & ~3ULL);
                    unsigned long long h = GString_BernsteinHashFunctionCIS(&sp->Data[0], *(unsigned long long*)sp & 0x7FFFFFFFFFFFFFFFULL, 0x1505);
                    BSTHashMap_CheckAndGrow_857b0((unsigned long long**)&newTable, heapOwner);
                    unsigned long long b = newTable->sizeMask & h;
                    ++newTable->unk00;
                    Struct_140d854c0* base = newTable;
                    Struct_140d86680_e* e = (Struct_140d86680_e*)E((unsigned long long*)base, b);
                    unsigned long long link = e->link;
                    if (link == 0xFFFFFFFFFFFFFFFEULL) {
                        e->link = 0xFFFFFFFFFFFFFFFFULL;
                        GStringLH_CopyConstructHelper((unsigned long long*)e + 4, (unsigned long long*)slot);
                        e->storedValue = slot->storedValue;
                    } else {
                        unsigned long long f = b;
                        do {
                            f = base->sizeMask & (f + 1);
                        } while (E((unsigned long long*)base, f)[2] != 0xFFFFFFFFFFFFFFFEULL);
                        Struct_140d86680_e* fe = (Struct_140d86680_e*)E((unsigned long long*)base, f);
                        if (e->homeIndex == b) {
                            fe->link = link;
                            fe->homeIndex = e->homeIndex;
                            GStringLH_CopyConstructHelper((unsigned long long*)fe + 4, (unsigned long long*)e + 4);
                            fe->storedValue = e->storedValue;
                            GString_assign_fd1f0((unsigned long long*)e + 4, (unsigned long long*)slot);
                            e->storedValue = slot->storedValue;
                            e->link = f;
                        } else {
                            unsigned long long* pl = &E((unsigned long long*)base, e->homeIndex)[2];
                            while (*pl != b)
                                pl = &E((unsigned long long*)base, *pl)[2];
                            fe->link = link;
                            fe->homeIndex = e->homeIndex;
                            GStringLH_CopyConstructHelper((unsigned long long*)fe + 4, (unsigned long long*)e + 4);
                            fe->storedValue = e->storedValue;
                            *pl = f;
                            GString_assign_fd1f0((unsigned long long*)e + 4, (unsigned long long*)slot);
                            e->storedValue = slot->storedValue;
                            e->link = 0xFFFFFFFFFFFFFFFFULL;
                        }
                    }
                    e->homeIndex = b;
                    releaseKey(slot->key);
                    ((Struct_140d86680_old*)((char*)old + off))->nextInChain = 0xFFFFFFFFFFFFFFFEULL;
                }
                off += 0x20;
                --left;
            } while (left);
            GMemoryHeap* mm2 = GMemory_pGlobalHeap;
            (*(MmFree*)(*(char**)mm2 + 0x60))(mm2, *tableRef, 0x7FFFFFFFFFFFFFFFULL);
        }
        *tableRef = (unsigned long long)newTable;
        newTable = 0;
        return GHashSetBase_dtor_854c0((long long*)&newTable);
    }
    long long result = *tableRef;
    if (result) {
        unsigned long long off = 0;
        unsigned long long left = ((unsigned long long*)result)[1] + 1;
        do {
            char* t = (char*)*tableRef;
            if (((Struct_140d86680_t*)((char*)t + off))->nextInChain != 0xFFFFFFFFFFFFFFFEULL) {
                releaseKey(((Struct_140d86680_t*)((char*)t + off))->key);
                ((Struct_140d86680_t*)((char*)t + off))->nextInChain = 0xFFFFFFFFFFFFFFFEULL;
            }
            off += 0x20;
            --left;
        } while (left);
        void* mm = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, (void*)(*tableRef));
        *tableRef = 0;
        result = 0;
    }
    return result;
}
