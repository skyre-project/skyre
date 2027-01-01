// NiPSysGravityStrengthCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysGravityStrengthCtlr.h
#include "ni_target_modifier.h"
#include "mem_context.h"
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysGravityStrengthCtlr.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <stddef.h>

#pragma comment(linker, "/alternatename:fc0920_3=sub_140fc0920")
extern "C" unsigned int DAT_14369a278;
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a64b20[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysGravityStrengthCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysGravityStrengthCtlr() { vtable = NiPSysGravityStrengthCtlr_vftable; }
};
}
}  // namespace made
extern "C" char DAT_141a64b20[];
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" void fc0920_3(void* a, void* b, void* c);
namespace {
// RAII: sets the TLS tag on entry and restores the previous value on scope exit.
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q), old(*q) { *q = 0x42; }
    ~TagScope() { *p = old; }
};
}
extern "C" char DAT_14331f140[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
// module TLS +0x768
// sub_140fb1020  name: NiPSysGravityStrengthCtlr::CreateClone  // src: FO4_PDB (NiPSysGravityStrengthCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fb1020: sets TLS tag 0x42 around MM-allocate+construct of a 0x60-byte object, then calls sub_140fc0920(a1, obj, a2). (src: GUESS (low))
NiPSysGravityStrengthCtlr* NiPSysGravityStrengthCtlr::CreateClone(NiCloningProcess* data /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb1020);
    unsigned* tlsTag = &tls_memContext;  // src: GUESS (medium)
    TagScope tagScope(tlsTag);  // src: GUESS (medium)
    NiPSysModifierFloatCtlr* obj = (NiPSysModifierFloatCtlr*)MemoryManager::Instance().Allocate(0x60ULL, 0u, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        *(void**)obj = NiPSysGravityStrengthCtlr_vftable;
    } else {
        obj = nullptr;
    }
    fc0920_3(this, obj, data);
    return (NiPSysGravityStrengthCtlr*)(obj);  // src: GUESS (low)
}

// sub_140fb1200  name: NiPSysGravityStrengthCtlr::NiPSysGravityStrengthCtlr  // src: FO4_PDB (order: between 140fb1020 and 140fb1260; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fb1200: NiPSysGravityStrengthCtlr ctor -- base ctor, set vftable, return this
NiPSysGravityStrengthCtlr* NiPSysGravityStrengthCtlr::Construct_140fb1200(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fb1200);
    // base ctor runs first, then the derived vftable overwrites the base one
    this->ctor(name);  // src: GUESS (low)
    (*(void**)this) = NiPSysGravityStrengthCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fb1230  name: NiPSysGravityStrengthCtlr::NiPSysGravityStrengthCtlr  // src: FO4_PDB (order: between 140fb1020 and 140fb1260; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
NiPSysGravityStrengthCtlr* NiPSysGravityStrengthCtlr::NiParticle() {
    SKD_FN(140fb1230);
    this->Construct();
    // Install this class's vtable after the base-class initializer has run.
    *((void**)this) = NiPSysGravityStrengthCtlr_vftable;
    return this;
}

// sub_140fb1260  name: NiPSysGravityStrengthCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysGravityStrengthCtlr, by order between named slots)
bool NiPSysGravityStrengthCtlr::InterpTargetIsCorrectType(NiObjectNET* targetObj /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb1260);
    return modifier_ctlr::TargetHasModifier(this, targetObj, NiPSysGravityModifier_ms_RTTI);
}

// sub_140fb13d0  name: NiPSysGravityStrengthCtlr::~NiPSysGravityStrengthCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysGravityStrengthCtlr, by order between named slots)
// sub_140fb13d0: deleting-dtor style wrapper; runs dtor sub_140fa0ab0, frees 0x60-byte object if flag bit0 set, returns this.
NiPSysGravityStrengthCtlr* NiPSysGravityStrengthCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fb13d0);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fb1150  name: NiPSysGravityStrengthCtlr::CreateObject  // src: FO4_PDB (order: between 140fb1020 and 140fb1260; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Makes one NiPSysGravityStrengthCtlr.
// static
NiPSysGravityStrengthCtlr* NiPSysGravityStrengthCtlr::CreateObject() {
    SKD_FN(140fb1150);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysGravityStrengthCtlr*)new made::NiPSysGravityStrengthCtlr;
}
