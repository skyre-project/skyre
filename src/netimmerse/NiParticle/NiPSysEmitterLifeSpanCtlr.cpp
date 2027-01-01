// NiPSysEmitterLifeSpanCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterLifeSpanCtlr.h
#include "ni_target_modifier.h"
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysEmitterLifeSpanCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <intrin.h>

namespace {
struct Struct_140faea20_chainNode;
}

namespace {
// Struct_140faea20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140faea20_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140faea20_unk00) == 0x18, "Struct_140faea20_unk00 layout");
}

namespace {
struct Struct_140faea20_chainNode;
struct Struct_140faea20_resultObj;
}

namespace {
struct Struct_140faea20_entry;
}
namespace {
// Struct_140faea20_chainNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faea20_chainNode {
    Struct_140faea20_chainNode* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140faea20_entry* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faea20_chainNode) == 0x18, "Struct_140faea20_chainNode layout");
}

namespace {
// Struct_140faea20_resultObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faea20_resultObj {
    unsigned char _pad_0[0x8];
    Struct_140faea20_resultObj* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faea20_resultObj) == 0x10, "Struct_140faea20_resultObj layout");
}

namespace {
// Struct_140faea20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140faea20_entry {
    Struct_140faea20_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faea20_entry) == 0x18, "Struct_140faea20_entry layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a637d0[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysEmitterLifeSpanCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysEmitterLifeSpanCtlr() { vtable = NiPSysEmitterLifeSpanCtlr_vftable; }
};
}
}  // namespace made
extern "C" char DAT_141a637d0[];
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" char DAT_14331f1a0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
// 140cde250
struct NiPSysModifierFloatCtlr;

// sub_140fae7e0  name: NiPSysEmitterLifeSpanCtlr::CreateClone  // src: FO4_PDB (NiPSysEmitterLifeSpanCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fae7e0: cloned from sub_140fb1be0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fae7e0: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
void** NiPSysEmitterLifeSpanCtlr::CreateClone(NiCloningProcess* data /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fae7e0);
    AutoMemContext context(MC_GB_PARTICLES);
    void** clone = (void**)new made::NiPSysEmitterLifeSpanCtlr;
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, clone, data);
    return clone;
}

// sub_140fae9c0  name: NiPSysEmitterLifeSpanCtlr::NiPSysEmitterLifeSpanCtlr  // src: EXE (RTTI NiPSysEmitterLifeSpanCtlr; constructor stores vtbl_141a637d0)
// NiPSysEmitterLifeSpanCtlr::NiPSysEmitterLifeSpanCtlr (calls base ctor, sets vptr, returns this)
NiPSysEmitterLifeSpanCtlr* NiPSysEmitterLifeSpanCtlr::Construct_140fae9c0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fae9c0);
    this->ctor(name);
    // Overwrite the base vptr with this class's vtable.
    *(void**)this = NiPSysEmitterLifeSpanCtlr_vftable;
    return this;
}

// sub_140fae9f0  name: NiPSysEmitterLifeSpanCtlr::NiPSysEmitterLifeSpanCtlr  // src: FO4_PDB (order: between 140fae7e0 and 140faea20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fae9f0: NiPSysEmitterLifeSpanCtlr ctor -- base ctor, set vptr, return this
NiPSysEmitterLifeSpanCtlr* NiPSysEmitterLifeSpanCtlr::Construct_140fae9f0() {
    SKD_FN(140fae9f0);
    this->Construct();
    *((void**)this) = NiPSysEmitterLifeSpanCtlr_vftable;
    return this;
}

// sub_140faea20  name: NiPSysEmitterLifeSpanCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysEmitterLifeSpanCtlr, by order between named slots)
bool NiPSysEmitterLifeSpanCtlr::InterpTargetIsCorrectType(NiObjectNET* subject /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140faea20);
    return modifier_ctlr::TargetHasModifier(this, subject, NiPSysEmitter_ms_RTTI);
}

// sub_140faeb90  name: NiPSysEmitterLifeSpanCtlr::~NiPSysEmitterLifeSpanCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysEmitterLifeSpanCtlr, by order between named slots)
NiPSysEmitterLifeSpanCtlr* NiPSysEmitterLifeSpanCtlr::DeletingDtor(unsigned int flags) {
    SKD_FN(140faeb90);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fae910  name: NiPSysEmitterLifeSpanCtlr::CreateObject  // src: FO4_PDB (order: between 140fae7e0 and 140faea20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Makes one NiPSysEmitterLifeSpanCtlr.
// static
NiPSysModifierFloatCtlr* NiPSysEmitterLifeSpanCtlr::CreateObject() {
    SKD_FN(140fae910);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysModifierFloatCtlr*)new made::NiPSysEmitterLifeSpanCtlr;
}

// sub_140faeae0  name: NiPSysEmitterLifeSpanCtlr::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte object via MM, runs ctor, sets vtable, returns it; a static factory)
// Makes one NiPSysEmitterLifeSpanCtlr.
// static
void** NiPSysEmitterLifeSpanCtlr::Create() {
    SKD_FN(140faeae0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (void**)new made::NiPSysEmitterLifeSpanCtlr;
}
