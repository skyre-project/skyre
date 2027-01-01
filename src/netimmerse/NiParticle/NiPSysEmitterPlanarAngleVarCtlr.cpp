// NiPSysEmitterPlanarAngleVarCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterPlanarAngleVarCtlr.h
#include "ni_target_modifier.h"
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysEmitterPlanarAngleVarCtlr.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"

namespace {
struct Struct_140faf220_cur;
}

namespace {
// Struct_140faf220_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faf220_cur {
    Struct_140faf220_cur* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faf220_cur) == 0x18, "Struct_140faf220_cur layout");
}
extern "C" unsigned int DAT_14369a278;
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a63cd0[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysEmitterPlanarAngleVarCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysEmitterPlanarAngleVarCtlr() { vtable = NiPSysEmitterPlanarAngleVarCtlr_vftable; }
};
}
}  // namespace made
extern "C" char DAT_141a63cd0[];
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" char DAT_14331f1a0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
// sub_140faefe0  name: NiPSysEmitterPlanarAngleVarCtlr::CreateClone  // src: FO4_PDB (NiPSysEmitterPlanarAngleVarCtlr::CreateClone, vttail_end sim 0.67)
// sub_140faefe0: TLS-tagged (0x768) guard; once-init MM alloc 0x60 bytes, ctor sub_140fc0d30, set vtable NiPSysEmitterPlanarAngleVarCtlr, then call sub_140fc0920(a1, obj, a2). (src: GUESS (low))
void** NiPSysEmitterPlanarAngleVarCtlr::CreateClone(NiCloningProcess* extra /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140faefe0);
    AutoMemContext context(MC_GB_PARTICLES);
    void** clone = (void**)new made::NiPSysEmitterPlanarAngleVarCtlr;
    ((void (*)(char*, void**, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, clone, extra);
    return clone;
}

// sub_140faf1c0  name: NiPSysEmitterPlanarAngleVarCtlr::NiPSysEmitterPlanarAngleVarCtlr  // src: FO4_PDB (order: between 140faefe0 and 140faf220; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140faf1c0: NiPSysEmitterPlanarAngleVarCtlr constructor (base ctor, set vptr, return this)
NiPSysEmitterPlanarAngleVarCtlr* NiPSysEmitterPlanarAngleVarCtlr::Construct_140faf1c0(const char* name /* src: GUESS (medium) */) {
    SKD_FN(140faf1c0);
    this->ctor(name);
    (*(void**)this) = NiPSysEmitterPlanarAngleVarCtlr_vftable;  // vptr at offset 0
    return this;
}

// sub_140faf1f0  name: NiPSysEmitterPlanarAngleVarCtlr::NiPSysEmitterPlanarAngleVarCtlr  // src: FO4_PDB (order: between 140faefe0 and 140faf220; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140faf1f0: NiPSysEmitterPlanarAngleVarCtlr constructor (calls base ctor, sets vtable, returns this)
NiPSysEmitterPlanarAngleVarCtlr* NiPSysEmitterPlanarAngleVarCtlr::Construct_140faf1f0() {
    SKD_FN(140faf1f0);
    this->Construct();
    *((void**)this) = NiPSysEmitterPlanarAngleVarCtlr_vftable;
    return this;
}

// sub_140faf220  name: NiPSysEmitterPlanarAngleVarCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysEmitterPlanarAngleVarCtlr, by order between named slots)
bool NiPSysEmitterPlanarAngleVarCtlr::InterpTargetIsCorrectType(NiObjectNET* ctx__p /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140faf220);
    return modifier_ctlr::TargetHasModifier(this, ctx__p, NiPSysEmitter_ms_RTTI);
}

// sub_140faf390  name: NiPSysEmitterPlanarAngleVarCtlr::~NiPSysEmitterPlanarAngleVarCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysEmitterPlanarAngleVarCtlr, by order between named slots)
// sub_140faf390: run sub_140fa0ab0(this); if (flag & 1) sub_1415a743c(this, 0x60); return this.
NiPSysEmitterPlanarAngleVarCtlr* NiPSysEmitterPlanarAngleVarCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140faf390);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140faf110  name: NiPSysEmitterPlanarAngleVarCtlr::CreateObject  // src: FO4_PDB (order: between 140faefe0 and 140faf220; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Makes one NiPSysEmitterPlanarAngleVarCtlr.
// static
NiPSysEmitterPlanarAngleVarCtlr* NiPSysEmitterPlanarAngleVarCtlr::CreateObject() {
    SKD_FN(140faf110);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysEmitterPlanarAngleVarCtlr*)new made::NiPSysEmitterPlanarAngleVarCtlr;
}
