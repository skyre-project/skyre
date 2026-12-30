// EnhanceWeaponEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EnhanceWeaponEffect.h
#include "types/MagicTarget.h"
#include "types/ValueModifierEffect.h"
#include "types/Actor.h"
#include "types/EnhanceWeaponEffect.h"
#include "types/ActiveEffect.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/BSTEventSink.h"
#include "types/AIProcess.h"
#include "types/SpellItem.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include "types/DualValueModifierEffect.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESForm.h"
#include "types/InventoryEntryData.h"
#include "types/BGSSaveLoadGame.h"
#include "global_names.h"  // global names

namespace {
// Struct_14064d0e0_rawSelf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064d0e0_rawSelf {
    unsigned char _pad_0[0xA0];
    unsigned char inventoryEventSink[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14064d0e0_rawSelf) == 0xA8, "Struct_14064d0e0_rawSelf layout");
}
extern "C" Actor* MagicTarget_GetTargetAsActor(void* magicTarget);  // 1405d26e0
extern "C" void ValueModifierEffect_ClearTargetImpl(ValueModifierEffect* p);  // 1405e6e50
extern "C" void sub_140728540(char* a);
extern "C" char EnhanceWeaponEffect_SetWeaponEnchantment(char* effectRaw);  // 14064d720
extern "C" void ValueModifierEffect_Start(ValueModifierEffect* self);  // 1405e72b0
extern "C" void ActiveEffect_Dispel(ActiveEffect* self, char force);  // 1405bb3b0
struct Obj;
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" void Actor_SetSelectedSpell(Actor* self, int slot, SpellItem* p);  // 1406d6d40
extern "C" void* AIProcess_GetCurrentWeapon(void* p, bool b);  // 140720660
extern "C" void* Actor_GetEquippedWeaponEnchantment(char* p, bool b);  // 1406ca170
extern "C" void ItemChange_SetEnchantment(EnhanceWeaponEffect* self, long long earlyOutArg, char flagArg);  // 14022a220
extern "C" void* ValueModifierEffect_Finish(ValueModifierEffect* a);  // 1405e7570
extern "C" void ActiveEffect_Revert(char* a);  // 1405bc0b0
extern "C" char DAT_1418f6470[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Opaque_14064d630_ctorArg3;
extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14190e8f8[];
struct MemoryManager;
extern "C" char DAT_14190ea18[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        char** tls = (char**)__readgsqword(0x58);
        slot = (unsigned*)(tls[(unsigned)g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x5F;
    }
    ~TagScope() { *slot = old; }
};
}
struct ActiveEffect;
struct Actor;
struct EffectSetting;
struct MagicTarget;
namespace {
// Struct_14064d720_enchantCandidate: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14064d720_enchantCandidate {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14064d720_enchantCandidate) == 0x1B, "Struct_14064d720_enchantCandidate layout");
}
namespace {
// Struct_14064d720_effectRaw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064d720_effectRaw {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
    int pendingActorValue;                          // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_14064d720_effectRaw) == 0xAC, "Struct_14064d720_effectRaw layout");
}
struct Obj_14064d720;
extern "C" void sub_140728520(void*, void*);
extern "C" BGSSaveLoadGame* DAT_143223e18;

// sub_14064d060  name: EnhanceWeaponEffect::ClearTargetImpl  // src: COMMONLIB (vtable slot 0x12: virtual void ClearTargetImpl() override)
// sub_14064d060: conditional sub_140728540(ptr[f(a1->+0x50)+0xF8], a1+0xA0), then tail-call sub_1405e6e50((ValueModifierEffect*)a1)
void EnhanceWeaponEffect::ClearTargetImpl() {
    SKD_FN(14064d060);
    AIProcess* process = 0;  // src: GUESS (medium)
    MagicTarget* target = this->target;
    if (target) {
        Actor* actor = MagicTarget_GetTargetAsActor(target);  // src: GUESS (medium)
        if (actor)
            process = actor->currentProcess;
    }
    // Clear the process-side state at this+0xA0 only when an actor process was found.
    if (process)
        ((void (*)(void*, char*))sub_140728540)(process, (char*)&static_cast<BSTEventSinkT<ActorInventoryEvent>&>(*this));
    ValueModifierEffect_ClearTargetImpl(this);
}

// sub_14064d0b0  name: EnhanceWeaponEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_14064d0b0: if sub_14064d720(self) then sub_1405e72b0((ValueModifierEffect*)self) else sub_1405bb3b0((ActiveEffect*)self, 1) (tail calls)
void EnhanceWeaponEffect::Start() {
    SKD_FN(14064d0b0);
    if (!EnhanceWeaponEffect_SetWeaponEnchantment((char*)this))
        return this->Dispel(1);
    return ValueModifierEffect_Start(this);
}

// sub_14064d0e0  name: EnhanceWeaponEffect::Finish  // src: COMMONLIB (vtable slot 0x15: virtual void Finish() override)
// sub_14064d0e0: resolve/refresh the owner's cached handles (a1+0x50 chain), then tail-call sub_1405e7570.
void EnhanceWeaponEffect::Finish() {
    SKD_FN(14064d0e0);
    Struct_14064d0e0_rawSelf* rawSelf /* src: GUESS (high) */ = (Struct_14064d0e0_rawSelf*)this;
    EnhanceWeaponEffect* const self_ = (EnhanceWeaponEffect*)rawSelf;
    void* secondWeapon = 0;  // src: GUESS (low)
    MagicTarget* targetRaw = self_->target;  // src: GUESS (medium)
    AIProcess* aiProcess = 0;  // src: GUESS (medium)
    if (targetRaw) {
        Actor* targetActor = MagicTarget_GetTargetAsActor(targetRaw);  // src: GUESS (medium)
        if (targetActor) aiProcess = targetActor->currentProcess;
    }
    if (aiProcess) ((void (*)(char* a, void* b))sub_140728540)((char*)aiProcess, &rawSelf->inventoryEventSink);

    char* enchantEffect = 0;  // src: GUESS (medium)
    if (*(void**)(ActiveEffect_QEffectSetting((char*)rawSelf) + 0x70)) {
        if (*(unsigned char*)(*(char**)(ActiveEffect_QEffectSetting((char*)rawSelf) + 0x70) + 0x1a) == 0x15)
            enchantEffect = *(char**)(ActiveEffect_QEffectSetting((char*)rawSelf) + 0x70);
    }

    void* primaryWeapon = 0;  // src: GUESS (low)
    Actor* actorBytes = 0;  // src: GUESS (low)
    MagicTarget* currentTarget = self_->target;  // src: GUESS (low)
    if (currentTarget && enchantEffect) {
        actorBytes = MagicTarget_GetTargetAsActor(currentTarget);
        if (actorBytes && actorBytes->currentProcess) {
            primaryWeapon = actorBytes->currentProcess->GetCurrentWeapon(true);
        }
        if (actorBytes && actorBytes->currentProcess) {
            secondWeapon = actorBytes->currentProcess->GetCurrentWeapon(false);
        }
        if (primaryWeapon) {
            if ((char*)Actor_GetEquippedWeaponEnchantment((char*)actorBytes, true) == enchantEffect) {
                ((EnhanceWeaponEffect*)primaryWeapon)->UpdateEnchantment(0, true);
                actorBytes->SetSelectedSpell(0, 0);
            }
        }
        if (secondWeapon && (char*)Actor_GetEquippedWeaponEnchantment((char*)actorBytes, false) == enchantEffect) {
            ((EnhanceWeaponEffect*)secondWeapon)->UpdateEnchantment(0, true);
            actorBytes->SetSelectedSpell(1, 0);
        }
    }
    return (void)(ValueModifierEffect_Finish(self_));
}

// sub_14064d240  name: EnhanceWeaponEffect::FinishLoadGame  // src: COMMONLIB (vtable slot 0xa: virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_14064d240: flag-bit-15 dispatch to sub_1405bc030 or sub_1405bb3b0 (tail calls)
unsigned long long EnhanceWeaponEffect::FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14064d240);
    if ((this->flags & 0x8000) != 0 || EnhanceWeaponEffect_SetWeaponEnchantment((char*)this))
        return this->ActiveEffect::FinishLoadGame(apLoadGameBuffer);
    this->Dispel(1);
    return 0;
}

// sub_14064d290  name: EnhanceWeaponEffect::Revert  // src: COMMONLIB (vtable slot 0xb: virtual void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_14064d290: calls sub_1405bc0b0(a1), resolves a1->[0x50] via sub_1405d26e0 to a->[0xf8], then tail-calls sub_140728540(v, a1+0xa0).
void EnhanceWeaponEffect::Revert(BGSLoadGameBuffer* buf) {
    SKD_FN(14064d290);
    ActiveEffect_Revert((char*)this);
    Obj* target = (Obj*)this->target;
    AIProcess* process = 0;  // src: GUESS (low)
    if (target) {
        Actor* actor = MagicTarget_GetTargetAsActor(target);  // src: GUESS (medium)
        if (actor)
            process = actor->currentProcess;
    }
    if (process)
        ((void (*)(char* a, char* b))sub_140728540)((char*)process, (char*)&static_cast<BSTEventSinkT<ActorInventoryEvent>&>(*this));  // src: GUESS (low)
}

// sub_14064d2e0  name: EnhanceWeaponEffect::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: virtual BSEventNotifyControl ProcessEvent(const ActorInventoryEvent* a_event, BSTEventSource<ActorInventoryEvent>* a_eventSource) override)
// sub_14064d2e0: dispatch on *a2 (0 / 2), toggle two sub-objects via sub_1406d6d40/sub_140720660, then sub_1405bb3b0 finalize.
BSEventNotifyControl EnhanceWeaponEffect::ProcessEvent(const ActorInventoryEvent* eventCode_ /* src: GUESS (medium) */, BSTEventSourceT<ActorInventoryEvent>* a_eventSource) {
    SKD_FN(14064d2e0);
    ActorInventoryEvent* eventCode = (ActorInventoryEvent*)eventCode_;  // EVID1 w10: the typed parameter, read as before
    BSTEventSink* self /* src: GUESS (low) */ = (BSTEventSink*)(&static_cast<BSTEventSinkT<ActorInventoryEvent>&>(*this));
    ActiveEffect* owner = (ActiveEffect*)((char*)self - 0xA0);  // src: GUESS (medium) base object behind the sink
    Actor* actor = MagicTarget_GetTargetAsActor(*(Obj**)((char*)self - 0x50));  // src: GUESS (medium)
    int otherType = (*(int (**)(void*))(*(char**)owner + 0x108))(owner);  // src: GUESS (low)
    bool isSpecial;  // src: GUESS (low) true when either side is type 0x84
    if (*(int*)((char*)self - 0x10) == 0x84 || otherType == 0x84)
        isSpecial = true;
    else
        isSpecial = false;
    if (*((int*)eventCode) == 0) {
        ActiveEffect_Dispel(owner, 1);
        return BSEventNotifyControl::kContinue;
    }
    if (*((int*)eventCode) != 2)
        return BSEventNotifyControl::kContinue;
    AIProcess* process;  // src: GUESS (medium) actor->currentProcess
    if (actor)
        process = actor->currentProcess;
    else
        process = 0;
    if (process) {
        Actor_SetSelectedSpell(actor, !isSpecial, 0);
        EnhanceWeaponEffect* weaponOn = (EnhanceWeaponEffect*)((void* (*)(AIProcess* o, int flag))AIProcess_GetCurrentWeapon)(process, isSpecial);  // src: GUESS (low)
        if (weaponOn)
            ItemChange_SetEnchantment(weaponOn, 0, 0);
        if (otherType != -1) {
            Actor_SetSelectedSpell(actor, isSpecial, 0);
            EnhanceWeaponEffect* weaponOff = (EnhanceWeaponEffect*)((void* (*)(AIProcess* o, int flag))AIProcess_GetCurrentWeapon)(process, !isSpecial);  // src: GUESS (low)
            if (weaponOff)
                ItemChange_SetEnchantment(weaponOff, 0, 0);
        }
    }
    ActiveEffect_Dispel(owner, 1);
    return BSEventNotifyControl::kContinue;
}

// sub_14064d410  name: EnhanceWeaponEffect::~EnhanceWeaponEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~EnhanceWeaponEffect())
// BSTEventSink<ActorInventoryEvent> scalar deleting dtor: set vptr, base dtor, optional free(size 0xb0).
EnhanceWeaponEffect* EnhanceWeaponEffect::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14064d410);
    *(void**)((char*)this + 0xa0) = BSTEventSink_ActorInventoryEvent_vftable;
    this->Destruct_1405bccd0();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0xb0);
    return this;
}

// sub_14064d630  name: EnhanceWeaponEffect::Instantiate  // src: FO4_PDB (?Instantiate@EnhanceWeaponEffect@@SAPEAVActiveEffect@@PEAVActor@@PEAVMagicItem@@PEAVEffectItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 12.3)
// EnhanceWeaponEffect allocating ctor: TLS tag guard, MM alloc 0xB0, base ctor, vtable init.
// static
EnhanceWeaponEffect* EnhanceWeaponEffect::Instantiate_14064d630(Actor* ctorArg1 /* src: GUESS (low) */, MagicItem* ctorArg2 /* src: GUESS (low) */, void* ctorArg3__p) {
    SKD_FN(14064d630);
    Opaque_14064d630_ctorArg3* ctorArg3 /* src: GUESS (low) */ = (Opaque_14064d630_ctorArg3*)ctorArg3__p;
    TagScope g;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    EnhanceWeaponEffect* weaponEffect = (EnhanceWeaponEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, false);  // src: GUESS (medium)
    if (weaponEffect) {
        weaponEffect->Construct(ctorArg1, ctorArg2, ctorArg3);  // base ctor
        (*(void**)weaponEffect) = EnhanceWeaponEffect_vftable;
        (*(void**)((char*)(weaponEffect) + 0xA0)) = EnhanceWeaponEffect_vftable_BSTEventSink;
        // secondary AV is set to -1 as an "unset" marker
        *(int*)weaponEffect->secondaryActorValue = -1;
        return weaponEffect;
    }
    return nullptr;
}

// sub_14064d720  name: EnhanceWeaponEffect::SetWeaponEnchantment  // src: LE_MAP (?SetWeaponEnchantment@EnhanceWeaponEffect@@AAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14064d720: conditional dispatch on a1's +0x50 object; updates a1+0xa8 and calls vfunc +0xc8.
char EnhanceWeaponEffect::SetWeaponEnchantment() {
    SKD_FN(14064d720);
    Struct_14064d720_effectRaw* effectRaw /* src: GUESS (medium) */ = (Struct_14064d720_effectRaw*)this;
    EnhanceWeaponEffect* const self = (EnhanceWeaponEffect*)effectRaw;
    SpellItem* candidate = 0;  // src: GUESS (low)
    if (*(char**)(((char*)((EffectSetting * (*)(ActiveEffect * a)) ActiveEffect_QEffectSetting)((ActiveEffect*)effectRaw)) + 0x70) != 0) {
        Struct_14064d720_enchantCandidate* enchantCandidate = (Struct_14064d720_enchantCandidate*)*(char**)(((char*)((EffectSetting * (*)(ActiveEffect * a)) ActiveEffect_QEffectSetting)((ActiveEffect*)effectRaw)) + 0x70);  // src: GUESS (low)
        if (enchantCandidate->formType == 0x15)
            candidate = (SpellItem*)*(char**)(((char*)((EffectSetting * (*)(ActiveEffect * a)) ActiveEffect_QEffectSetting)((ActiveEffect*)effectRaw)) + 0x70);
    }
    MagicTarget* obj = self->target;  // src: GUESS (medium)
    if (!obj || !candidate)
        return 0;
    Actor* actor = ((Actor * (*)(MagicTarget * p)) MagicTarget_GetTargetAsActor)(obj);  // src: GUESS (medium)
    InventoryEntryData* primaryWeapon = 0;  // src: GUESS (low) result of GetCurrentWeapon(hand 1)
    InventoryEntryData* secondaryWeapon = 0;  // src: GUESS (low) result of GetCurrentWeapon(hand 0)
    if (actor && actor->currentProcess)
        primaryWeapon = actor->currentProcess->GetCurrentWeapon(true);
    if (actor && actor->currentProcess)
        secondaryWeapon = actor->currentProcess->GetCurrentWeapon(false);
    if (!primaryWeapon && !secondaryWeapon)
        return 0;
    sub_140728520(actor->currentProcess, &effectRaw->unkA0);
    if (primaryWeapon) {
        if (((TESForm * (*)(Actor * p, bool b)) Actor_GetEquippedWeaponEnchantment)(actor, true)) {
            if (!(pSaveLoadGame->globalFlags & 2))
                primaryWeapon = 0;
        } else {
            ((void (*)(void* a, long long b, char c))ItemChange_SetEnchantment)(primaryWeapon, (long long)candidate, true);
            actor->SetSelectedSpell(0, candidate);
        }
    }
    if (secondaryWeapon) {
        if (((TESForm * (*)(Actor * p, bool b)) Actor_GetEquippedWeaponEnchantment)(actor, false)) {
            if (!(pSaveLoadGame->globalFlags & 2))
                secondaryWeapon = 0;
        } else {
            ((void (*)(void* a, long long b, char c))ItemChange_SetEnchantment)(secondaryWeapon, (long long)candidate, true);
            actor->SetSelectedSpell(1, candidate);
        }
    }
    if (primaryWeapon) {
        if (!secondaryWeapon) {
            ((void (*)(char*, unsigned))(*(EnhanceWeaponEffect_vtbl**)(self))->SetActorValue)((char*)effectRaw, 0x84);
            effectRaw->pendingActorValue = -1;
            return 1;
        }
    } else if (secondaryWeapon) {
        ((void (*)(char*, unsigned))(*(EnhanceWeaponEffect_vtbl**)(self))->SetActorValue)((char*)effectRaw, 0x55);
        effectRaw->pendingActorValue = -1;
        return 1;
    }
    ((void (*)(char*, unsigned))(*(EnhanceWeaponEffect_vtbl**)(self))->SetActorValue)((char*)effectRaw, 0x55);
    effectRaw->pendingActorValue = 0x84;
    return 1;
}
