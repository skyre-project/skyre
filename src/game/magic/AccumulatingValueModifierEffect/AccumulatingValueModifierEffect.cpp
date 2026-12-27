// AccumulatingValueModifierEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AccumulatingValueModifierEffect.h
#include "types/EffectSetting.h"
#include "types/MagicItem.h"
#include "types/Actor.h"
#include "types/ValueModifierEffect.h"
#include "types/AccumulatingValueModifierEffect.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/ActiveEffect.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/MagicTarget.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" float EffectItem_GetMagnitude(void* a);  // 1401488a0
extern "C" float sub_1404220b0(unsigned int a, float b, float c);
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" char DAT_1418f5420[];
extern "C" char DAT_1418f5530[];
extern "C" float DAT_1417e2820;
extern "C" Actor* MagicTarget_GetTargetAsActor(void* magicTarget);  // 1405d26e0
extern "C" long long Actor_SetMaxWardPower(Actor* p, float v);  // 1406d8530
namespace {
struct FindMaxMagnitudeVisitor {
    void* vt;
    unsigned long long z;
    float m;
    FindMaxMagnitudeVisitor() {}
    ~FindMaxMagnitudeVisitor() {}
};
}
struct Obj;
extern "C" void ValueModifierEffect_Finish(ValueModifierEffect* self);  // 1405e7570
extern "C" char DAT_1418f5548[];
extern "C" float DAT_141b5be28;
namespace {
struct VisA {
    void** vt;
    char* self;
    unsigned char done;
};
struct VisB {
    void** vt;
    char* self;
    float v;
};
}
extern "C" char ValueModifierEffect_ShouldModifyOnStart(char*);  // 1405e7170
extern "C" char ValueModifierEffect_ShouldModifyOnUpdate(ActiveEffect*);  // 1405e72f0
extern "C" float Actor_GetMaxWardPower(Actor* p);  // 1406d8510
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1405ba0c0  name: AccumulatingValueModifierEffect::AccumulatingValueModifierEffect  // src: LE_MAP (??0AccumulatingValueModifierEffect@@QAE@PAVActor@@PAVMagicItem@@PAVEffectItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405ba0c0: AccumulatingValueModifierEffect ctor-style init; computes +0x78 from +0x90/+0x9c and optional a2 callback.
AccumulatingValueModifierEffect* AccumulatingValueModifierEffect::Construct(Actor* callbackOwner /* src: GUESS (low) */, MagicItem* initArg3 /* src: GUESS (low) */, void* initArg4 /* src: GUESS (low) */) {
    SKD_FN(1405ba0c0);
    this->ValueModifierEffect::Construct(callbackOwner, initArg3, (long long)initArg4);
    (*(void**)this) = AccumulatingValueModifierEffect_vftable;
    // Raw 32-bit stores kept as-is to preserve the emitted instructions.
    *(unsigned int*)&this->accumulatedMagnitude = 0;
    *(unsigned int*)&this->holdTimer = 0;
    float maxMagnitude;  // src: GUESS (medium)
    maxMagnitude = EffectItem_GetMagnitude(initArg4);
    this->maximumMagnitude = maxMagnitude;
    float multiplier;  // src: GUESS (low)
    if (callbackOwner && (*(unsigned int*)(ActiveEffect_QEffectSetting((char*)this) + 0x78) - 6) <= 0x11) {
        EffectSetting* activeState = (EffectSetting*)ActiveEffect_QEffectSetting((char*)this);  // src: GUESS (low)
        multiplier = static_cast<ActorValueOwner&>(*callbackOwner).GetActorValue(activeState->data.associatedSkill);
    } else {
        multiplier = 0.0f;
    }
    this->magnitude = sub_1404220b0(this->actorValue, this->maximumMagnitude, multiplier);
    return this;
}

// sub_1405ba2d0  name: AccumulatingValueModifierEffect::SaveGame  // src: COMMONLIB (vtable slot 0x8: virtual void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1405ba2d0: calls sub_1405bb9d0((ActiveEffect*)self), then sub_140639f00 on three 4-byte fields at self+0x98/0x9c/0xa0.
void AccumulatingValueModifierEffect::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405ba2d0);
    this->ActiveEffect::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveDataEndian(&this->accumulatedMagnitude, 4);
    apSaveGameBuffer->SaveDataEndian(&this->maximumMagnitude, 4);
    apSaveGameBuffer->SaveDataEndian(&this->holdTimer, 4);
}

// sub_1405ba360  name: AccumulatingValueModifierEffect::LoadGame  // src: COMMONLIB (vtable slot 0x9: virtual void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1405ba360: calls sub_1405bbc00((ActiveEffect*)()), then sub_140637e70 on a1+0x98, +0x9C, +0xA0 (4 bytes each), tail-jumping the last.
void AccumulatingValueModifierEffect::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405ba360);
    this->ActiveEffect::LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->LoadDataEndian(&this->accumulatedMagnitude, 4);
    apLoadGameBuffer->LoadDataEndian(&this->maximumMagnitude, 4);
    return apLoadGameBuffer->LoadDataEndian(&this->holdTimer, 4);
}

// sub_1405ba3f0  name: AccumulatingValueModifierEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_1405ba3f0: if this->+0x50 yields a non-null p with this->+0x90 == 0x3F, runs FindMaxMagnitudeVisitor on this->+0x50 and returns sub_1406d8530(p, -1.0f); otherwise returns sub_1405e72b0 result / p.
long long AccumulatingValueModifierEffect::Start_1405ba3f0() {
    SKD_FN(1405ba3f0);
    s64 returnValue;  // src: GUESS (low)
    this->Start_1405e72b0();
    MagicTarget* target = this->target;  // src: GUESS (medium)
    if (target) {
        Actor* actor = MagicTarget_GetTargetAsActor(target);  // src: GUESS (medium)
        returnValue = (long long)actor;
        if (actor) {
            // Only the 0x3F kind takes the max-magnitude path.
            if (this->actorValue == 0x3F) {
                FindMaxMagnitudeVisitor visitor;  // src: GUESS (medium)
                visitor.vt = FindMaxMagnitudeVisitor_vftable;
                visitor.z = 0;
                visitor.m = kFloat_Neg1;
                this->target->VisitEffects((SkyrimVM__EffectEventRelayFunctor*)&visitor);
                return Actor_SetMaxWardPower(actor, visitor.m);
            }
        }
    }
    return returnValue;  // src: GUESS (low)
}

// sub_1405ba480  name: AccumulatingValueModifierEffect::Finish  // src: COMMONLIB (vtable slot 0x15: virtual void Finish() override)
// sub_1405ba480: per-actor active-effect finish/magnitude pass (visitor-driven).
void AccumulatingValueModifierEffect::Finish() {
    SKD_FN(1405ba480);
    ValueModifierEffect_Finish(this);
    if (!this->target) return;
    Actor* targetActor = MagicTarget_GetTargetAsActor(this->target);  // src: GUESS (medium) (result of target lookup)
    if (!targetActor) return;
    VisA visA;  // src: GUESS (medium) (visitor that sets done flag)
    visA.vt = (void**)FinishActiveEffectVisitor_vftable;
    visA.self = (char*)this;
    visA.done = 0;
    this->target->VisitEffects((SkyrimVM__EffectEventRelayFunctor*)&visA);
    if (!visA.done && targetActor->GetActorValueModifier(2, this->actorValue) > 0.0f) {
        float modifier = targetActor->GetActorValueModifier(2, this->actorValue);  // src: GUESS (low) (magnitude read back)
        // virtual call through the value-owner sub-object at +0xB8
        static_cast<ActorValueOwner&>(*targetActor).ModActorValue(2, this->actorValue, -(modifier + kFloat_1_copy10));
    }
    if ((int)this->actorValue == 0x3F) {
        VisB visB;  // src: GUESS (medium) (visitor that accumulates a float)
        visB.vt = (void**)FindMaxMagnitudeVisitor_vftable;
        visB.self = (char*)this;
        visB.v = kFloat_Neg1;
        this->target->VisitEffects((SkyrimVM__EffectEventRelayFunctor*)&visB);
        Actor_SetMaxWardPower(targetActor, visB.v);
    }
}

// sub_1405ba590  name: AccumulatingValueModifierEffect::ShouldModifyOnStart  // src: COMMONLIB (vtable slot 0x1a: virtual bool ShouldModifyOnStart() override)
bool AccumulatingValueModifierEffect::ShouldModifyOnStart() {
    SKD_FN(1405ba590);
    return ValueModifierEffect_ShouldModifyOnStart(reinterpret_cast<char*>(this)) && (*(unsigned int*)(ActiveEffect_QEffectSetting(reinterpret_cast<char*>(this)) + 0x68) & 0x40000000u) == 0;
}

// sub_1405ba5d0  name: AccumulatingValueModifierEffect::ShouldModifyOnUpdate  // src: COMMONLIB (vtable slot 0x1c: virtual bool ShouldModifyOnUpdate() const override)
// sub_1405ba5d0: returns true if sub_1405e72f0() is set, else tests bit 30 of *(u32*)(sub_1405bb090(a)+0x68)
bool AccumulatingValueModifierEffect::ShouldModifyOnUpdate() {
    SKD_FN(1405ba5d0);
    if (ValueModifierEffect_ShouldModifyOnUpdate(this))
        return true;
    unsigned flags = ((EffectSetting*)(ActiveEffect_QEffectSetting((char*)this)))->data.flags;  // src: GUESS (low) (bit 30 test on pointed-to object)
    return (flags & 0x40000000u) != 0;
}

// sub_1405ba610  name: AccumulatingValueModifierEffect::ModifyOnUpdate  // src: COMMONLIB (vtable slot 0x1d: virtual void ModifyOnUpdate(float a_delta) override)
// sub_1405ba610: per-frame float decay/accumulate on object at +0xA0 with a2 step (size 272).
void AccumulatingValueModifierEffect::ModifyOnUpdate_1405ba610(float delta /* src: GUESS (medium) */) {
    SKD_FN(1405ba610);
    float holdTimer = this->holdTimer;
    if (holdTimer <= 0.0f) {
        MagicTarget* target = this->target;
        if (target) {
            Actor* actor = MagicTarget_GetTargetAsActor(target);  // src: GUESS (medium)
            if (actor) {
                float step = this->GetMagnitude() * delta;  // src: GUESS (medium)
                float amount = step;  // src: GUESS (medium)
                float maxValue = this->maximumMagnitude;  // src: GUESS (medium)
                if (this->actorValue == 0x3F && Actor_GetMaxWardPower(actor) > 0.0f)
                    maxValue = Actor_GetMaxWardPower(actor);
                // ActorValueOwner subobject at Actor+0xB8; slot 1 of its vtable reads the current value
                float currentValue = static_cast<ActorValueOwner&>(*actor).GetActorValue(this->actorValue);  // src: GUESS (low)
                if (currentValue + amount > maxValue)
                    amount = maxValue - currentValue;
                this->ModifyActorValue(actor, amount, -1);
                this->accumulatedMagnitude = this->accumulatedMagnitude + amount;
            }
        }
    } else {
        this->holdTimer = holdTimer - delta;
    }
}

// sub_1405ba730  name: AccumulatingValueModifierEffect::ModifyOnFinish  // src: COMMONLIB (vtable slot 0x1f: virtual void ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value) override)
// sub_1405ba730: copy dword +0x98 to +0x78, call sub_1405bb0a0, tail-call sub_1405e7430((ValueModifierEffect*)a1, (Actor*)a2, (Actor*)a3, result).
void AccumulatingValueModifierEffect::ModifyOnFinish(Actor* caster, Actor* target, float value /* src: GUESS (medium) */) {
    SKD_FN(1405ba730);
    this->magnitude = this->accumulatedMagnitude;
    float f = this->GetMagnitude();
    this->ValueModifierEffect::ModifyOnFinish(caster, target, f);
}

// sub_1405ba8b0  name: AccumulatingValueModifierEffect::~AccumulatingValueModifierEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~AccumulatingValueModifierEffect())
// sub_1405ba8b0: call sub_1405bccd0(self); if (flag & 1) sized-free self (0xa8); return self
AccumulatingValueModifierEffect* AccumulatingValueModifierEffect::DeletingDtor(unsigned int flag) {
    SKD_FN(1405ba8b0);
    this->Destruct_1405bccd0();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0xa8u);
    return this;
}
