// NiPSysAirFieldSpreadCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysAirFieldSpreadCtlr.h
#include "ni_target_modifier.h"
#include "mem_context.h"
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysAirFieldSpreadCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <intrin.h>
#include <stddef.h>
#include "types/NiPSysAirFieldModifier.h"

namespace {
struct Struct_140fa61f0_node;
}

namespace {
// Struct_140fa61f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa61f0_node {
    Struct_140fa61f0_node* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa61f0_node) == 0x18, "Struct_140fa61f0_node layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a618f8[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysAirFieldSpreadCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysAirFieldSpreadCtlr() { vtable = NiPSysAirFieldSpreadCtlr_vftable; }
};
}
}  // namespace made
extern "C" char DAT_141a618f8[];
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" char DAT_14331f228[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
namespace {
// Struct_140fa60e0_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa60e0_threadBlock {
    unsigned char _pad_0[0x768];
    unsigned int memoryTag;  // 768  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa60e0_threadBlock) == 0x76C, "Struct_140fa60e0_threadBlock layout");
}
extern "C" unsigned DAT_14369a278;

// sub_140fa5fb0  name: NiPSysAirFieldSpreadCtlr::CreateClone  // src: FO4_PDB (NiPSysAirFieldSpreadCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fa5fb0: cloned from sub_140fb1be0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fa5fb0: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
void** NiPSysAirFieldSpreadCtlr::CreateClone(NiCloningProcess* arg /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fa5fb0);
    AutoMemContext context(MC_GB_PARTICLES);
    void** clone = (void**)new made::NiPSysAirFieldSpreadCtlr;
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, clone, arg);
    return clone;
}

// sub_140fa6190  name: NiPSysAirFieldSpreadCtlr::NiPSysAirFieldSpreadCtlr  // src: FO4_PDB (order: between 140fa5fb0 and 140fa61f0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fa6190: constructor stub; calls base init sub_140fc0ce0, sets vftable at [this], returns this.
NiPSysAirFieldSpreadCtlr* NiPSysAirFieldSpreadCtlr::NiPSysFloatCtlrDerived(const char* initArg /* src: GUESS (low) */) {
    SKD_FN(140fa6190);
    this->ctor(initArg);  // src: GUESS (low)
    // vftable pointer lives at offset 0 of the object
    (*(const NiPSysAirFieldSpreadCtlr_vtbl**)this) = (const NiPSysAirFieldSpreadCtlr_vtbl*)NiPSysAirFieldSpreadCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fa61c0  name: NiPSysAirFieldSpreadCtlr::NiPSysAirFieldSpreadCtlr  // src: FO4_PDB (order: between 140fa5fb0 and 140fa61f0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fa61c0: NiPSysAirFieldSpreadCtlr ctor; calls base ctor, sets vtable, returns this.
NiPSysAirFieldSpreadCtlr* NiPSysAirFieldSpreadCtlr::Construct_140fa61c0() {
    SKD_FN(140fa61c0);
    this->Construct();
    *((void**)this) = NiPSysAirFieldSpreadCtlr_vftable;
    return this;
}

// sub_140fa61f0  name: NiPSysAirFieldSpreadCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysAirFieldSpreadCtlr, by order between named slots)
bool NiPSysAirFieldSpreadCtlr::InterpTargetIsCorrectType(NiObjectNET* owner__p /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fa61f0);
    return modifier_ctlr::TargetHasModifier(this, owner__p, NiPSysAirFieldModifier_ms_RTTI);
}

// sub_140fa6390  name: NiPSysAirFieldSpreadCtlr::~NiPSysAirFieldSpreadCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysAirFieldSpreadCtlr, by order between named slots)
// sub_140fa6390: scalar-deleting-style wrapper: sub_140fa0ab0(this); if (flags & 1) sub_1415a743c(this, 0x60); return this;
NiPSysAirFieldSpreadCtlr* NiPSysAirFieldSpreadCtlr::DeletingDtor(unsigned int f) {
    SKD_FN(140fa6390);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if (f & 1)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fa60e0  name: NiPSysAirFieldSpreadCtlr::CreateObject  // src: FO4_PDB (order: between 140fa5fb0 and 140fa61f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Makes one NiPSysAirFieldSpreadCtlr.
// static
NiPSysAirFieldSpreadCtlr* NiPSysAirFieldSpreadCtlr::CreateObject() {
    SKD_FN(140fa60e0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysAirFieldSpreadCtlr*)new made::NiPSysAirFieldSpreadCtlr;
}

// sub_140fa62b0  name: NiPSysAirFieldSpreadCtlr::SetTargetFloatValue  // src: FO4_PDB (?SetTargetFloatValue@NiPSysAirFieldSpreadCtlr@@MEAAXM@Z, matching code)
// sub_140fa62b0: the animated value of the controller, clamped to 0..1, becomes the air field's spread.
// Virtual (slot 63 of NiPSysAirFieldSpreadCtlr, vtable 141a618f8); runs when a particle system with an animated air field updates (NIF particle effects).
void NiPSysAirFieldSpreadCtlr::SetTargetFloatValue_140fa62b0(float value) {
    SKD_FN(140fa62b0);
    float spread = value > 0.0f ? value : 0.0f;
    spread = spread < 1.0f ? spread : 1.0f;
    static_cast<NiPSysAirFieldModifier*>(this->modifier)->spread = spread;
}
