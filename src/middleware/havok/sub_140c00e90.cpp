// name: hkbSymbolIdMap_CreateFromIds  // src: GUESS (confidence: medium) (makes an id map on the thread's heap that gives each new key the next number)
// sub_140c00e90 -- build an hkbSymbolIdMap-like object (allocated from the thread's Havok memory manager) mapping n input
// 64-bit keys to dense indices: new keys are appended to the shared key array and registered in its lookup map.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c00e90_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c00e90_p {
    void* unk00;                        // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_140c00e90_p) == 0x30, "Struct_140c00e90_p layout");
}

namespace {
// Struct_140c00e90_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c00e90_a {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c00e90_a) == 0x28, "Struct_140c00e90_a layout");
}

namespace {
// Struct_140c00e90_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c00e90_arr {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140c00e90_arr) == 0x10, "Struct_140c00e90_arr layout");
}

namespace {
// Struct_140c00e90_mp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c00e90_mp {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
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
    Struct_140c00e90_arr* arr = (Struct_140c00e90_arr*)&p->unk10;
    long long z = 0;
    p->unk08 = z;
    p->unk10 = z;
    p->unk18 = z;
    p->unk20 = z;
    p->unk28 = z;
    p->unk00 = vtbl_1419e56d8;
    Struct_140c00e90_mp* mp = (Struct_140c00e90_mp*)&p->unk20;
    *(unsigned int*)&p->unk08 = 0x1ffff;
    arr->unk00 = 0;
    arr->unk08 = 0;
    arr->unk0C = 0x80000000;
    mp->unk00 = 0;
    mp->unk08 = 0;
    mp->unk0C = 0xffffffff;
    int need = a->unk08 + (int)n;
    unsigned cap = a->unk0C & 0x3fffffff;
    if ((int)cap < need) {
        int dbl = (int)cap * 2;
        hkArrayUtil_reserve(ptr_1420bce08, a, need < dbl ? dbl : need, 8);
    }
    if ((int)n < 1) return (char*)p;
    long long i = 0;
    do {
        unsigned long long key = *keys;
        unsigned idx = hkCachedHashMap_getWithDefault(&a->unk20, key, -1LL);
        if (idx == 0xffffffffu) {
            idx = a->unk08;
            if (idx == (a->unk0C & 0x3fffffff)) hkArrayUtil_reserveMore(ptr_1420bce08, a, 8);
            char* slot = (char*)&((unsigned long long*)a->unk00)[(long long)a->unk08];
            if (slot != 0) hkStringPtr_ctor_a76c0(slot);
            long long sz = a->unk08;
            a->unk08 = (int)sz + 1;
            hkStringPtr_set(&((unsigned long long*)a->unk00)[sz], key, -1, 0);
            hkCachedHashMap_insert_b5b10(&a->unk20, ((unsigned long long*)a->unk00)[(long long)(int)idx] & ~1ULL, (long long)(int)idx);
        }
        if ((unsigned int)arr->unk08 == (arr->unk0C & 0x3fffffff)) hkArrayUtil_reserveMore(ptr_1420bce08, arr, 4);
        ((unsigned*)arr->unk00)[arr->unk08] = idx;
        arr->unk08 = arr->unk08 + 1;
        hkMapBase_insert_a6a60(mp, ptr_1420bce08, (long long)(int)(idx + 1), i);
        ++i;
        ++keys;
        --left;
    } while (left);
    return (char*)p;
}
