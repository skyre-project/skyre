// InvisibilityEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InvisibilityEffect.h
#include "types/MagicTarget.h"
#include "types/MagicItem.h"
#include "types/Actor.h"
#include "types/ValueModifierEffect.h"
#include "types/ActorValueOwner.h"
#include "skd_ints.h"
#include "types/InvisibilityEffect.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/ActiveEffect.h"
#include <stdint.h>
#include "types/Struct_1405baa30.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405c9030_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c9030_buf {
    unsigned char _pad_0[0x28];
    unsigned char formData[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c9030_buf) == 0x30, "Struct_1405c9030_buf layout");
}

namespace {
// Struct_1405c8f50_apLoadGameBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c8f50_apLoadGameBuffer {
    unsigned char _pad_0[0x28];
    unsigned char formData[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c8f50_apLoadGameBuffer) == 0x30, "Struct_1405c8f50_apLoadGameBuffer layout");
}
extern "C" char DAT_1418f7ed8[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bdd0;
extern "C" float GetSetting_fInvisibilityMaxRefraction();  // 1401535c0
extern "C" float GetSetting_fInvisibilityMinRefraction();  // 1401535d0
extern "C" Actor* BGSLoadFormData_GetActor(char* s);  // 140637520
extern "C" void ActiveEffect_Revert(char* a);  // 1405bc0b0
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(Obj* p);  // 1405d26e0
extern "C" void* ValueModifierEffect_Start(ValueModifierEffect* p);  // 1405e72b0
extern "C" void ValueModifierEffect_Finish(ValueModifierEffect* self);  // 1405e7570
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void ValueModifierEffect_ctor(ValueModifierEffect* self, Actor* a1, MagicItem* a2, void* a3, unsigned long long state);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// sub_1405c8e40  name: InvisibilityEffect::InvisibilityEffect  // src: FO4_PDB (InvisibilityEffect::InvisibilityEffect, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.902), agrees with candidate rank 1)
// InvisibilityEffect ctor: runs base ctor, sets vptr, returns this.
InvisibilityEffect* InvisibilityEffect::Construct(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, void* apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405c8e40);
    this->ValueModifierEffect::Construct(apCaster, apSpell, (long long)apEffect);
    *(void**)this = InvisibilityEffect_vftable;
    return this;
}

// sub_1405c8f50  name: InvisibilityEffect::FinishLoadGame  // src: COMMONLIB (vtable slot 0xa: virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1405c8f50: clamp-blend a float via two interface vcalls, then tail-dispatch vfunc +0x618 on the sub-object.
unsigned long long InvisibilityEffect::FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405c8f50);
    Actor* target = BGSLoadFormData_GetActor((char*)((Struct_1405c8f50_apLoadGameBuffer*)apLoadGameBuffer)->formData);  // src: GUESS (medium)
    this->ActiveEffect::FinishLoadGame(apLoadGameBuffer);
    float one = kFloat_1_copy10;  // src: GUESS (medium)
    target->SetAlpha(one);
    float rawBlend = static_cast<ActorValueOwner&>(*target).GetActorValue(this->actorValue);  // src: GUESS (low)
    float clamped = rawBlend * kFloat_0p01_copy3;  // src: GUESS (low)
    clamped = clamped > 0.0f ? clamped : 0.0f;
    clamped = clamped < one ? clamped : one;
    float refraction = 0.0f;  // src: GUESS (medium)
    if (clamped > 0.0f) {
        float lerpStart = GetSetting_fInvisibilityMaxRefraction();  // src: GUESS (low)
        float lerpEnd = GetSetting_fInvisibilityMinRefraction();  // src: GUESS (low)
        refraction = (lerpStart - lerpEnd) * (one - clamped) + lerpEnd;
    }
    // Cast kept: the callee's return value is returned as __int64 in this function.
    return ((__int64 (*)(void*, bool, float))(*(const Actor_vtbl**)(target))->SetRefraction)(target, true, refraction);
}

// sub_1405c9030  name: InvisibilityEffect::Revert  // src: COMMONLIB (vtable slot 0xb: virtual void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1405c9030: calls sub_140637520(a2+0x28), sub_1405bc0b0(a1), then tail-dispatches vfunc+0x618 on the first result with bool true and refraction 0.0f (xmm2).
void InvisibilityEffect::Revert(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405c9030);
    Struct_1405c9030_buf* buf = (Struct_1405c9030_buf*)apLoadGameBuffer;
    Actor* actor = BGSLoadFormData_GetActor((char*)&buf->formData);  // src: GUESS (medium)
    ActiveEffect_Revert((char*)this);
    // vtbl slot 0C3 (+0x618) is SetRefraction(bool enable, float refraction)
    return (void)(((long long (*)(Actor*, bool, float))(*(const Actor_vtbl**)(actor))->SetRefraction)(actor, true, 0.0f));  // retail +0x2f: xorps xmm2,xmm2
}

// sub_1405c90a0  name: InvisibilityEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_1405c90a0: conditional blend update on the object at +0x50 (virtual dispatch at +0x708/+0x618), returns result
long long InvisibilityEffect::Start_1405c90a0() {
    SKD_FN(1405c90a0);
    Actor* targetActor;  // src: GUESS (medium) (actor resolved from this->target, null-checked below)
    MagicTarget* targetRef = this->target;  // src: GUESS (medium)
    if (targetRef)
        targetActor = MagicTarget_GetTargetAsActor((Obj*)targetRef);
    else
        targetActor = 0;
    s64 baseResult = (s64)ValueModifierEffect_Start(this);  // src: GUESS (low)
    if (targetActor) {
        float maxBlend = kFloat_1_copy10;  // src: GUESS (low)
        targetActor->SetAlpha(maxBlend);
        float rawValue = ((float (*)(void*, unsigned int))(*(ActorValueOwner_vtbl**)&static_cast<ActorValueOwner&>(*targetActor))->GetActorValue)(&static_cast<ActorValueOwner&>(*targetActor), this->actorValue);  // src: GUESS (low)
        float blend = rawValue * kFloat_0p01_copy3;  // src: GUESS (low)
        blend = blend > 0.0f ? blend : 0.0f;
        float rangeHi = GetSetting_fInvisibilityMaxRefraction();  // src: GUESS (low)
        float rangeLo = GetSetting_fInvisibilityMinRefraction();  // src: GUESS (low)
        blend = blend < maxBlend ? blend : maxBlend;
        float blended = (maxBlend - blend) * (rangeHi - rangeLo) + rangeLo;  // src: GUESS (low)
        return ((long long (*)(void*, bool, float))(*(Actor_vtbl**)targetActor)->SetRefraction)(targetActor, true, blended);
    }
    return baseResult;  // src: GUESS (low)
}

// sub_1405c9180  name: InvisibilityEffect::Finish  // src: COMMONLIB (vtable slot 0x15: virtual void Finish() override)
// Reconstruct sub_1405c9180: update effect state from actor value and apply clamped factor.
void InvisibilityEffect::Finish() {
    SKD_FN(1405c9180);
    ValueModifierEffect_Finish(this);
    Obj* targetRef = (Obj*)this->target;  // src: GUESS (medium) effect target reference
    if (targetRef) {
        Actor* target = MagicTarget_GetTargetAsActor(targetRef);  // src: GUESS (medium) actor resolved from target
        if (target) {
            ActorValueOwner* avOwner = &static_cast<ActorValueOwner&>(*target);  // src: GUESS (low) actor value owner subobject [retyped avOwner -> ActorValueOwner: GUESS (confidence: low), read off the code]
            unsigned int avIdx = this->actorValue;  // src: GUESS (medium) actor value id
            float avValue = avOwner->GetActorValue(avIdx);  // src: GUESS (low) current actor value
            float maxScale = kFloat_1_copy10;  // src: GUESS (low) upper clamp bound
            float clampedValue = avValue * kFloat_0p01_copy3;  // src: GUESS (low) scaled actor value
            if (clampedValue < 0.0f) {
                clampedValue = 0.0f;
            }
            if (clampedValue > maxScale) {
                clampedValue = maxScale;
            }
            if (clampedValue > 0.0f) {
                float rangeHigh = GetSetting_fInvisibilityMaxRefraction();  // src: GUESS (low) factor range upper end
                float rangeLow = GetSetting_fInvisibilityMinRefraction();  // src: GUESS (low) factor range lower end
                // Map the remaining headroom onto the factor range
                float refraction = (maxScale - clampedValue * kFloat_0p01_copy3) * (rangeHigh - rangeLow) + rangeLow;  // src: GUESS (medium) passed to SetRefraction
                target->SetRefraction(true, refraction);
            } else {
                target->SetRefraction(true, 0.0f);
                target->UpdateAlpha();
            }
        }
    }
}

// sub_1405c9270  name: InvisibilityEffect::~InvisibilityEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~InvisibilityEffect())
// Scalar deleting destructor (size 0x98): base dtor, optional sized delete when flags&1, returns this.
InvisibilityEffect* InvisibilityEffect::DeletingDtor(unsigned int flags) {
    SKD_FN(1405c9270);
    this->Destruct_1405bccd0();
    if (flags & 1)
        operator_delete_sized(this, 0x98);
    return this;
}

// sub_1405c8e70  name: InvisibilityEffect::Instantiate  // src: FO4_PDB (InvisibilityEffect::Instantiate, grow rv6 G3)
// sub_1405c8e70: TLS-tag-scoped MM allocate + construct InvisibilityEffect (0x98 bytes); returns object or null.
// static
ValueModifierEffect* InvisibilityEffect::Instantiate_1405c8e70(Actor* actor /* src: GUESS (low) */, MagicItem* magicItem /* src: GUESS (low) */, Struct_1405baa30* effectItem /* src: GUESS (low) */) {
    SKD_FN(1405c8e70);
    TagScope allocTag(0x5F);  // src: GUESS (medium) scopes the MM allocation tag to this call
    // lazily initialise the memory manager once
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    InvisibilityEffect* effect = (InvisibilityEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98ULL, 0, false);  // src: GUESS (medium)
    InvisibilityEffect* result;  // src: GUESS (medium)
    if (effect) {
        // 0xFFFF...FE is the init-state argument for the constructor
        ValueModifierEffect_ctor(effect, actor, magicItem, effectItem, 0xFFFFFFFFFFFFFFFEULL);
        *(void**)effect = InvisibilityEffect_vftable;  // vtable pointer
        result = effect;
    } else {
        result = nullptr;
    }
    return result;
}
