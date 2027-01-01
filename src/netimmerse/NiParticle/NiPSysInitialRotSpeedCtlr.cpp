// NiPSysInitialRotSpeedCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysInitialRotSpeedCtlr.h
#include "ni_target_modifier.h"
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysInitialRotSpeedCtlr.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a65498[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysInitialRotSpeedCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysInitialRotSpeedCtlr() { vtable = NiPSysInitialRotSpeedCtlr_vftable; }
};
}
}  // namespace made

namespace {
struct Struct_140fb2620_result;
}

namespace {
struct Struct_140fb2620_entry;
}

namespace {
// Struct_140fb2620_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb2620_result {
    unsigned char _pad_0[0x8];
    Struct_140fb2620_result* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb2620_result) == 0x10, "Struct_140fb2620_result layout");
}

namespace {
// Struct_140fb2620_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb2620_entry {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fb2620_entry* unk10;  // 10
};
static_assert(sizeof(Struct_140fb2620_entry) == 0x18, "Struct_140fb2620_entry layout");
}
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a65498[];
extern "C" char DAT_14331f478[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
// sub_140fb23e0  name: NiPSysInitialRotSpeedCtlr::CreateClone  // src: FO4_PDB (NiPSysInitialRotSpeedCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fb23e0: TLS-tagged allocate of 0x60-byte object, vtable init, then sub_140fc0920(a1, obj, a2); returns obj. (src: GUESS (low))
void** NiPSysInitialRotSpeedCtlr::CreateClone(NiCloningProcess* context /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb23e0);
    AutoMemContext memContext(MC_GB_PARTICLES);
    void** clone = (void**)new made::NiPSysInitialRotSpeedCtlr;
    ((void (*)(char*, void**, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, clone, context);
    return clone;
}

// sub_140fb25c0  name: NiPSysInitialRotSpeedCtlr::NiPSysInitialRotSpeedCtlr  // src: FO4_PDB (order: between 140fb23e0 and 140fb2620; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fb25c0: NiPSysInitialRotSpeedCtlr ctor - base ctor call, set vptr, return this
NiPSysInitialRotSpeedCtlr* NiPSysInitialRotSpeedCtlr::Construct_140fb25c0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fb25c0);
    // base ctor runs first, then the vptr is overwritten with the derived class table
    this->ctor(name);  // src: GUESS (low)
    *(char**)this = NiPSysInitialRotSpeedCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fb25f0  name: NiPSysInitialRotSpeedCtlr::NiPSysInitialRotSpeedCtlr  // src: FO4_PDB (order: between 140fb23e0 and 140fb2620; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fb25f0: NiPSysInitialRotSpeedCtlr ctor. Calls base ctor, then stores vtable pointer.
NiPSysInitialRotSpeedCtlr* NiPSysInitialRotSpeedCtlr::Construct_140fb25f0() {
    SKD_FN(140fb25f0);
    // base ctor runs first, then the derived vtable overwrites slot 0
    this->Construct();
    *((void**)this) = NiPSysInitialRotSpeedCtlr_vftable;
    return this;
}

// sub_140fb2620  name: NiPSysInitialRotSpeedCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysInitialRotSpeedCtlr, by order between named slots)
bool NiPSysInitialRotSpeedCtlr::InterpTargetIsCorrectType(NiObjectNET* owner__p /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb2620);
    return modifier_ctlr::TargetHasModifier(this, owner__p, NiPSysRotationModifier_ms_RTTI);
}

// sub_140fb2790  name: NiPSysInitialRotSpeedCtlr::~NiPSysInitialRotSpeedCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysInitialRotSpeedCtlr, by order between named slots)
// sub_140fb2790: call sub_140fa0ab0(self); if (flag & 1) sub_1415a743c(self, 0x60); return self.
NiPSysInitialRotSpeedCtlr* NiPSysInitialRotSpeedCtlr::DeletingDtor(unsigned int flag) {
    SKD_FN(140fb2790);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if (flag & 1)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fb2510  name: NiPSysInitialRotSpeedCtlr::CreateObject  // src: FO4_PDB (order: between 140fb23e0 and 140fb2620; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Makes one NiPSysInitialRotSpeedCtlr.
// static
NiPSysInitialRotSpeedCtlr* NiPSysInitialRotSpeedCtlr::CreateObject() {
    SKD_FN(140fb2510);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysInitialRotSpeedCtlr*)new made::NiPSysInitialRotSpeedCtlr;
}
