// name: hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::operator=  // src: HAVOK_SDK (between matched neighbours of the same object 0.754; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> & hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::operator=(hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> const *))
// Reallocate and deep-copy an array-backed container from a2 into a1 (returns a1).
#include "types/hkMemoryAllocator.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ab5670_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab5670_a2 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140ab5670_a2) == 0x10, "Struct_140ab5670_a2 layout");
}

namespace {
// Struct_140ab5670_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab5670_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140ab5670_a1) == 0x10, "Struct_140ab5670_a1 layout");
}

extern "C" char DAT_1420bce08[];
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

extern "C" char* sub_140ab5670(Struct_140ab5670_a1* dest /* src: GUESS (high) */, Struct_140ab5670_a2* source /* src: GUESS (high) */) {
    hkMemoryAllocator* mgr = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
    mgr->blockFree(dest->unk00, 0x18u * (dest->unk0C + 1));
    unsigned n = source->unk0C;
    dest->unk0C = n;
    dest->unk08 = source->unk08;
    void* p = mgr->blockAlloc(0x18u * (n + 1));
    unsigned m = dest->unk0C + 1;
    dest->unk00 = p;
    hkString_memCpy((char*)p, source->unk00, (char*)(size_t)(0x18u * m));
    return (char*)dest;
}
