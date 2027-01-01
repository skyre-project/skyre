// NiPSysInitialRotAngleVarCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysInitialRotAngleVarCtlr.h
#include "ni_target_modifier.h"
#include "mem_context.h"
#include "types/NiObjectNET.h"
#include "types/MemoryManager.h"
#include "types/NiPSysInitialRotAngleVarCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <stddef.h>

namespace {
struct Struct_140fb2220_chain;
}

namespace {
// Struct_140fb2220_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb2220_chain {
    unsigned char _pad_0[0x8];
    Struct_140fb2220_chain* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb2220_chain) == 0x10, "Struct_140fb2220_chain layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a65218[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysInitialRotAngleVarCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysInitialRotAngleVarCtlr() { vtable = NiPSysInitialRotAngleVarCtlr_vftable; }
};
}
}  // namespace made
extern "C" char DAT_141a65218[];
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" char DAT_14331f478[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
namespace {
// Struct_140fb2110_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb2110_base {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_140fb2110_base) == 0x76C, "Struct_140fb2110_base layout");
}
extern "C" int DAT_14369a278;

// sub_140fb1fe0  name: NiPSysInitialRotAngleVarCtlr::CreateClone  // src: FO4_PDB (NiPSysInitialRotAngleVarCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fb1fe0: cloned from sub_140fb1be0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fb1fe0: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
NiObject* NiPSysInitialRotAngleVarCtlr::CreateClone(void* cloning /* src: GUESS (low) */) {
    SKD_FN(140fb1fe0);
    AutoMemContext context(MC_GB_PARTICLES);
    void** clone = (void**)new made::NiPSysInitialRotAngleVarCtlr;
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, clone, cloning);
    return (NiObject*)clone;
}

// sub_140fb21c0  name: NiPSysInitialRotAngleVarCtlr::NiPSysInitialRotAngleVarCtlr  // src: FO4_PDB (order: between 140fb1fe0 and 140fb2220; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
NiPSysInitialRotAngleVarCtlr* NiPSysInitialRotAngleVarCtlr::NiPSysModifierFloatScalarCtlr(const char* name /* src: GUESS (medium) */) {
    SKD_FN(140fb21c0);
    this->ctor(name);  // src: GUESS (low)
    (*(void**)this) = NiPSysInitialRotAngleVarCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fb21f0  name: NiPSysInitialRotAngleVarCtlr::NiPSysInitialRotAngleVarCtlr  // src: FO4_PDB (order: between 140fb1fe0 and 140fb2220; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fb21f0: ctor for NiPSysInitialRotAngleVarCtlr; calls base ctor, sets vptr, returns this.
NiPSysInitialRotAngleVarCtlr* NiPSysInitialRotAngleVarCtlr::Construct_140fb21f0() {
    SKD_FN(140fb21f0);
    this->Construct();
    *((void**)this) = NiPSysInitialRotAngleVarCtlr_vftable;
    return this;
}

// sub_140fb2220  name: NiPSysInitialRotAngleVarCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysInitialRotAngleVarCtlr, by order between named slots)
bool NiPSysInitialRotAngleVarCtlr::InterpTargetIsCorrectType(NiObjectNET* owner /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb2220);
    return modifier_ctlr::TargetHasModifier(this, owner, NiPSysRotationModifier_ms_RTTI);
}

// sub_140fb2390  name: NiPSysInitialRotAngleVarCtlr::~NiPSysInitialRotAngleVarCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysInitialRotAngleVarCtlr, by order between named slots)
// sub_140fb2390: init helper; calls sub_140fa0ab0(this), optionally sub_1415a743c(this, 0x60) if (flag & 1), returns this.
NiPSysInitialRotAngleVarCtlr* NiPSysInitialRotAngleVarCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fb2390);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fb2110  name: NiPSysInitialRotAngleVarCtlr::CreateObject  // src: FO4_PDB (order: between 140fb1fe0 and 140fb2220; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Makes one NiPSysInitialRotAngleVarCtlr.
// static
void** NiPSysInitialRotAngleVarCtlr::CreateObject() {
    SKD_FN(140fb2110);
    AutoMemContext context(MC_GB_PARTICLES);
    return (void**)new made::NiPSysInitialRotAngleVarCtlr;
}
