// name: hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::resizeTable  // src: HAVOK_SDK (between matched neighbours of the same object 0.775, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::resizeTable(int))
// sub_140ab5f10 -- hash-map rehash (24-byte entries, key -1 = empty) into `cap` fresh slots obtained from the global
// allocator object DAT_1420bce08 (vfunc[1] alloc / vfunc[2] free), memset to 0xff; every live old entry is re-inserted with
// sub_140ab5b10(self, entry+8, entry+0x10) and the old block is freed by a tail call.
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ab5f10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab5f10_self {
    long long entries;                    // 00  src: GUESS (medium)
    unsigned int elementCount;                 // 08  src: GUESS (medium)
    int hashMod;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab5f10_self) == 0x10, "Struct_140ab5f10_self layout");
}
extern "C" void* DAT_1420bce08;
extern "C" void hkString_memSet(void*, int, unsigned);  // 140aa5f90
extern "C" void hkCachedHashMap_insert_b5b10(void*, long long, long long);  // 140ab5b10
extern "C" void sub_140ab5f10(Struct_140ab5f10_self* self, int cap) {
    int oldN = self->hashMod + 1;
    long long* old = (long long*)self->entries;
    unsigned bytes = (unsigned)cap * 0x18;
    void* nd = ((void* (*)(void*, unsigned))((void**)hkContainerHeapAllocator_s_alloc)[1])(&hkContainerHeapAllocator_s_alloc, bytes);
    self->entries = (long long)nd;
    hkString_memSet(nd, 0xff, bytes);
    self->elementCount = 0;
    self->hashMod = cap - 1;
    long long cnt = oldN;
    long long* p = old + 1;
    if (0 < oldN) {
        do {
            if (p[-1] != -1) hkCachedHashMap_insert_b5b10(self, p[0], p[1]);
            p += 3;
            --cnt;
        } while (cnt != 0);
    }
    ((void (*)(void*, void*, unsigned))((void**)hkContainerHeapAllocator_s_alloc)[2])(&hkContainerHeapAllocator_s_alloc, old, (unsigned)oldN * 0x18);
}
