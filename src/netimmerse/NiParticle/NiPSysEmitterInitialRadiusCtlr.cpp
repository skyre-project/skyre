// NiPSysEmitterInitialRadiusCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterInitialRadiusCtlr.h
#include "ni_target_modifier.h"
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysEmitterInitialRadiusCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <intrin.h>

namespace {
struct Struct_140fae620_node;
}

namespace {
// Struct_140fae620_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fae620_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fae620_unk00) == 0x18, "Struct_140fae620_unk00 layout");
}

namespace {
struct Struct_140fae620_node;
}

namespace {
struct Struct_140fae620_entry;
}
namespace {
// Struct_140fae620_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fae620_node {
    Struct_140fae620_node* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fae620_entry* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fae620_node) == 0x18, "Struct_140fae620_node layout");
}

namespace {
// Struct_140fae620_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fae620_entry {
    Struct_140fae620_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fae620_entry) == 0x18, "Struct_140fae620_entry layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a63550[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysEmitterInitialRadiusCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysEmitterInitialRadiusCtlr() { vtable = NiPSysEmitterInitialRadiusCtlr_vftable; }
};
}
}  // namespace made
extern "C" char DAT_141a63550[];
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" char DAT_14331f1a0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned DAT_14369a278;
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
// 140cde250

// sub_140fae3e0  name: NiPSysEmitterInitialRadiusCtlr::CreateClone  // src: FO4_PDB (NiPSysEmitterInitialRadiusCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fae3e0: cloned from sub_140fb1be0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fae3e0: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
void** NiPSysEmitterInitialRadiusCtlr::CreateClone(NiCloningProcess* cloning /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fae3e0);
    AutoMemContext context(MC_GB_PARTICLES);
    void** clone = (void**)new made::NiPSysEmitterInitialRadiusCtlr;
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, clone, cloning);  // helper called through a cast; signature not declared in the header
    return clone;
}

// sub_140fae5c0  name: NiPSysEmitterInitialRadiusCtlr::NiPSysEmitterInitialRadiusCtlr  // src: FO4_PDB (order: between 140fae3e0 and 140fae620; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fae5c0: NiPSysEmitterInitialRadiusCtlr ctor (calls base ctor, sets vftable, returns this)
NiPSysEmitterInitialRadiusCtlr* NiPSysEmitterInitialRadiusCtlr::Construct_140fae5c0(const char* name /* src: GUESS (medium) */) {
    SKD_FN(140fae5c0);
    this->ctor(name);  // src: GUESS (low)
    // vtable is written after the base ctor has run
    (*(void**)this) = NiPSysEmitterInitialRadiusCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fae5f0  name: NiPSysEmitterInitialRadiusCtlr::NiPSysEmitterInitialRadiusCtlr  // src: FO4_PDB (order: between 140fae3e0 and 140fae620; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fae5f0: NiPSysEmitterInitialRadiusCtlr ctor - base init, set vtable, return this
NiPSysEmitterInitialRadiusCtlr* NiPSysEmitterInitialRadiusCtlr::Construct_140fae5f0() {
    SKD_FN(140fae5f0);
    this->Construct();
    *((void**)this) = NiPSysEmitterInitialRadiusCtlr_vftable;
    return this;
}

// sub_140fae620  name: NiPSysEmitterInitialRadiusCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysEmitterInitialRadiusCtlr, by order between named slots)
bool NiPSysEmitterInitialRadiusCtlr::InterpTargetIsCorrectType(NiObjectNET* ctx /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fae620);
    return modifier_ctlr::TargetHasModifier(this, ctx, NiPSysEmitter_ms_RTTI);
}

// sub_140fae790  name: NiPSysEmitterInitialRadiusCtlr::~NiPSysEmitterInitialRadiusCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysEmitterInitialRadiusCtlr, by order between named slots)
// sub_140fae790: scalar deleting-dtor wrapper (cleanup, conditional free of 0x60-byte object, return this)
NiPSysEmitterInitialRadiusCtlr* NiPSysEmitterInitialRadiusCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fae790);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fae510  name: NiPSysEmitterInitialRadiusCtlr::CreateObject  // src: FO4_PDB (order: between 140fae3e0 and 140fae620; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Makes one NiPSysEmitterInitialRadiusCtlr.
// static
NiPSysEmitterInitialRadiusCtlr* NiPSysEmitterInitialRadiusCtlr::CreateObject() {
    SKD_FN(140fae510);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysEmitterInitialRadiusCtlr*)new made::NiPSysEmitterInitialRadiusCtlr;
}

// sub_140fae6e0  name: NiPSysEmitterInitialRadiusCtlr::Create  // src: GUESS (confidence: medium) (0x60-byte alloc, ctor-like vtable store)
// Makes one NiPSysEmitterInitialRadiusCtlr.
// static
NiPSysEmitterInitialRadiusCtlr* NiPSysEmitterInitialRadiusCtlr::Create() {
    SKD_FN(140fae6e0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysEmitterInitialRadiusCtlr*)new made::NiPSysEmitterInitialRadiusCtlr;
}
