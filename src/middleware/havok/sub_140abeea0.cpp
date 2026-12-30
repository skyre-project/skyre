// name: hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator>::hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator>  // src: HAVOK_SDK (called from a matched function 0.944; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>::hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>(hkStringMapOperations))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140abeea0: allocate 0x180-byte buffer via MM singleton, fill with 0xFF, init {ptr, 0, 0xF} record.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140abeea0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abeea0_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned int hashMask;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140abeea0_a1) == 0x10, "Struct_140abeea0_a1 layout");
}

extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" void* DAT_14325bb10;

extern "C" char* sub_140abeea0(Struct_140abeea0_a1* self) {
    void* unk00 = (*(void* (**)(void*, unsigned int))(*(char**)hkDefaultMemoryTrackerAllocator_s_allocator + 8))(hkDefaultMemoryTrackerAllocator_s_allocator, 0x180u);
    self->entries = unk00;
    hkString_memSet((char*)unk00, (char*)(uintptr_t)0xFF, (char*)(uintptr_t)0x180u);
    self->count = 0;
    self->hashMask = 0xF;
    return (char*)self;
}
