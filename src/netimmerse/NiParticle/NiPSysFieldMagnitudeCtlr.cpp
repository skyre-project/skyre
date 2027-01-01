// NiPSysFieldMagnitudeCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysFieldMagnitudeCtlr.h
#include "ni_target_modifier.h"
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysFieldMagnitudeCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <intrin.h>

namespace {
struct Struct_140fafe20_node;
}

namespace {
// Struct_140fafe20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fafe20_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fafe20_unk00) == 0x18, "Struct_140fafe20_unk00 layout");
}

namespace {
struct Struct_140fafe20_node;
}

namespace {
struct Struct_140fafe20_match;
}
namespace {
// Struct_140fafe20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fafe20_node {
    Struct_140fafe20_node* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fafe20_match* match;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140fafe20_node) == 0x18, "Struct_140fafe20_node layout");
}

namespace {
// Struct_140fafe20_match: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fafe20_match {
    Struct_140fafe20_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fafe20_match) == 0x18, "Struct_140fafe20_match layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a64450[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysFieldMagnitudeCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysFieldMagnitudeCtlr() { vtable = NiPSysFieldMagnitudeCtlr_vftable; }
};
}
}  // namespace made
extern "C" char DAT_141a64450[];
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" char DAT_14331f530[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" unsigned int DAT_14369a278;
// sub_140fafbe0  name: NiPSysFieldMagnitudeCtlr::CreateClone  // src: FO4_PDB (NiPSysFieldMagnitudeCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fafbe0: cloned from sub_140fb1be0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fafbe0: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
void** NiPSysFieldMagnitudeCtlr::CreateClone(NiCloningProcess* extra /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fafbe0);
    AutoMemContext context(MC_GB_PARTICLES);
    void** clone = (void**)new made::NiPSysFieldMagnitudeCtlr;
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, clone, extra);
    return clone;
}

// sub_140fafdc0  name: NiPSysFieldMagnitudeCtlr::NiPSysFieldMagnitudeCtlr  // src: FO4_PDB (order: between 140fafbe0 and 140fafe20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// NiPSysFieldMagnitudeCtlr ctor: base ctor call, set vptr, return this
NiPSysFieldMagnitudeCtlr* NiPSysFieldMagnitudeCtlr::Construct_140fafdc0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fafdc0);
    this->ctor(name);
    // Overwrite the vptr with the NiPSysFieldMagnitudeCtlr vtable after the base ctor.
    (*(void**)this) = NiPSysFieldMagnitudeCtlr_vftable;
    return this;
}

// sub_140fafdf0  name: NiPSysFieldMagnitudeCtlr::NiPSysFieldMagnitudeCtlr  // src: FO4_PDB (order: between 140fafbe0 and 140fafe20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// Constructor: runs base ctor sub_140fc0d30, sets vptr to DAT_141a64450, returns this.
NiPSysFieldMagnitudeCtlr* NiPSysFieldMagnitudeCtlr::NiParticle() {
    SKD_FN(140fafdf0);
    this->Construct();
    *((void**)this) = NiPSysFieldMagnitudeCtlr_vftable;
    return this;
}

// sub_140fafe20  name: NiPSysFieldMagnitudeCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysFieldMagnitudeCtlr, by order between named slots)
bool NiPSysFieldMagnitudeCtlr::InterpTargetIsCorrectType(NiObjectNET* ctx /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fafe20);
    return modifier_ctlr::TargetHasModifier(this, ctx, NiPSysFieldModifier_ms_RTTI);
}

// sub_140faff90  name: NiPSysFieldMagnitudeCtlr::~NiPSysFieldMagnitudeCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysFieldMagnitudeCtlr, by order between named slots)
// sub_140faff90: run base cleanup on object; if flag bit0 set, free with size 0x60; return object.
NiPSysFieldMagnitudeCtlr* NiPSysFieldMagnitudeCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140faff90);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fafd10  name: NiPSysFieldMagnitudeCtlr::CreateObject  // src: FO4_PDB (order: between 140fafbe0 and 140fafe20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Makes one NiPSysFieldMagnitudeCtlr.
// static
void** NiPSysFieldMagnitudeCtlr::CreateObject() {
    SKD_FN(140fafd10);
    AutoMemContext context(MC_GB_PARTICLES);
    return (void**)new made::NiPSysFieldMagnitudeCtlr;
}
