// NiObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiObject.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiObject.cpp.
#include "mem_tag_scope_field64.h"
#include "types/NiObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140edc850_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140edc850_b {
    unsigned char _pad_0[0xC];
    unsigned char cloneMapCapacity[0x8];           // 0C  src: GUESS (medium)
    unsigned int unk14;                 // 14
    void* cloneMapSentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long cloneMapEntries;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0xC];
    unsigned char processMapCapacity[0x8];           // 3C  src: GUESS (low)
    unsigned int unk44;                 // 44
    void* processMapSentinel;                        // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    unsigned long long processMapEntries;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140edc850_b) == 0x60, "Struct_140edc850_b layout");
}
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" unsigned DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" void BSTArrayBase_ClearAndDeallocate(void*);  // 14020aea0
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(void*);  // 14020ade0
namespace {
struct M1 {
    char b[0x30];
    ~M1() { NiCloningProcess_TableType_NiObject_NiObject_dtor(this); }
};
struct M2 {
    char b[0x28];
    ~M2() { BSTArrayBase_ClearAndDeallocate(this); }
};
struct Ctx {
    char hdr[8];
    M1 m1;
    M2 m2;
    unsigned u80;
    unsigned char b84;
    float f88, f8c, f90;
};
}

// sub_140edc850  name: NiObject::Clone  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140edc850 -- build a default "query context" on the stack (two scoped sub-objects plus the
// current global defaults and a 1.0/1.0/1.0 scale), run two virtual steps with it (0xb8 returns the
// result, 0xe8 consumes the context), and tear the sub-objects down.
NiObject* NiObject::Clone() {
    SKD_FN(140edc850);
    Ctx c;
    Struct_140edc850_b* b = (Struct_140edc850_b*)&c;  // src: GUESS (low) -- byte-level view of the context for field writes
    (*(unsigned long long*)&b->cloneMapCapacity) = 0;
    b->unk14 = 0;
    b->cloneMapSentinel = g_TESBoundObject_Clone3D_77e20_data_2;
    b->cloneMapEntries = 0;
    (*(unsigned long long*)&b->processMapCapacity) = 0;
    b->unk44 = 0;
    b->processMapSentinel = g_TESBoundObject_Clone3D_77e20_data;
    b->processMapEntries = 0;
    c.u80 = g_TES_ctor_int_3;
    c.b84 = g_TESBoundObject_Clone3D_77e20_flag;
    c.f90 = 1.0f;
    c.f8c = 1.0f;
    c.f88 = 1.0f;
    NiObject* clone = (*(const NiObject_vtbl**)(this))->CreateClone(this, &c);  // src: GUESS (medium)
    (*(const NiObject_vtbl**)(this))->ProcessClone(this, &c);
    return clone;  // src: GUESS (low)
}
