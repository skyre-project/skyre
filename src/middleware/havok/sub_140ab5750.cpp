// name: hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::findKey  // src: HAVOK_SDK (between matched neighbours of the same object 0.842; the same name in the 2010.2.0-r1 x86 libraries; declared Dummy * hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey(unsigned long)const)
// sub_140ab5750 -- open-addressed string-hash table lookup (h = h*31 + c; 24-byte slots {hash,key,..}, empty = -1,
// linear probing, mask at +0xc): returns the slot index of key, or mask+1 when absent.
#include "field_vcall_fixed_strings_ref.h"
#include "types/_hk.h"

namespace {
// Struct_140ab5750_t_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ab5750_t_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140ab5750_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab5750_slot {
    unsigned long long hash;           // 00  src: GUESS (medium)
    void* key;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab5750_slot) == 0x10, "Struct_140ab5750_slot layout");
}
extern "C" int hkString_strCmp(const char*, const void*);  // 140aa58f0
extern "C" unsigned long long sub_140ab5750(char** t, const char* key) {
    unsigned long long h = 0;
    for (const char* p = key; *p; p++) h = h * 0x1f + (long long)*p;
    unsigned long long hh = h & 0x7fffffffffffffffULL;
    unsigned long long i = (long long)((clib::hkMapOf*)t)->hashMod & hh;
    Struct_140ab5750_slot* slot = (Struct_140ab5750_slot*)&((Struct_140ab5750_t_el*)(*t))[i];
    unsigned long long e = slot->hash;
    while (e != 0xffffffffffffffffULL) {
        if (e == hh && hkString_strCmp(key, slot->key) == 0) return i;
        i = (i + 1) & (long long)((clib::hkMapOf*)t)->hashMod;
        slot = (Struct_140ab5750_slot*)&((Struct_140ab5750_t_el*)(*t))[i];
        e = slot->hash;
    }
    return (long long)(((clib::hkMapOf*)t)->hashMod + 1);
}
