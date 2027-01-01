// hkPlatformObjectWriter__Cache: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkPlatformObjectWriter__Cache.h
#include "types/hkPlatformObjectWriter__Cache.h"
#include <stdint.h>
extern "C" char vtbl_141a1b8d8[];

// sub_140cb9e00  name: hkPlatformObjectWriter::Cache::Cache  // src: FO4_PDB (hkPlatformObjectWriter::Cache::Cache, Diaphora partial match (Same low complexity and names, ratio 0.940), agrees with candidate rank 1)
// sub_140cb9e00: hkPlatformObjectWriter::Cache::Cache() constructor
void* hkPlatformObjectWriter__Cache::Cache() {
    SKD_FN(140cb9e00);
    hkPlatformObjectWriter__Cache* self = (hkPlatformObjectWriter__Cache*)this;
    hkPlatformObjectWriter__Cache* p = (hkPlatformObjectWriter__Cache*)self;
    (*(unsigned int*)&p->memSizeAndFlags) = 0x1FFFFu;
    ((*(void**)p)) = vtbl_141a1b8d8;
    p->platformClassFromHostClass.elem = 0;
    p->platformClassFromHostClass.numElems = 0;
    p->platformClassFromHostClass.hashMod = 0xFFFFFFFFu;
    p->platformClassComputed.elem = 0;
    p->platformClassComputed.numElems = 0;
    p->platformClassComputed.hashMod = 0xFFFFFFFFu;
    p->allocations.data = 0;
    p->allocations.size = 0;
    p->allocations.capacityAndFlags = 0x80000000u;
    return self;
}
