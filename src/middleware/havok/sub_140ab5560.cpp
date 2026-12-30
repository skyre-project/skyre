// name: hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>  // src: HAVOK_SDK (between matched neighbours of the same object 0.917; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>(hkStringMapOperations))
// sub_140ab5560 -- constructor of a 0x180-byte 0xff-filled buffer holder: out->buf = DAT_1420bce08.vfunc[1](0x180) (allocator
// object), memset(buf, 0xff, 0x180) via sub_140aa5f90; out->+8 = 0 (size), out->+0xc = 0xf (mask). Returns out.
// The allocator is called through its vtable (a C++ `obj.v1()` on the extern complete object was devirtualised into a
// call to a non-existent Alloc::v1 -- boot host stop).
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names
extern "C" void hkString_memSet(void* p, int v, unsigned n);  // 140aa5f90
extern "C" char DAT_1420bce08[];  // hkMemoryAllocator object (vptr at +0)

extern "C" Struct_140ab59a0* sub_140ab5560(Struct_140ab59a0* out) {
    typedef void* (*AllocFn)(void*, unsigned);
    void* buf = ((AllocFn)(*(void***)hkContainerHeapAllocator_s_alloc)[1])(hkContainerHeapAllocator_s_alloc, 0x180);
    out->entries = buf;
    hkString_memSet(buf, 0xff, 0x180);
    out->unk08 = 0;
    out->hashMask = 0xf;
    return out;
}
