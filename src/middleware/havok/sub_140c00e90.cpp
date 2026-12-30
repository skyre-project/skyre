// name: hkbSymbolIdMap_CreateFromIds  // src: GUESS (confidence: medium) (makes an id map on the thread's heap that gives each new key the next number)
// sub_140c00e90 -- build an hkbSymbolIdMap-like object (allocated from the thread's Havok memory manager) mapping n input
// 64-bit keys to dense indices: new keys are appended to the shared key array and registered in its lookup map.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c00e90_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c00e90_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long sizeAndRefCount;                    // 08  src: GUESS (low)
    long long indices;                    // 10  src: GUESS (medium)
    long long indexCount;                    // 18  src: GUESS (low)
    long long indexMap;                    // 20  src: GUESS (medium)
    long long mapCountAndMask;                    // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140c00e90_p) == 0x30, "Struct_140c00e90_p layout");
}

namespace {
// Struct_140c00e90_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c00e90_a {
    void* strings;                        // 00  src: GUESS (medium)
    int stringCount;                          // 08  src: GUESS (medium)
    unsigned int stringCapacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned char stringIndexMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c00e90_a) == 0x28, "Struct_140c00e90_a layout");
}

namespace {
// Struct_140c00e90_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c00e90_arr {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c00e90_arr) == 0x10, "Struct_140c00e90_arr layout");
}

namespace {
// Struct_140c00e90_mp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c00e90_mp {
    long long entries;                    // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned int hashMask;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c00e90_mp) == 0x10, "Struct_140c00e90_mp layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a844;
extern "C" int hkCachedHashMap_getWithDefault(void*, unsigned long long, long long);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(void*, unsigned long long, long long);  // 140ab5b10
extern "C" void hkArrayUtil_reserve(void*, void*, int, int);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" void hkStringPtr_ctor_a76c0(void*);  // 140aa76c0
extern "C" void hkStringPtr_set(void*, unsigned long long, int, int);  // 140aa7990
extern "C" void hkMapBase_insert_a6a60(void*, void*, long long, long long);  // 140aa6a60
extern "C" char ptr_1420bce08[];
extern "C" char vtbl_1419e56d8[];
extern "C" char* sub_140c00e90(Struct_140c00e90_a* a, unsigned long long* keys, unsigned n) {
    unsigned long long left = n;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    Struct_140c00e90_p* p = (Struct_140c00e90_p*)(char*)mm->blockAlloc(0x30);
    Struct_140c00e90_arr* arr = (Struct_140c00e90_arr*)&p->indices;
    long long z = 0;
    p->sizeAndRefCount = z;
    p->indices = z;
    p->indexCount = z;
    p->indexMap = z;
    p->mapCountAndMask = z;
    p->vtbl = vtbl_1419e56d8;
    Struct_140c00e90_mp* mp = (Struct_140c00e90_mp*)&p->indexMap;
    *(unsigned int*)&p->sizeAndRefCount = 0x1ffff;
    arr->entries = 0;
    arr->count = 0;
    arr->capacityAndFlags = 0x80000000;
    mp->entries = 0;
    mp->count = 0;
    mp->hashMask = 0xffffffff;
    int need = a->stringCount + (int)n;
    unsigned cap = a->stringCapacity & 0x3fffffff;
    if ((int)cap < need) {
        int dbl = (int)cap * 2;
        hkArrayUtil_reserve(ptr_1420bce08, a, need < dbl ? dbl : need, 8);
    }
    if ((int)n < 1) return (char*)p;
    long long i = 0;
    do {
        unsigned long long key = *keys;
        unsigned idx = hkCachedHashMap_getWithDefault(&a->stringIndexMap, key, -1LL);
        if (idx == 0xffffffffu) {
            idx = a->stringCount;
            if (idx == (a->stringCapacity & 0x3fffffff)) hkArrayUtil_reserveMore(ptr_1420bce08, a, 8);
            char* slot = (char*)&((unsigned long long*)a->strings)[(long long)a->stringCount];
            if (slot != 0) hkStringPtr_ctor_a76c0(slot);
            long long sz = a->stringCount;
            a->stringCount = (int)sz + 1;
            hkStringPtr_set(&((unsigned long long*)a->strings)[sz], key, -1, 0);
            hkCachedHashMap_insert_b5b10(&a->stringIndexMap, ((unsigned long long*)a->strings)[(long long)(int)idx] & ~1ULL, (long long)(int)idx);
        }
        if ((unsigned int)arr->count == (arr->capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(ptr_1420bce08, arr, 4);
        ((unsigned*)arr->entries)[arr->count] = idx;
        arr->count = arr->count + 1;
        hkMapBase_insert_a6a60(mp, ptr_1420bce08, (long long)(int)(idx + 1), i);
        ++i;
        ++keys;
        --left;
    } while (left);
    return (char*)p;
}
