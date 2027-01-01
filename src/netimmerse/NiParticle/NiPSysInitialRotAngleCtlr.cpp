// NiPSysInitialRotAngleCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysInitialRotAngleCtlr.h
#include "ni_target_modifier.h"
#include "mem_context.h"
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysInitialRotAngleCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <intrin.h>

namespace {
struct Struct_140fb1e20_item;
}

namespace {
struct Struct_140fb1e20_entry;
}

namespace {
// Struct_140fb1e20_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb1e20_item {
    unsigned char _pad_0[0x8];
    Struct_140fb1e20_item* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb1e20_item) == 0x10, "Struct_140fb1e20_item layout");
}

namespace {
// Struct_140fb1e20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb1e20_entry {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fb1e20_entry* unk10;  // 10
};
static_assert(sizeof(Struct_140fb1e20_entry) == 0x18, "Struct_140fb1e20_entry layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a64f98[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysInitialRotAngleCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysInitialRotAngleCtlr() { vtable = NiPSysInitialRotAngleCtlr_vftable; }
};
}
}  // namespace made
extern "C" char DAT_141a64f98[];
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" char DAT_14331f478[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int DAT_14369a278;
struct MemoryManager;
struct NiPSysModifierFloatCtlr;

// sub_140fb1be0  name: NiPSysInitialRotAngleCtlr::CreateClone  // src: FO4_PDB (NiPSysInitialRotAngleCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fb1be0: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
void** NiPSysInitialRotAngleCtlr::CreateClone(NiCloningProcess* initData /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb1be0);
    AutoMemContext context(MC_GB_PARTICLES);
    void** clone = (void**)new made::NiPSysInitialRotAngleCtlr;
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, clone, initData);  // follow-up init with the new object
    return clone;
}

// sub_140fb1dc0  name: NiPSysInitialRotAngleCtlr::NiPSysInitialRotAngleCtlr  // src: FO4_PDB (order: between 140fb1be0 and 140fb1e20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fb1dc0: NiPSysInitialRotAngleCtlr ctor (base ctor call, set vtable, return this)
NiPSysInitialRotAngleCtlr* NiPSysInitialRotAngleCtlr::Construct_140fb1dc0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fb1dc0);
    // base ctor first, then install this class's vtable
    this->ctor(name);  // src: GUESS (low)
    (*(void**)this) = NiPSysInitialRotAngleCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fb1df0  name: NiPSysInitialRotAngleCtlr::NiPSysInitialRotAngleCtlr  // src: FO4_PDB (order: between 140fb1be0 and 140fb1e20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// Constructor for NiPSysInitialRotAngleCtlr: base ctor, set vptr, return this.
NiPSysInitialRotAngleCtlr* NiPSysInitialRotAngleCtlr::Construct_140fb1df0() {
    SKD_FN(140fb1df0);
    this->Construct();
    *((void**)this) = NiPSysInitialRotAngleCtlr_vftable;
    return this;
}

// sub_140fb1e20  name: NiPSysInitialRotAngleCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysInitialRotAngleCtlr, by order between named slots)
bool NiPSysInitialRotAngleCtlr::InterpTargetIsCorrectType(NiObjectNET* ctx__p /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb1e20);
    return modifier_ctlr::TargetHasModifier(this, ctx__p, NiPSysRotationModifier_ms_RTTI);
}

// sub_140fb1f90  name: NiPSysInitialRotAngleCtlr::~NiPSysInitialRotAngleCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysInitialRotAngleCtlr, by order between named slots)
// Deleting destructor thunk: run body on this, optionally sized-delete (0x60), return this.
NiPSysInitialRotAngleCtlr* NiPSysInitialRotAngleCtlr::DeletingDtor(unsigned int flags) {
    SKD_FN(140fb1f90);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fb1d10  name: NiPSysInitialRotAngleCtlr::CreateObject  // src: FO4_PDB (order: between 140fb1be0 and 140fb1e20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Makes one NiPSysInitialRotAngleCtlr.
// static
NiPSysInitialRotAngleCtlr* NiPSysInitialRotAngleCtlr::CreateObject() {
    SKD_FN(140fb1d10);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysInitialRotAngleCtlr*)new made::NiPSysInitialRotAngleCtlr;
}
