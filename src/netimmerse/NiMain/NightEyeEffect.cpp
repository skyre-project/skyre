// NightEyeEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NightEyeEffect.h
#include "types/MagicItem.h"
#include "types/Actor.h"
#include "types/ValueModifierEffect.h"
#include "types/NightEyeEffect.h"
#include "types/MagicTarget.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <stdint.h>
#include "types/Struct_1405baa30.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418f98e0[];
extern "C" void ValueModifierEffect_Finish(ValueModifierEffect* self);  // 1405e7570
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" char vtbl_1418f98e0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope() {
        slot = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        old = *slot;
        *slot = 0x5F;
    }
    ~TagScope() { *slot = old; }
};
}

// sub_1405d8b30  name: NightEyeEffect::NightEyeEffect  // src: FO4_PDB (NightEyeEffect::NightEyeEffect, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.902), agrees with candidate rank 1)
// sub_1405d8b30: NightEyeEffect constructor (base ctor call, set vptr, return this)
NightEyeEffect* NightEyeEffect::Construct(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, void* apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405d8b30);
    this->ValueModifierEffect::Construct(apCaster, apSpell, (long long)apEffect);
    (*(void**)this) = NightEyeEffect_vftable;  // set NightEyeEffect vptr after base ctor
    return this;
}

// sub_1405d8c60  name: NightEyeEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_1405d8c60: set this+0x78 = 1.0f, call sub_1405e72b0, then vcall slot+0x10 on this->+0x50 (tail-call if nonzero)
long long NightEyeEffect::Start_1405d8c60() {
    SKD_FN(1405d8c60);
    this->magnitude = 1.0f;  // stores the bit pattern 0x3F800000 directly
    this->Start_1405e72b0();
    TESObjectREFR* vcallResult = (*(const MagicTarget_vtbl**)(this->target))->GetTargetStatsObject(this->target);  // src: GUESS (medium)
    if (vcallResult)
        return (long long)(*(const MagicTarget_vtbl**)(this->target))->GetTargetStatsObject(this->target);
    return ((long long)vcallResult);  // src: GUESS (low)
}

// sub_1405d8ca0  name: NightEyeEffect::Finish  // src: COMMONLIB (vtable slot 0x15: virtual void Finish() override)
// sub_1405d8ca0: call sub_1405e7570((ValueModifierEffect*)this), then vfunc+0x10 on this->[0x50]; if nonzero, repeat the call and return it.
__int64 NightEyeEffect::Finish_1405d8ca0() {
    SKD_FN(1405d8ca0);
    ValueModifierEffect_Finish(this);
    MagicTarget* targetObj = this->target;  // src: GUESS (medium)
    // Target's slot 2 reports whether the finish must be repeated.
    TESObjectREFR* result = targetObj->GetTargetStatsObject();  // src: GUESS (medium)
    if (result) {
        targetObj = this->target;
        return (__int64)targetObj->GetTargetStatsObject();
    }
    return ((__int64)result);
}

// sub_1405d8ce0  name: NightEyeEffect::~NightEyeEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~NightEyeEffect())
// sub_1405d8ce0: scalar deleting destructor thunk (base dtor, optional sized delete of 0x98 bytes), returns this.
NightEyeEffect* NightEyeEffect::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1405d8ce0);
    this->Destruct_1405bccd0();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x98);
    return this;
}

// sub_1405d8b60  name: NightEyeEffect::Instantiate  // src: FO4_PDB (order: between 1405d8b30 and 1405d8c60; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 185, here 208)
// sub_1405d8b60: TLS-tag-guarded MM allocate (0x98) + init + NightEyeEffect vtable store; returns object or null.
// static
ValueModifierEffect* NightEyeEffect::Instantiate_1405d8b60(Actor* initArg0 /* src: GUESS (low) */, MagicItem* initArg1 /* src: GUESS (low) */, Struct_1405baa30* initArg2 /* src: GUESS (low) */) {
    SKD_FN(1405d8b60);
    TagScope tg;  // src: GUESS (low)
    NightEyeEffect* result;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NightEyeEffect* obj = (NightEyeEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->ValueModifierEffect::Construct(initArg0, initArg1, (long long)initArg2);
        *(void**)obj = vtbl_1418f98e0;
        result = obj;
    } else {
        result = nullptr;
    }
    return result;
}
