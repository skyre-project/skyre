// NiPSysAirFieldInheritVelocityCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysAirFieldInheritVelocityCtlr.h
#include "ni_target_modifier.h"
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysAirFieldInheritVelocityCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <intrin.h>
#include "types/NiPSysAirFieldModifier.h"

namespace {
struct Struct_140fa47d0_listNode;
}

namespace {
// Struct_140fa47d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa47d0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fa47d0_unk00) == 0x18, "Struct_140fa47d0_unk00 layout");
}

namespace {
struct Struct_140fa47d0_listNode;
}

namespace {
struct Struct_140fa47d0_entry;
}
namespace {
// Struct_140fa47d0_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa47d0_listNode {
    Struct_140fa47d0_listNode* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fa47d0_entry* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa47d0_listNode) == 0x18, "Struct_140fa47d0_listNode layout");
}

namespace {
// Struct_140fa47d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fa47d0_entry {
    Struct_140fa47d0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa47d0_entry) == 0x18, "Struct_140fa47d0_entry layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a614a8[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysAirFieldInheritVelocityCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysAirFieldInheritVelocityCtlr() { vtable = NiPSysAirFieldInheritVelocityCtlr_vftable; }
};
}
}  // namespace made
extern "C" char DAT_141a614a8[];
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" char DAT_14331f228[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" unsigned int DAT_14369a278;
// sub_140fa4590  name: NiPSysAirFieldInheritVelocityCtlr::CreateClone  // src: FO4_PDB (NiPSysAirFieldInheritVelocityCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fa4590: cloned from sub_140fb1be0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fa4590: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
void** NiPSysAirFieldInheritVelocityCtlr::CreateClone(NiCloningProcess* extra /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fa4590);
    AutoMemContext context(MC_GB_PARTICLES);
    void** clone = (void**)new made::NiPSysAirFieldInheritVelocityCtlr;
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, clone, extra);
    return clone;
}

// sub_140fa4770  name: NiPSysAirFieldInheritVelocityCtlr::NiPSysAirFieldInheritVelocityCtlr  // src: FO4_PDB (order: between 140fa4590 and 140fa47d0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fa4770: NiPSysAirFieldInheritVelocityCtlr ctor -- base ctor, then set vptr, return this
NiPSysAirFieldInheritVelocityCtlr* NiPSysAirFieldInheritVelocityCtlr::Construct_140fa4770(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fa4770);
    this->ctor(name);
    (*(void**)this) = NiPSysAirFieldInheritVelocityCtlr_vftable;
    return this;
}

// sub_140fa47a0  name: NiPSysAirFieldInheritVelocityCtlr::NiPSysAirFieldInheritVelocityCtlr  // src: FO4_PDB (order: between 140fa4590 and 140fa47d0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// NiPSysAirFieldInheritVelocityCtlr ctor: base ctor, set vtable, return this
NiPSysAirFieldInheritVelocityCtlr* NiPSysAirFieldInheritVelocityCtlr::Construct_140fa47a0() {
    SKD_FN(140fa47a0);
    this->Construct();
    *((void**)this) = NiPSysAirFieldInheritVelocityCtlr_vftable;
    return this;
}

// sub_140fa47d0  name: NiPSysAirFieldInheritVelocityCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysAirFieldInheritVelocityCtlr, by order between named slots)
bool NiPSysAirFieldInheritVelocityCtlr::InterpTargetIsCorrectType(NiObjectNET* candidate /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fa47d0);
    return modifier_ctlr::TargetHasModifier(this, candidate, NiPSysAirFieldModifier_ms_RTTI);
}

// sub_140fa4950  name: NiPSysAirFieldInheritVelocityCtlr::~NiPSysAirFieldInheritVelocityCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysAirFieldInheritVelocityCtlr, by order between named slots)
// sub_140fa4950: scalar deleting-dtor shape: dtor via sub_140fa0ab0, free(this, 0x60) if flag bit0 set, return this.
NiPSysAirFieldInheritVelocityCtlr* NiPSysAirFieldInheritVelocityCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fa4950);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fa46c0  name: NiPSysAirFieldInheritVelocityCtlr::CreateObject  // src: FO4_PDB (order: between 140fa4590 and 140fa47d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Makes one NiPSysAirFieldInheritVelocityCtlr.
// static
NiPSysAirFieldInheritVelocityCtlr* NiPSysAirFieldInheritVelocityCtlr::CreateObject() {
    SKD_FN(140fa46c0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysAirFieldInheritVelocityCtlr*)new made::NiPSysAirFieldInheritVelocityCtlr;
}

// sub_140fa4880  name: NiPSysAirFieldInheritVelocityCtlr::SetTargetFloatValue  // src: FO4_PDB (?SetTargetFloatValue@NiPSysAirFieldInheritVelocityCtlr@@MEAAXM@Z, matching code)
// sub_140fa4880: the animated value of the controller, clamped to 0..1, becomes the air field's "inherit velocity" share.
// Virtual (slot 63 of NiPSysAirFieldInheritVelocityCtlr, vtable 141a614a8); runs when a particle system with an animated air field updates (NIF particle effects).
void NiPSysAirFieldInheritVelocityCtlr::SetTargetFloatValue_140fa4880(float value) {
    SKD_FN(140fa4880);
    float share = value > 0.0f ? value : 0.0f;
    share = share < 1.0f ? share : 1.0f;
    static_cast<NiPSysAirFieldModifier*>(this->modifier)->inheritVelocity = share;
}
