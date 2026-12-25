// hkPlatformObjectWriter__Cache: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkPlatformObjectWriter__Cache.h
#include "types/hkPlatformObjectWriter__Cache.h"
#include <stdint.h>
namespace {
// Struct_140cb9e00_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cb9e00_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140cb9e00_p) == 0x40, "Struct_140cb9e00_p layout");
}
extern "C" char vtbl_141a1b8d8[];

// sub_140cb9e00  name: hkPlatformObjectWriter::Cache::Cache  // src: FO4_PDB (hkPlatformObjectWriter::Cache::Cache, Diaphora partial match (Same low complexity and names, ratio 0.940), agrees with candidate rank 1)
// sub_140cb9e00: hkPlatformObjectWriter::Cache::Cache() constructor
void* hkPlatformObjectWriter__Cache::Cache() {
    SKD_FN(140cb9e00);
    Struct_140cb9e00_p* self = (Struct_140cb9e00_p*)this;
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
