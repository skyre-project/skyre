// ValueModifierEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ValueModifierEffect.h
#include "types/NiRefObject.h"
#include "types/MagicItem.h"
#include "types/AIProcess.h"
#include "types/ActorValueOwner.h"
#include "types/MagicTarget.h"
#include "types/TESBoundObject.h"
#include "types/EffectSetting.h"
#include "types/ActiveEffect.h"
#include "types/ValueModifierEffect.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/DetectLifeEffect.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/Effect.h"
#include "types/MemoryManager.h"
#include "types/SpellItem.h"
#include "types/MagicTargetRefHandle.h"
#include "types/BSHandleRefObject.h"
#include "global_names.h"  // global names
#include <math.h>

namespace {
// Struct_1405e7410_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405e7410_this {
    unsigned char _pad_0[0x68];
    unsigned int flags;  // 68  src: GUESS (medium)
};
}
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" int EffectItem_GetDuration(char* a);  // 140148960
extern "C" char ValueModifierEffect_IsZeroDurationException(ActiveEffect* a);  // 1405e70e0
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(Obj* p);  // 1405d26e0
extern "C" unsigned char EffectItem_IsHostile(char* a);  // 1401489c0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void Actor_HandleKillBlowRecharge(Actor* self, Actor* record, void* sourceObject, void* p4, int p5);  // 1406d9c70
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" float DAT_141b5be28;
extern "C" int DAT_14219e55c;
extern "C" char* DAT_1431df300;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline void reset() {
        char* old = p;
        p = nullptr;
        if (old) {
            char* rc = old + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct ActiveEffect;
extern "C" void ActiveEffect_ClearTargetImpl(ActiveEffect*);  // 1405bcc10
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418fcfc8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned tagValue /* src: GUESS (high) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tagValue;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
struct Actor;
struct MagicTarget;
struct Obj_1405e6fc0;
struct EffectSetting;
// 1405d26e0
namespace {
struct EhHome {
    ~EhHome() {}
};
}
namespace {
// Struct_1405e79e0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e79e0_vtbl {
    unsigned char _pad_0[0xE0];
    unsigned char unkE0[0x8];  // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405e79e0_vtbl) == 0xE8, "Struct_1405e79e0_vtbl layout");
}
namespace {
struct ActiveEffectView {
    Struct_1405e79e0_vtbl* vtbl;
    char pad08[0x8C];
    float elapsed;
};

extern "C" float ActiveEffect_GetMagnitude(ActiveEffectView* self);  // 1405bb0a0

}

// sub_1405e7000  name: ValueModifierEffect::IsCausingHealthDamage  // src: COMMONLIB (vtable slot 0x6: bool IsCausingHealthDamage() override)
// sub_1405e7000: returns true if sub_1405bb0a0((ActiveEffect*)self) < 0, *(int*)(self+0x90)==0x18, and vslot[0xE0](self).
bool ValueModifierEffect::IsCausingHealthDamage() {
    SKD_FN(1405e7000);
    // ActiveEffect::GetMagnitude; negative result means the effect is not active
    float magnitude = this->GetMagnitude();  // src: GUESS (medium)
    if (!(magnitude < 0.0f))
        return false;
    if ((int)this->actorValue != 0x18)
        return false;
    // slot 0x1C (offset 0xE0) is ShouldModifyOnUpdate
    return this->ShouldModifyOnUpdate() != 0;
}

// sub_1405e7170  name: ValueModifierEffect::ShouldModifyOnStart  // src: COMMONLIB (vtable slot 0x1a: virtual bool ShouldModifyOnStart())
// sub_1405e7170: returns true if flag bit1 of sub_1405bb090(a1)->+0x68 is set, or (int)sub_140148960(a1->+0x48)==0 && !sub_1405e70e0(a1)
bool ValueModifierEffect::ShouldModifyOnStart() {
    SKD_FN(1405e7170);
    ValueModifierEffect* self /* src: GUESS (high) */ = this;
    // bit 1 of the flags at +0x68 of the object returned by sub_1405bb090 short-circuits to true
    if ((((EffectSetting*)(ActiveEffect_QEffectSetting((char*)self)))->data.flags >> 1) & 1)
        return true;
    float statusValue = EffectItem_GetDuration((char*)self->effect);  // src: GUESS (low)
    if (statusValue == 0.0f)
        return !ValueModifierEffect_IsZeroDurationException(self);
    return false;
}

// sub_1405e71d0  name: ValueModifierEffect::ModifyOnStart  // src: COMMONLIB (vtable slot 0x1b: virtual void ModifyOnStart())
// sub_1405e71d0: clamp/adjust float at this+0x78 via child vfunc, then tail-call vtable+0x100.
void ValueModifierEffect::ModifyOnStart() {
    SKD_FN(1405e71d0);
    float base = this->GetMagnitude();
    float magnitude = base;  // src: GUESS (medium)
    if (!((this->flags >> 7) & 1)) {
        MagicTarget* targetPtr = this->target;  // src: GUESS (medium)
        if (targetPtr) {
            Actor* actorPtr = MagicTarget_GetTargetAsActor((Obj*)targetPtr);  // src: GUESS (medium)
            if (actorPtr) {
                int av = this->actorValue;  // src: GUESS (medium)
                if ((((unsigned)(av - 0x18) <= 0xE) || ((unsigned)(av - 6) <= 0x11)) && av != 0x18 && magnitude <= 0.0f) {
                    // retail +0x3c..+0x6e: edx still holds the actor value id at the call (GetActorValue(av)); it was dropped
                    float newValue = (&static_cast<ActorValueOwner&>(*actorPtr))->GetActorValue(av) + magnitude;  // src: GUESS (low)
                    if (newValue < 0.0f)
                        magnitude = magnitude - newValue;
                }
            }
        }
    }
    MagicTarget* targetRef = this->target;  // src: GUESS (medium)
    this->magnitude = magnitude;
    Actor* targetActor;  // src: GUESS (medium)
    if (targetRef)
        targetActor = MagicTarget_GetTargetAsActor((Obj*)targetRef);
    else
        targetActor = 0;
    char* vt = *(char**)this;  // src: GUESS (medium)
    // retail +0xa8: `call sub_1405bb0a0; movaps xmm2,xmm0; mov r9d,-1; jmp [vt+0x100]` -- the magnitude is the FLOAT
    // third argument of ModifyActorValue(actor, value, av). It was passed as an uninitialised integer (xmm2 = leftover:
    // every ability / value modifier applied 4.0, e.g. CombatHealthRegenMult 4.0 instead of 0.7) (2026-11-17).
    float value = this->GetMagnitude();  // src: GUESS (medium)
    return (void)(((long long (*)(void*, void*, float, int))((const ValueModifierEffect_vtbl*)vt)->ModifyActorValue)(this, targetActor, value, -1));
}

// sub_1405e72b0  name: ValueModifierEffect::Start  // src: COMMONLIB (vtable slot 0x14: void Start() override)
// sub_1405e72b0: if (obj->vslot[0xd0]()) return obj->vslot[0xd8](); else return false-result of 0xd0.
bool ValueModifierEffect::Start_1405e72b0() {
    SKD_FN(1405e72b0);
    bool r = this->ShouldModifyOnStart();
    if (r)
        return ((bool (*)(void*))(*(ValueModifierEffect_vtbl**)(this))->ModifyOnStart)(this);
    return r;
}

// sub_1405e72f0  name: ValueModifierEffect::ShouldModifyOnUpdate  // src: COMMONLIB (vtable slot 0x1c: virtual bool ShouldModifyOnUpdate() const)
// sub_1405e72f0: returns true if flags bit1 at obj+0x68 of sub_1405bb090(a1) is clear and (a1->f74 != 0 || sub_1405e70e0(a1))
bool ValueModifierEffect::ShouldModifyOnUpdate() {
    SKD_FN(1405e72f0);
    ValueModifierEffect* self = this;
    EffectSetting* owner = (EffectSetting*)ActiveEffect_QEffectSetting((char*)self);  // src: GUESS (low) (object returned by sub_1405bb090, type unknown)
    // bit 1 of the owner's flags word suppresses the update
    if ((owner->data.flags & 2) != 0)
        return false;
    if (self->duration != 0.0f)
        return true;
    return ValueModifierEffect_IsZeroDurationException(self) != 0;
}

// sub_1405e7340  name: ValueModifierEffect::ModifyOnUpdate  // src: COMMONLIB (vtable slot 0x1d: virtual void ModifyOnUpdate(float a_delta))
// sub_1405e7340: optional sub-object fetch, scale helper result by f, tail-call vtable slot +0x100
void* ValueModifierEffect::ModifyOnUpdate(float delta /* src: GUESS (high) */) {
    SKD_FN(1405e7340);
    MagicTarget* target = this->target;  // src: GUESS (medium)
    Actor* targetActor = target ? MagicTarget_GetTargetAsActor((Obj*)target) : (Actor*)0;  // src: GUESS (medium)
    char* vtbl = *(char**)this;  // src: GUESS (high) vtable pointer, byte-offset slots below
    float scaled = this->GetMagnitude() * delta;  // src: GUESS (medium)
    return ((void* (*)(void*, void*, float, int))((const ValueModifierEffect_vtbl*)vtbl)->ModifyActorValue)(this, targetActor, scaled, -1);
}

// sub_1405e73c0  name: ValueModifierEffect::Update  // src: COMMONLIB (vtable slot 0x4: void Update(float a_delta) override)
// sub_1405e73c0: if vcall+0xE0(self) then vcall+0xE8(self, deltaTime); then sub_1405bd8f0(self, deltaTime) (tail call).
void ValueModifierEffect::Update(float deltaTime /* src: GUESS (high) */) {
    SKD_FN(1405e73c0);
    if (this->ShouldModifyOnUpdate())
        this->ModifyOnUpdate(deltaTime);  // retail: xmm1 = deltaTime
    ((DetectLifeEffect*)this)->Update_1405bd8f0(deltaTime);
}

// sub_1405e7430  name: ValueModifierEffect::ModifyOnFinish  // src: COMMONLIB (vtable slot 0x1f: virtual void ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value))
void ValueModifierEffect::ModifyOnFinish(Actor* caster, Actor* target, float value /* src: GUESS (medium) */) {
    SKD_FN(1405e7430);
    if (target) {
        if (value > 0.0f) {
            float amount /* src: GUESS (low) */ = this->CheckAdjustNoNegativeMagnitude(-value, target) + value;
            // 0x18 case: top up by 1 when the target is just short of the threshold
            if ((int)this->actorValue == 0x18 && (target->GetHealth() + amount) <= (value + 1.0f))
                amount = amount + 1.0f;
            if (amount != 0.0f)
                target->ModActorValue(2, this->actorValue, amount, (long long)caster);
        }
        this->ModifyActorValue(target, -value, -1);
        if (target->IsDead(0) && this->actorValue == 0x18 && static_cast<ActorValueOwner&>(*target).GetActorValue(0x18) > 0.0f) {
            target->ModActorValue(2, 0x18, -static_cast<ActorValueOwner&>(*target).GetActorValue(0x18), 0);
        }
    }
}

// sub_1405e7630  name: ValueModifierEffect::ModifyActorValue  // src: COMMONLIB (vtable slot 0x20: virtual void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue))
// sub_1405e7630: applies an actor value modifier to a target actor, handling player/essential checks and hit events
void ValueModifierEffect::ModifyActorValue(Actor* actor /* src: GUESS (medium) */, float value /* src: GUESS (medium) */, int avArg /* src: GUESS (medium) */) {
    SKD_FN(1405e7630);
    if (!actor)
        return;

    int av = avArg;  // src: GUESS (medium) actor value id being modified
    int defaultAv;  // src: GUESS (medium) ((char*)this)'s default actor value
    if (avArg == -1) {
        av = this->actorValue;
        defaultAv = av;
    } else {
        defaultAv = this->actorValue;
    }

    float beforeVal;  // src: GUESS (medium) value before modification
    if (av == defaultAv) {
        ActorValueOwner* avOwner = &static_cast<ActorValueOwner&>(*actor);  // src: GUESS (medium) actor value owner subobject
        beforeVal = avOwner->GetActorValue(av);
    } else {
        beforeVal = 0.0f;
    }

    if ((char*)actor == TESObjectREFR_pPlayerRefr &&
        ((((EffectSetting*)(ActiveEffect_QEffectSetting(((char*)this))))->data.flags >> 1) & 1) != 0 &&
        ((this->flags >> 7) & 1) == 0) {
        MagicItem* item = (MagicItem*)*(char**)&this->spell;  // src: GUESS (medium) ((char*)this)'s form
        int formType = ((int (*)(char*))(*(const MagicItem_vtbl**)item)->GetSpellType)((char*)item);
        bool directRestore = false;  // src: GUESS (medium) whether the value is restored directly
        if (formType == 4) {
            directRestore = true;
        } else {
            item = (MagicItem*)*(char**)&this->spell;
            if (((int (*)(char*))(*(const MagicItem_vtbl**)item)->GetSpellType)((char*)item) == 6) {
                item = (MagicItem*)*(char**)&this->spell;
                if (((int (*)(char*))(*(const MagicItem_vtbl**)item)->GetCastingType)((char*)item) == 0)
                    directRestore = true;
            }
            if (!directRestore) {
                item = (MagicItem*)*(char**)&this->spell;
                if (((int (*)(char*))(*(const MagicItem_vtbl**)item)->GetSpellType)((char*)item) == 7) {
                    item = (MagicItem*)*(char**)&this->spell;
                    if (!((unsigned char (*)(char*))(*(const MagicItem_vtbl**)item)->IsPoison)((char*)item) &&
                        (unsigned)(av - 0x18) <= 2u) {
                        directRestore = true;
                    }
                }
            }
        }

        if (directRestore) {
            if (av == 0x18 && value < 0.0f && (beforeVal + value) <= 0.0f) {
                actor->ApplyActorValueDelta(av, kFloat_1_copy10 - (beforeVal + value));
            }
            ActorValueOwner* avOwner = &static_cast<ActorValueOwner&>(*actor);  // src: GUESS (medium) actor value owner subobject
            avOwner->ModActorValue(0, av, value);
        } else {
            goto normal_path;
        }
    } else {
    normal_path:
        unsigned handle = this->caster;  // src: GUESS (medium) caster handle
        unsigned long long hitId = 0;  // src: GUESS (medium) hit event id
        RefGuard casterGuard;  // src: GUESS (medium) owns the caster reference
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &casterGuard.p);
        if (!EffectItem_IsHostile(*(char**)&this->effect)) {
            if (casterGuard.p)
                casterGuard.reset();
        }
        Actor* caster = (Actor*)(casterGuard.p);

        if (((((EffectSetting*)(ActiveEffect_QEffectSetting(((char*)this))))->data.flags >> 1) & 1) != 0) {
            actor->ModActorValue(1, av, value, (long long)caster);
        } else if (av != 0x18 || value >= 0.0f) {
            actor->ModActorValue(2, av, value, (long long)caster);
        } else {
            bool wasAlive = !actor->IsDead(0) &&
                            (int)actor->myKiller == BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) alive before damage
            bool survived = actor->DoDamage(-value, caster, 0) ||
                            (int)actor->myKiller != BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) survived the damage
            if (*(void**)&this->source && wasAlive && survived && caster && caster->currentProcess) {
                AIProcess* proc = caster->currentProcess;  // src: GUESS (medium) caster's process
                int slot = this->castingSource;  // src: GUESS (medium) hit slot selector
                if (slot == 0) {
                    hitId = AIProcess_GetEquippedLeftHand((char*)proc);
                } else if (slot == 1) {
                    hitId = AIProcess_GetEquippedRightHand((char*)proc);
                }
                TESBoundObject* expected = (TESBoundObject*)(*(void**)&this->source);  // src: GUESS (medium) expected hit id
                if ((void*)hitId == (void*)expected) {
                    Actor_HandleKillBlowRecharge(caster, actor, expected, *(void**)&this->spell, this->castingSource);
                }
            }
        }
    }

    if (av == defaultAv) {
        ActorValueOwner* avOwner = &static_cast<ActorValueOwner&>(*actor);  // src: GUESS (medium) actor value owner subobject
        this->value = avOwner->GetActorValue(av) - beforeVal;
    }
}

// sub_1405e7980  name: ValueModifierEffect::CheckCustomSkillUseConditions  // src: COMMONLIB (vtable slot 0x17: bool CheckCustomSkillUseConditions() const override)
bool ValueModifierEffect::CheckCustomSkillUseConditions() {
    SKD_FN(1405e7980);
    Actor* actor = MagicTarget_GetTargetAsActor((Obj*)this->target);  // src: GUESS (medium)
    int useCondition = this->actorValue;  // src: GUESS (low)
    if (useCondition != 0x27) {
        // 0x39 checks a bit in boolBits; 0x3F and anything else falls through to combat check
        if (useCondition == 0x39)
            return (char)(((actor->boolBits) >> 0x12) & 1);
        if (useCondition != 0x3F)
            return 1;
    }
    return (char)actor->IsInCombat();
}

// sub_1405e7b40  name: ValueModifierEffect::~ValueModifierEffect  // src: COMMONLIB (vtable slot 0x13: ~ValueModifierEffect() override)
// sub_1405e7b40: scalar deleting dtor thunk (dtor body, then sized delete of 0x98 bytes if flag bit 0 set)
ValueModifierEffect* ValueModifierEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405e7b40);
    this->Destruct_1405bccd0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x98);
    return this;
}

// sub_1405ba090  name: ValueModifierEffect::SetActorValue  // src: COMMONLIB (vtable slot 0x19)
void ValueModifierEffect::SetActorValue_1405ba090(unsigned int b) {
    SKD_FN(1405ba090);
    this->actorValue = b;
}

// sub_1405e6e50  name: ValueModifierEffect::ClearTargetImpl  // src: COMMONLIB (vtable slot 0x12: void ClearTargetImpl() override)
// sub_1405e6e50: vcall gate on this+0x7c flag bits, then tail-call sub_1405bcc10(this)
void ValueModifierEffect::ClearTargetImpl() {
    SKD_FN(1405e6e50);
    if (this->ShouldModifyOnFinish()) {
        uint32_t flags = this->flags;
        if ((flags & 0x10000) != 0 && (flags & 0x20000) == 0) {
            this->Finish();
            this->flags |= 0x20000u;
        }
    }
    ActiveEffect_ClearTargetImpl(this);
}

// sub_1405e6ea0  name: ValueModifierEffect::Instantiate  // src: FO4_PDB (ValueModifierEffect::Instantiate, obj order: same position between paired neighbours, sim 0.71)
// ValueModifierEffect factory: allocates 0x98 under alloc-tag 0x5F, base ctor sub_1405baa30, sets vtable and fields; returns object or null.
// static
ValueModifierEffect* ValueModifierEffect::Instantiate(Actor* apCaster /* name src: FO4_PDB */, SpellItem* apSpell /* name src: FO4_PDB */, Effect* apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405e6ea0);
    TagScope tag(0x5F);  // src: GUESS (high) scoped alloc tag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ValueModifierEffect* effect = (ValueModifierEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, 0);  // src: GUESS (medium)
    if (!effect)
        return nullptr;
    effect->ActiveEffect::Construct(apCaster, apSpell, apEffect);  // src: GUESS (low)
    *(void**)effect = ValueModifierEffect_vftable;
    *(unsigned int*)&effect->value = 0;
    unsigned flags = apEffect->baseEffect->data.primaryAV;  // src: GUESS (low)
    effect->actorValue = flags;
    if (flags > 0xA4)  // clamp to 0x18 when out of range
        effect->actorValue = 0x18;
    if (apEffect->baseEffect->data.flags & 0x400)  // flag bit sets float 1.0
        effect->magnitude = 1.0f;
    return effect;  // src: GUESS (low)
}

// sub_1405e6fc0  name: ValueModifierEffect::CheckTarget  // src: FO4_PDB (ValueModifierEffect::CheckTarget, obj order: same position between paired neighbours, sim 1.00)
// sub_1405e6fc0: if *a1 and sub_1405d26e0(*a1) are non-null, returns !vfunc+0x4c8(obj, true); else false.
// static
bool ValueModifierEffect::CheckTarget(MagicTargetRefHandle* arArgs /* name src: FO4_PDB */) {
    SKD_FN(1405e6fc0);
    void* obj = arArgs->target;  // src: GUESS (medium)
    if (!obj)
        return false;
    Actor* actor = ((Actor * (*)(MagicTarget * p /* src: GUESS (low) */)) MagicTarget_GetTargetAsActor)((MagicTarget*)obj);  // src: GUESS (medium)
    if (!actor)
        return false;
    // vtbl slot 0x99 (+0x4c8) is IsDead(notEssential)
    if (!actor->IsDead(true))
        return true;
    return false;
}

// sub_1405e70e0  name: ValueModifierEffect::IsZeroDurationException  // src: FO4_PDB (ValueModifierEffect::IsZeroDurationException, Diaphora partial match (Same rare KOKA hash, ratio 0.935), agrees with candidate rank 1)
// sub_1405e70e0: returns true if flag 0x100 at +0x7C is set, or vfunc results (0x2A8 != 2) and (0x298 is 1 or 4).
bool ValueModifierEffect::IsZeroDurationException() {
    SKD_FN(1405e70e0);
    ActiveEffect* activeEffect /* src: GUESS (high) */ = (ActiveEffect*)this;
    bool result = true;  // src: GUESS (low)
    if (((activeEffect->flags >> 8) & 1) == 0) {
        // spell's vfunc at 0x2A8 must return 2 to skip the second check
        MagicItem* obj = activeEffect->spell;  // src: GUESS (medium)
        if (((unsigned (*)(void*))(*(const MagicItem_vtbl**)(obj))->GetCastingType)(obj) != 2) {
            MagicItem* obj2 = activeEffect->spell;  // src: GUESS (medium)
            unsigned resultMinusOne = ((unsigned (*)(void*))(*(const MagicItem_vtbl**)(obj2))->GetSpellType)(obj2)-1;  // src: GUESS (medium)
            if (resultMinusOne != 0) {
                if (resultMinusOne != 3)
                    return false;
            }
        }
    }
    return result;
}

// sub_1405e7410  name: ValueModifierEffect::ShouldModifyOnFinish  // src: COMMONLIB (vtable slot 0x1e: virtual bool ShouldModifyOnFinish() const)
// sub_1405e7410: returns bit 1 of *(uint32*)(sub_1405bb090(a) + 0x68) as bool
unsigned int ValueModifierEffect::ShouldModifyOnFinish_1405e7410() {
    SKD_FN(1405e7410);
    return (unsigned int)(bool)((bool)((((Struct_1405e7410_this*)(((EffectSetting * (*)(ActiveEffect * a)) ActiveEffect_QEffectSetting)(this)))->flags >> 1) & 1));
}

// sub_1405e7570  name: ValueModifierEffect::Finish  // src: COMMONLIB (vtable slot 0x15: void Finish() override)
// Gated vtable dispatch: if vslot 0xF0 says so, resolve a handle (+0x34) into a refcounted
// object, call vslot 0xF8(self, obj, form(+0x50), float), then release the object.
void ValueModifierEffect::Finish() {
    SKD_FN(1405e7570);
    EhHome h;
    if (this->ShouldModifyOnFinish()) {
        unsigned handle = this->caster;  // src: GUESS (medium) (passed to BSPointerHandle::get)
        Actor* resolved = 0;  // src: GUESS (medium) (out-param of BSPointerHandle::get; the caster actor)
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &resolved);
        Actor* targetForm = 0;  // src: GUESS (medium) (MagicTarget::AsActor result)
        MagicTarget* targetRef = this->target;  // src: GUESS (medium)
        if (targetRef) targetForm = ((Actor * (*)(MagicTarget * p)) MagicTarget_GetTargetAsActor)(targetRef);
        ValueModifierEffect_vtbl* vtbl = *(ValueModifierEffect_vtbl**)this;  // src: GUESS (low)
        float magnitude = this->GetMagnitude();  // src: GUESS (high) (ActiveEffect::GetMagnitude)
        Actor* owner = resolved;  // src: GUESS (medium)
        vtbl->ModifyOnFinish(this, owner, targetForm, magnitude);  // src: COMMONLIB (ValueModifierEffect slot 0x1F ModifyOnFinish(caster, target, value))
        if (owner) {
            BSHandleRefObject* ctrlBlock = &static_cast<BSHandleRefObject&>(*owner);  // src: COMMONLIB (TESObjectREFR's BSHandleRefObject base at +0x20)
            // Release the reference: decrement the count and destroy the object when it reaches zero.
            if ((((unsigned)_InterlockedExchangeAdd((volatile long*)&ctrlBlock->_refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)ctrlBlock)->DeleteThis();
        }
    }
}

// sub_1405e79e0  name: ValueModifierEffect::GetCustomSkillUseMagnitudeMultiplier  // src: COMMONLIB (vtable slot 0x18: float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const override)
// sub_1405e79e0: computes clamped ratio of ActiveEffect elapsed time (+0x94) to scaled duration
float ValueModifierEffect::GetCustomSkillUseMagnitudeMultiplier_1405e79e0(float scale) {
    SKD_FN(1405e79e0);
    ActiveEffectView* self = (ActiveEffectView*)this;
    if (fabsf(self->elapsed) > 0.0001f) {
        float dur = ActiveEffect_GetMagnitude(self);
        if (((bool (*)(ActiveEffectView*))(*(const ValueModifierEffect_vtbl**)self)->ShouldModifyOnUpdate)(self)) {
            dur *= scale;
        }
        if (fabsf(dur) > 0.0001f) {
            float ratio = fabsf(self->elapsed / dur);
            if (ratio < 0.0f) {
                ratio = 0.0f;
            }
            if (ratio > 1.0f) {
                return 1.0f;
            }
            return ratio;
        }
        return 1.0f;
    }
    return 0.0f;
}
