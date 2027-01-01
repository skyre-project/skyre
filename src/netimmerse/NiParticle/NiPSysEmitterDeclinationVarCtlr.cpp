// NiPSysEmitterDeclinationVarCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterDeclinationVarCtlr.h
#include "ni_target_modifier.h"
#include "mem_context.h"
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysEmitterDeclinationVarCtlr.h"
#include <intrin.h>
#include <stddef.h>
#include "types/NiPSysModifierCtlr.h"
#include <windows.h>

namespace {
struct Struct_140fae220_entry;
}

namespace {
// Struct_140fae220_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fae220_entry {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fae220_entry* unk10;  // 10
};
static_assert(sizeof(Struct_140fae220_entry) == 0x18, "Struct_140fae220_entry layout");
}
extern "C" unsigned DAT_14369a278;
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a632d0[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysEmitterDeclinationVarCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysEmitterDeclinationVarCtlr() { vtable = NiPSysEmitterDeclinationVarCtlr_vftable; }
};
}
}  // namespace made
extern "C" char DAT_141a632d0[];
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" char DAT_14331f1a0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;

// sub_140fadfe0  name: NiPSysEmitterDeclinationVarCtlr::CreateClone  // src: FO4_PDB (NiPSysEmitterDeclinationVarCtlr::CreateClone, vttail_end sim 0.67)
// Allocates a 0x60-byte NiPSysEmitterDeclinationVarCtlr under a TLS tag scope and hands it to sub_140fc0920.
NiPSysEmitterDeclinationVarCtlr* NiPSysEmitterDeclinationVarCtlr::CreateClone(NiCloningProcess* arg /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fadfe0);
    AutoMemContext context(MC_GB_PARTICLES);
    NiPSysEmitterDeclinationVarCtlr* clone = (NiPSysEmitterDeclinationVarCtlr*)new made::NiPSysEmitterDeclinationVarCtlr;
    ((void (*)(void*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)(this, clone, arg);  // hand the new object to the callback
    return clone;
}

// sub_140fae1c0  name: NiPSysEmitterDeclinationVarCtlr::NiPSysEmitterDeclinationVarCtlr  // src: FO4_PDB (order: between 140fadfe0 and 140fae220; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// Constructs NiPSysEmitterDeclinationVarCtlr: runs base ctor, sets vtable, returns this.
NiPSysEmitterDeclinationVarCtlr* NiPSysEmitterDeclinationVarCtlr::Construct_140fae1c0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fae1c0);
    // Base ctor runs first, then the derived vtable overwrites the base one.
    this->ctor(name);  // src: GUESS (low)
    *(void**)this = NiPSysEmitterDeclinationVarCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fae1f0  name: NiPSysEmitterDeclinationVarCtlr::NiPSysEmitterDeclinationVarCtlr  // src: FO4_PDB (order: between 140fadfe0 and 140fae220; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fae1f0: NiPSysEmitterDeclinationVarCtlr constructor; runs base ctor then sets vftable, returns this.
NiPSysEmitterDeclinationVarCtlr* NiPSysEmitterDeclinationVarCtlr::Construct_140fae1f0() {
    SKD_FN(140fae1f0);
    // Base constructor first, then overwrite the vftable pointer with the derived class's.
    this->Construct();
    *((void**)this) = NiPSysEmitterDeclinationVarCtlr_vftable;
    return this;
}

// sub_140fae220  name: NiPSysEmitterDeclinationVarCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysEmitterDeclinationVarCtlr, by order between named slots)
bool NiPSysEmitterDeclinationVarCtlr::InterpTargetIsCorrectType(NiObjectNET* listOwner__p /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fae220);
    return modifier_ctlr::TargetHasModifier(this, listOwner__p, NiPSysEmitter_ms_RTTI);
}

// sub_140fae390  name: NiPSysEmitterDeclinationVarCtlr::~NiPSysEmitterDeclinationVarCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysEmitterDeclinationVarCtlr, by order between named slots)
// sub_140fae390: deleting-dtor style wrapper; base cleanup, optional sized free (0x60) if flag bit0 set, returns this.
NiPSysEmitterDeclinationVarCtlr* NiPSysEmitterDeclinationVarCtlr::DeletingDtor(unsigned int f) {
    SKD_FN(140fae390);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((f & 1) != 0)
        operator_delete_sized(this, 0x60u);
    return this;
}

// sub_140fae110  name: NiPSysEmitterDeclinationVarCtlr::CreateObject  // src: FO4_PDB (order: between 140fadfe0 and 140fae220; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Makes one NiPSysEmitterDeclinationVarCtlr.
// static
void** NiPSysEmitterDeclinationVarCtlr::CreateObject() {
    SKD_FN(140fae110);
    AutoMemContext context(MC_GB_PARTICLES);
    return (void**)new made::NiPSysEmitterDeclinationVarCtlr;
}
