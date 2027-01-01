// NiPSysFieldAttenuationCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysFieldAttenuationCtlr.h
#include "ni_target_modifier.h"
#include "mem_context.h"
#include "types/NiObjectNET.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysFieldAttenuationCtlr.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiPSysModifierCtlr.h"
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a641d0[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysFieldAttenuationCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysFieldAttenuationCtlr() { vtable = NiPSysFieldAttenuationCtlr_vftable; }
};
}
}  // namespace made

namespace {
struct Struct_140fafa20_node;
}

namespace {
// Struct_140fafa20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fafa20_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fafa20_unk00) == 0x18, "Struct_140fafa20_unk00 layout");
}

namespace {
struct Struct_140fafa20_chain;
struct Struct_140fafa20_node;
}

namespace {
// Struct_140fafa20_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fafa20_chain {
    unsigned char _pad_0[0x8];
    Struct_140fafa20_chain* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fafa20_chain) == 0x10, "Struct_140fafa20_chain layout");
}

namespace {
struct Struct_140fafa20_entry;
}
namespace {
// Struct_140fafa20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fafa20_node {
    Struct_140fafa20_node* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fafa20_entry* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fafa20_node) == 0x18, "Struct_140fafa20_node layout");
}

namespace {
// Struct_140fafa20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fafa20_entry {
    Struct_140fafa20_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fafa20_entry) == 0x18, "Struct_140fafa20_entry layout");
}
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" char DAT_141a641d0[];
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14331f530[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;

// sub_140faf7e0  name: NiPSysFieldAttenuationCtlr::CreateClone  // src: FO4_PDB (NiPSysFieldAttenuationCtlr::CreateClone, vttail_end sim 0.67)
// sub_140faf7e0: TLS-tagged alloc (0x60) + ctor + vtable store, then sub_140fc0920(a1, obj, a2); returns obj. (src: GUESS (low))
NiPSysFieldAttenuationCtlr* NiPSysFieldAttenuationCtlr::CreateClone(long long initArg /* src: GUESS (low) */) {
    SKD_FN(140faf7e0);
    AutoMemContext context(MC_GB_PARTICLES);
    NiPSysFieldAttenuationCtlr* clone = (NiPSysFieldAttenuationCtlr*)new made::NiPSysFieldAttenuationCtlr;
    ((void (*)(char*, void**, long long))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, (void**)clone, initArg);
    return clone;
}

// sub_140faf9c0  name: NiPSysFieldAttenuationCtlr::NiPSysFieldAttenuationCtlr  // src: FO4_PDB (order: between 140faf7e0 and 140fafa20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140faf9c0: NiPSysFieldAttenuationCtlr ctor - base ctor, set vptr, return this
NiPSysFieldAttenuationCtlr* NiPSysFieldAttenuationCtlr::Construct_140faf9c0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140faf9c0);
    this->ctor(name);  // base ctor: NiPSysModifierFloatCtlr::ctor
    (*(void**)this) = NiPSysFieldAttenuationCtlr_vftable;  // set vptr to this class's vtable
    return this;  // src: GUESS (low)
}

// sub_140faf9f0  name: NiPSysFieldAttenuationCtlr::NiPSysFieldAttenuationCtlr  // src: FO4_PDB (order: between 140faf7e0 and 140fafa20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140faf9f0: NiPSysFieldAttenuationCtlr constructor (base ctor, then set vptr, return this)
NiPSysFieldAttenuationCtlr* NiPSysFieldAttenuationCtlr::Construct_140faf9f0() {
    SKD_FN(140faf9f0);
    this->Construct();
    *((void**)this) = NiPSysFieldAttenuationCtlr_vftable;
    return this;
}

// sub_140fafa20  name: NiPSysFieldAttenuationCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysFieldAttenuationCtlr, by order between named slots)
bool NiPSysFieldAttenuationCtlr::InterpTargetIsCorrectType(NiObjectNET* ctx /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fafa20);
    return modifier_ctlr::TargetHasModifier(this, ctx, NiPSysFieldModifier_ms_RTTI);
}

// sub_140fafb90  name: NiPSysFieldAttenuationCtlr::~NiPSysFieldAttenuationCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysFieldAttenuationCtlr, by order between named slots)
// sub_140fafb90: run sub_140fa0ab0(this); if (flag & 1) sub_1415a743c(this, 0x60); return this.
NiPSysFieldAttenuationCtlr* NiPSysFieldAttenuationCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fafb90);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140faf910  name: NiPSysFieldAttenuationCtlr::CreateObject  // src: FO4_PDB (order: between 140faf7e0 and 140fafa20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Makes one NiPSysFieldAttenuationCtlr.
// static
NiPSysFieldAttenuationCtlr* NiPSysFieldAttenuationCtlr::CreateObject() {
    SKD_FN(140faf910);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysFieldAttenuationCtlr*)new made::NiPSysFieldAttenuationCtlr;
}
