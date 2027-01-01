// NiPSysInitialRotSpeedVarCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysInitialRotSpeedVarCtlr.h
#include "ni_target_modifier.h"
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiObjectNET.h"
#include "types/MemoryManager.h"
#include "types/NiPSysInitialRotSpeedVarCtlr.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <stddef.h>

namespace {
struct Struct_140fb2a20_entry;
}

namespace {
// Struct_140fb2a20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb2a20_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fb2a20_unk00) == 0x18, "Struct_140fb2a20_unk00 layout");
}

namespace {
struct Struct_140fb2a20_entry;
}

namespace {
struct Struct_140fb2a20_item;
}
namespace {
// Struct_140fb2a20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb2a20_entry {
    Struct_140fb2a20_entry* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fb2a20_item* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb2a20_entry) == 0x18, "Struct_140fb2a20_entry layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a65718[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysInitialRotSpeedVarCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysInitialRotSpeedVarCtlr() { vtable = NiPSysInitialRotSpeedVarCtlr_vftable; }
};
}
}  // namespace made
namespace {
// Struct_140fb2a20_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb2a20_item {
    Struct_140fb2a20_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb2a20_item) == 0x18, "Struct_140fb2a20_item layout");
}
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a65718[];
extern "C" char DAT_14331f478[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
// sub_140fb27e0  name: NiPSysInitialRotSpeedVarCtlr::CreateClone  // src: FO4_PDB (NiPSysInitialRotSpeedVarCtlr::CreateClone, vttail_end sim 0.67)
// Allocates a 0x60 NiPSysInitialRotSpeedVarCtlr via MM, constructs it, forwards to sub_140fc0920 under a TLS tag scope.
void** NiPSysInitialRotSpeedVarCtlr::CreateClone(long long ctx /* src: GUESS (low) */) {
    SKD_FN(140fb27e0);
    AutoMemContext context(MC_GB_PARTICLES);
    void** clone = (void**)new made::NiPSysInitialRotSpeedVarCtlr;
    ((void (*)(long long, void**, long long))NiPSysModifierFloatCtlr_CopyMembers)((long long)this, clone, ctx);
    return clone;
}

// sub_140fb29c0  name: NiPSysInitialRotSpeedVarCtlr::NiPSysInitialRotSpeedVarCtlr  // src: FO4_PDB (order: between 140fb27e0 and 140fb2a20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fb29c0: NiPSysInitialRotSpeedVarCtlr ctor - base ctor, set vptr at +0, return this
NiPSysInitialRotSpeedVarCtlr* NiPSysInitialRotSpeedVarCtlr::Construct_140fb29c0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fb29c0);
    // base ctor first, then install this class's vtable at offset 0
    this->ctor(name);  // src: GUESS (low)
    *(void**)this = NiPSysInitialRotSpeedVarCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fb29f0  name: NiPSysInitialRotSpeedVarCtlr::NiPSysInitialRotSpeedVarCtlr  // src: FO4_PDB (order: between 140fb27e0 and 140fb2a20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fb29f0: NiPSysInitialRotSpeedVarCtlr constructor (base ctor, set vptr, return this)
NiPSysInitialRotSpeedVarCtlr* NiPSysInitialRotSpeedVarCtlr::Construct_140fb29f0() {
    SKD_FN(140fb29f0);
    this->Construct();
    // Overwrite the base vptr with this class's vtable after the base ctor has run.
    *((void**)this) = NiPSysInitialRotSpeedVarCtlr_vftable;
    return this;
}

// sub_140fb2a20  name: NiPSysInitialRotSpeedVarCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysInitialRotSpeedVarCtlr, by order between named slots)
bool NiPSysInitialRotSpeedVarCtlr::InterpTargetIsCorrectType(NiObjectNET* ctx /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb2a20);
    return modifier_ctlr::TargetHasModifier(this, ctx, NiPSysRotationModifier_ms_RTTI);
}

// sub_140fb2b90  name: NiPSysInitialRotSpeedVarCtlr::~NiPSysInitialRotSpeedVarCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysInitialRotSpeedVarCtlr, by order between named slots)
// sub_140fb2b90: scalar deleting destructor (base dtor; if (flags & 1) free(this, 0x60); return this)
NiPSysInitialRotSpeedVarCtlr* NiPSysInitialRotSpeedVarCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fb2b90);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fb2910  name: NiPSysInitialRotSpeedVarCtlr::CreateObject  // src: FO4_PDB (order: between 140fb27e0 and 140fb2a20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Makes one NiPSysInitialRotSpeedVarCtlr.
// static
NiPSysInitialRotSpeedVarCtlr* NiPSysInitialRotSpeedVarCtlr::CreateObject() {
    SKD_FN(140fb2910);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysInitialRotSpeedVarCtlr*)new made::NiPSysInitialRotSpeedVarCtlr;
}
