// DarknessEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DarknessEffect.h
#include "types/ActorValueOwner.h"
#include "types/TESObjectREFR.h"
#include "types/MagicTarget.h"
#include "types/MagicItem.h"
#include "types/Actor.h"
#include "types/ValueModifierEffect.h"
#include "types/DarknessEffect.h"
#include <intrin.h>
#include "types/NiAVObject.h"
#include "types/Struct_1405baa30.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct MagicTarget;
struct NiAVObject;
extern "C" char DAT_1418f6c80[];
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" long long BSShaderManager_RecursiveSetForcedDarkness(NiAVObject* obj, float value);  // 1414ecbb0
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bdd0;
extern "C" void* ValueModifierEffect_Finish(ValueModifierEffect* p);  // 1405e7570
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// Opaque_1405c5620_tls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c5620_tls;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
// Temporarily sets a per-thread tag slot and restores it on scope exit.
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s) : slot(s) {
        old = *s;
        *s = 0x5F;
    }
    ~TagScope() { *slot = old; }
};
}

// sub_1405c55f0  name: DarknessEffect::DarknessEffect  // src: FO4_PDB (DarknessEffect::DarknessEffect, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.902), agrees with candidate rank 1)
// DarknessEffect ctor: base ctor call, then set vptr, return this.
DarknessEffect* DarknessEffect::Construct(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, void* apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405c55f0);
    this->ValueModifierEffect::Construct(apCaster, apSpell, (long long)apEffect);
    // Install DarknessEffect's vtable after the base ctor has run.
    (*(const DarknessEffect_vtbl**)this) = (const DarknessEffect_vtbl*)DarknessEffect_vftable;
    return this;
}

// sub_1405c5700  name: DarknessEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// Reads this+0x50 via sub_1405d26e0, then clamps a vfunc float result into sub_1414ecbb0.
void DarknessEffect::Start() {
    SKD_FN(1405c5700);
    Actor* targetData;  // src: GUESS (low) (result of sub_1405d26e0 on target)
    MagicTarget* targetObj = this->target;  // src: GUESS (medium) (this->target is the target ref)
    if (targetObj)
        targetData = MagicTarget_GetTargetAsActor(targetObj);
    else
        targetData = 0;
    this->Start_1405e72b0();
    if (targetData) {
        NiAVObject* node3D = ((TESObjectREFR*)targetData)->Get3D2();  // src: GUESS (medium)
        if (node3D) {
            float rawValue = static_cast<ActorValueOwner&>(*targetData).GetActorValue(this->actorValue);  // src: GUESS (low) (vfunc float result)
            float scaled = rawValue * kFloat_0p01_copy3;  // src: GUESS (low) (scaled rawValue)
            float clamped = kFloat_1_copy10 - scaled;  // src: GUESS (low) (value before clamp)
            __m128 zero = _mm_setzero_ps();  // src: GUESS (high) (zero vector for clamp bounds)
            clamped = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(clamped), zero), _mm_set_ss(kFloat_1_copy10)));
            NiAVObject* ownerPtr = ((TESObjectREFR*)targetData)->Get3D2();  // src: GUESS (low) (3D root passed to sub_1414ecbb0)
            return (void)(BSShaderManager_RecursiveSetForcedDarkness(ownerPtr, clamped));
        }
    }
    return;
}

// sub_1405c57b0  name: DarknessEffect::Finish  // src: COMMONLIB (vtable slot 0x15: virtual void Finish() override)
// sub_1405c57b0: calls sub_1405e7570, then sub_1405d26e0 on this+0x50 and drives a clamped float through sub_1414ecbb0.
void* DarknessEffect::Finish_1405c57b0() {
    SKD_FN(1405c57b0);
    void* ret = ValueModifierEffect_Finish(this);  // src: GUESS (low)
    MagicTarget* target = this->target;  // src: GUESS (medium)
    if (target) {
        Actor* actor = MagicTarget_GetTargetAsActor(target);  // src: GUESS (medium)
        if (actor) {
            ret = actor->Get3D2();
            if (ret) {
                // virtual call through the object at actor+0xb8 (type unknown), slot 1
                float scale = static_cast<ActorValueOwner&>(*actor).GetActorValue(this->actorValue);  // src: GUESS (low)
                float clamped = kFloat_1_copy10 - scale * kFloat_0p01_copy3;  // src: GUESS (low)
                clamped = clamped > 0.0f ? clamped : 0.0f;
                clamped = clamped < kFloat_1_copy10 ? clamped : kFloat_1_copy10;
                NiAVObject* node3D = actor->Get3D2();  // src: GUESS (medium)
                return ((void*)BSShaderManager_RecursiveSetForcedDarkness(node3D, clamped));
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1405c5850  name: DarknessEffect::~DarknessEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~DarknessEffect())
// Scalar deleting destructor: base dtor, then sized free (0x98) when flags & 1.
DarknessEffect* DarknessEffect::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1405c5850);
    this->Destruct_1405bccd0();
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x98);
    return this;
}

// sub_1405c5620  name: DarknessEffect::Instantiate  // src: FO4_PDB (DarknessEffect::Instantiate, grow rv6 G3)
// static
DarknessEffect* DarknessEffect::Instantiate_1405c5620(Actor* initA /* src: GUESS (low) */, MagicItem* initB /* src: GUESS (low) */, Struct_1405baa30* initC /* src: GUESS (low) */) {
    SKD_FN(1405c5620);
    Opaque_1405c5620_tls* tls = (Opaque_1405c5620_tls*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned int* slot = (unsigned int*)(*((char**)tls + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope tag(slot);  // src: GUESS (medium) (RAII guard around the allocation and init)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    DarknessEffect* alloc = (DarknessEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, false);  // src: GUESS (medium)
    void** obj = (void**)alloc;  // src: GUESS (medium)
    if (alloc) {
        // Construct the 0x98-byte object, then install its vtable pointer.
        alloc->ValueModifierEffect::Construct(initA, initB, (long long)initC);
        *obj = DarknessEffect_vftable;
    } else {
        obj = 0;
    }
    return (DarknessEffect*)obj;
}
