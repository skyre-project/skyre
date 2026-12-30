// BoundItemEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BoundItemEffect.h
#include "types/NiRefObject.h"
#include "types/BGSEquipSlot.h"
#include "types/AIProcess.h"
#include "types/ActorInventoryEvent.h"
#include "types/EffectSetting.h"
#include <stdint.h>
#include <new>
#include "types/BSTEventSink.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/ActiveEffect.h"
#include "types/BoundItemEffect.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/Actor.h"
#include "types/MagicTarget.h"
#include "types/SpellItem.h"
#include "types/TESForm.h"
#include "types/MagicItem.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/TESBoundObject.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405c35d0_self: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1405c35d0_self {
    unsigned char _pad_0[0x4];
    int boundObjectId;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* magicTarget;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x30];
    int equipState;                          // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];         // 5C
};
}

namespace {
// Struct_1405c39e0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c39e0_candidate {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c39e0_candidate) == 0x1B, "Struct_1405c39e0_candidate layout");
}

namespace {
// Struct_1405c39e0_candidate2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c39e0_candidate2 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c39e0_candidate2) == 0x1B, "Struct_1405c39e0_candidate2 layout");
}

// Opaque_1405c35d0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c35d0_owner;

// Opaque_1405c35d0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c35d0_target;

// Opaque_1405c39e0_itemType: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c39e0_itemType;
extern "C" void* ActiveEffect_ctor(void* base /* src: GUESS (medium) base-class storage */, long long arg2 /* src: GUESS (low) */, char* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */);  // 1405baa30
extern "C" char* BSTArrayBase_ctor(char* obj /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* obj /* src: GUESS (low) */);  // 140ce0cb0
extern "C" void ActiveEffect_dtor_bccd0(void*);  // 1405bccd0
extern "C" void sub_140ce0cc0(void*);
extern "C" void sub_1405c3f60(void*);
extern "C" char vtbl_1418f6488[];
extern "C" char vtbl_1418f6558[];
namespace {
struct BaseEffect {
    char pad[0x90];
    // Forwards its arguments to the base-class constructor.
    __forceinline BaseEffect(long long arg2 /* src: GUESS (low) */, char* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */) {
        ActiveEffect_ctor(this, arg2, arg3, arg4);
    }
    __forceinline ~BaseEffect() {
        ActiveEffect_dtor_bccd0(this);
    }
};

struct Sub98 {
    char pad[0x10];
    __forceinline Sub98() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~Sub98() {
        sub_140ce0cc0(this);
    }
};

struct SubA8 {
    char pad[0x8];
    __forceinline SubA8() {
        BSTArrayBase_ctor((char*)this);
    }
};

struct Pair98 {
    Sub98 a;
    SubA8 b;
    __forceinline Pair98() : a(), b() {}
    __forceinline ~Pair98() {
        sub_1405c3f60(this);
    }
};

struct BoundItemEffect_1405c33c0 : BaseEffect {
    void* vtbl90;
    Pair98 m98;
    uint16_t b0;
    uint8_t b2;

    __forceinline BoundItemEffect_1405c33c0(long long arg2 /* src: GUESS (low) */, char* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */)
        : BaseEffect(arg2, arg3, arg4) {
        *(void**)this = vtbl_1418f6488;
        vtbl90 = vtbl_1418f6558;
        new (&m98) Pair98();
        b0 = 0x100;
        b2 = 0;
    }
};
}
extern "C" long long MagicTarget_DispelFromBoundObject_ctor(void* rcx, void* rdx, int* r8, void* r9, long long s5, int s6);  // 1405d0e30
extern "C" long long DisplacedItems_SaveGame(void* a, void* b);  // 1406dda60
// 140639f00 as called from SaveGame: buffer, field, count 1, size 1, flag 0 (fifth argument on the stack)
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned a, unsigned b);  // 140639f00
extern "C" long long LoadBoundItemEntryArray(void* a, BGSLoadGameBuffer* b);  // 1406ddb90
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* buf, void* flag, unsigned int size, unsigned int count);  // 140637e70
struct Obj;
extern "C" void ActiveEffect_Revert(char* a);  // 1405bc0b0
extern "C" Actor* MagicTarget_GetTargetAsActor(void* magicTarget);  // 1405d26e0
extern "C" void sub_140728540(char* a);
extern "C" long long ClearEntryArray_dd9d0(char* a);  // 1406dd9d0
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" unsigned long long ActorEquipManager_UnequipObject(void* self, Actor* actor, long long item, long long list, unsigned count, long long handSlot, unsigned char queue, unsigned char force, unsigned char silent, unsigned char applyNow, long long slotToReplace);  // 1406dcb00
extern "C" void ActorEquipManager_UnequipSummonedWeapon(long long self, Actor* a2, char* a3);  // 1406dcfc0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* DAT_1431a42f8;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};
}
extern "C" void* BGSEquipType_GetEquipSlotForForm(TESForm*);  // 1401d7470
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" void* BGSEquipSlot_GetEitherHandSlot();  // 14038fa50
extern "C" void ActorEquipManager_EquipSummonedWeapon(void* mgr, Actor* actor, void* object, void* list, void* slotIn);  // 1406dc610
extern "C" void sub_140726fa0(char* a, char* b);
extern "C" void sub_140728520(char* a, void* b);
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        char* v = p;
        if (v) {
            char* rcObj = v + 0x20;
            int prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct QueryData {
    void* unk00;
    unsigned int unk08;
    float unk0C;
    char unk10;
};

}
extern "C" void ActiveEffect_ClearTargetImpl();  // 1405bcc10
extern "C" char DAT_1418f6488[];
extern "C" char DAT_1418f6558[];
extern "C" char DAT_1418f6470[];
extern "C" void sub_1406dd900(char* self) throw(...);
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct ActiveEffect;
struct Actor;
struct EffectSetting;
struct SavedEquipEntry;
struct TESBoundObject;
namespace {
// Struct_1405c3d60_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c3d60_candidate {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c3d60_candidate) == 0x20, "Struct_1405c3d60_candidate layout");
}
// Opaque_1405c39e0_itemType: an object the code only passes on; src: SHAPE (class not known)
struct TESForm;
struct Opaque_1405c39e0_itemType_1405c3d60;
struct ActiveEffect_1405c3d30;
// Opaque_1405c3d30_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c3d30_self;

// sub_1405c33c0  name: BoundItemEffect::BoundItemEffect  // src: LE_MAP (order: between 1405c3280 and 1405c35d0, callees or strings agree)
// BoundItemEffect constructor
void* BoundItemEffect::Construct(long long arg2 /* src: GUESS (low) */, char* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */) {
    SKD_FN(1405c33c0);
    __assume(this != nullptr);
    return new ((void*)this) BoundItemEffect_1405c33c0(arg2, arg3, arg4);
}

// sub_1405c35d0  name: BoundItemEffect::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: virtual BSEventNotifyControl ProcessEvent(const ActorInventoryEvent* a_event, BSTEventSource<ActorInventoryEvent>* a_eventSource) override)
// sub_1405c35d0: conditional forward of a1-relative record to sub_1405d0e30 (returns 0)
// sub_1405d0e30 is MagicTarget::DispatchEffectEvent (comment only; symbol stays as an address).
BSEventNotifyControl BoundItemEffect::ProcessEvent(const ActorInventoryEvent* event_ /* src: GUESS (medium) */, BSTEventSourceT<ActorInventoryEvent>* a_eventSource) {
    SKD_FN(1405c35d0);
    ActorInventoryEvent* event = (ActorInventoryEvent*)event_;  // EVID1 w10: the typed parameter, read as before
    BSTEventSink* self /* src: GUESS (medium) */ = (BSTEventSink*)(&static_cast<BSTEventSinkT<ActorInventoryEvent>&>(*this));
    if (!((Struct_1405c35d0_self*)self)[-1].magicTarget)
        return BSEventNotifyControl::kContinue;
    int state /* src: GUESS (low) */ = ((Struct_1405c35d0_self*)self)[-1].equipState;
    int stateCopy /* src: GUESS (low) */ = state;
    if (*(char*)&event->equipIndex) {
        if (state)
            return BSEventNotifyControl::kContinue;
        goto L6;
    }
    if (state != 1)
        return BSEventNotifyControl::kContinue;
L6:
    if ((event->event & 0xFFFFFFFDu) == 0) {
        int recordId /* src: GUESS (low) */ = ((Struct_1405c35d0_self*)self)[-1].boundObjectId;
        Opaque_1405c35d0_target* target /* src: GUESS (low) */ = (Opaque_1405c35d0_target*)((Struct_1405c35d0_self*)self)[-1].unk10;
        Opaque_1405c35d0_owner* owner /* src: GUESS (low) */ = (Opaque_1405c35d0_owner*)((Struct_1405c35d0_self*)self)[-1].magicTarget;
        int idArg /* src: GUESS (low) */ = recordId;
        MagicTarget_DispelFromBoundObject_ctor(owner, target, &idArg, 0, 0, stateCopy);
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1405c3640  name: BoundItemEffect::SaveGame  // src: COMMONLIB (vtable slot 0x8: virtual void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1405c3640: calls 1405bb9d0, two 140639f00 byte-flag calls, tail-jumps 1406dda60
// body: MUDCRAB (unmapped/support/Obj5c3640.cpp)
void BoundItemEffect::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1405c3640);
    this->ActiveEffect::SaveGame(buf);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->hasBoundItem, 1, 1, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->needsWeaponCheck, 1, 1, 0);
    DisplacedItems_SaveGame(&this->spells, buf);
}

// sub_1405c36c0  name: BoundItemEffect::LoadGame  // src: COMMONLIB (vtable slot 0x9: virtual void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1405c36c0: calls sub_1405bbc00((ActiveEffect*)a1, a2), two sub_140637e70 on a1+0xB0/+0xB1 (n=1), then tail-returns sub_1406ddb90(a1+0x98,a2).
// body: MUDCRAB (unmapped/support/Obj5c36c0.cpp)
void BoundItemEffect::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1405c36c0);
    // Base ActiveEffect load runs first, then the two flags and the spell array.
    this->ActiveEffect::LoadGame(buf);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->hasBoundItem, 1, 1);
    BGSLoadGameBuffer_LoadDataEndian(buf, &this->needsWeaponCheck, 1, 1);
    LoadBoundItemEntryArray(&this->spells, buf);
}

// sub_1405c3730  name: BoundItemEffect::FinishLoadGame  // src: COMMONLIB (vtable slot 0xa: virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1405c3730: forwards to sub_1405bc030, then sets obj+0xB2 = 1 if obj+0x7E bit0 is set; returns callee result.
unsigned long long BoundItemEffect::FinishLoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1405c3730);
    s64 parentResult;  // src: GUESS (high)
    parentResult = this->ActiveEffect::FinishLoadGame(buf);  // src: GUESS (low)
    // 0x7E is byte 2 of flags (bit 16); no header member covers it, so it stays a raw read
    if (*((char*)this + 0x7E) & 1)
        this->needsEventSinkRegistration = true;
    return parentResult;  // src: GUESS (low)
}

// sub_1405c3760  name: BoundItemEffect::Revert  // src: COMMONLIB (vtable slot 0xb: virtual void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1405c3760: conditional teardown of a1 (flag 0x7E bit0 -> sub_140728540 on a1+0x90), reset +0xB0/+0xB2, tail-call sub_1406dd9d0(a1+0x98).
void BoundItemEffect::Revert(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1405c3760);
    AIProcess* process = 0;  // src: GUESS (medium)
    if (((char*)this)[0x7e] & 1) {
        MagicTarget* target = this->target;
        Actor* actor = 0;  // src: GUESS (medium)
        if (target && (actor = MagicTarget_GetTargetAsActor(target)) != 0)
            process = actor->currentProcess;
        else
            process = 0;
        if (process)
            ((void (*)(char*, char*))sub_140728540)((char*)process, (char*)&static_cast<BSTEventSinkT<ActorInventoryEvent>&>(*this));
    }
    ((void (*)(char*, void*))ActiveEffect_Revert)((char*)this, buf);
    *(unsigned short*)&this->hasBoundItem = 0x100;
    *(unsigned char*)&this->needsEventSinkRegistration = 0;
    return (void)(ClearEntryArray_dd9d0((char*)&this->spells));
}

// sub_1405c37e0  name: BoundItemEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_1405c37e0: conditional dispatch on obj+0x50 via sub_1405d0ed0 (keyed by obj+0x40, id obj+0x34)
long long BoundItemEffect::Start_1405c37e0() {
    SKD_FN(1405c37e0);
    MagicTarget* targetRef = this->target;  // src: GUESS (medium)
    Actor* targetActor;  // src: GUESS (medium) (sub_1405d26e0 = MagicTarget::AsActor)
    if (targetRef)
        targetActor = MagicTarget_GetTargetAsActor(targetRef);
    else
        targetActor = 0;
    EffectSetting* owner = (EffectSetting*)ActiveEffect_QEffectSetting((char*)this);  // src: GUESS (low)
    if (!(owner->data).associatedForm || !targetActor) {
        MagicTarget* dispatchTarget = this->target;  // src: GUESS (medium)
        if (dispatchTarget) {
            SpellItem* spellForm = (SpellItem*)(this->spell);  // src: GUESS (medium)
            int casterId = this->caster;  // src: GUESS (medium)
            // sub_1405d0ed0 = MagicTarget::DispelEffect
            return dispatchTarget->Dispel(spellForm, &casterId, 0);
        }
    }
    return (long long)owner;
}

// sub_1405c3850  name: BoundItemEffect::Finish  // src: COMMONLIB (vtable slot 0x15: virtual void Finish() override)
// BoundItemEffect equip/unequip effect handler
void BoundItemEffect::Finish() {
    SKD_FN(1405c3850);
    TagScope scope(0x5F);

    Obj* targetObj = (Obj*)this->target;  // src: GUESS (low)
    Actor* targetActor = targetObj ? MagicTarget_GetTargetAsActor(targetObj) : nullptr;  // src: GUESS (medium)

    if (*(uint8_t*)&this->hasBoundItem) {
        EffectSetting* boundObj = (EffectSetting*)ActiveEffect_QEffectSetting((char*)this);  // src: GUESS (low)
        TESForm* itemBase = (boundObj->data).associatedForm;  // src: GUESS (low)
        unsigned long long itemKey = 0;  // src: GUESS (low)
        if (itemBase->formType == 0x29) {
            itemKey = (unsigned long long)itemBase;
        }

        AIProcess* process = targetActor->currentProcess;  // src: GUESS (medium)
        bool match = false;
        if (!process) {
            match = true;
        } else {
            ((void (*)(char* a, char* b))sub_140728540)((char*)process, (char*)&static_cast<BSTEventSinkT<ActorInventoryEvent>&>(*this));
            AIProcess* processArg = targetActor->currentProcess;  // src: GUESS (medium)
            unsigned long long matchKey;  // src: GUESS (low)
            if (this->castingSource) {
                matchKey = AIProcess_GetEquippedRightHand((char*)processArg);
            } else {
                matchKey = AIProcess_GetEquippedLeftHand((char*)processArg);
            }
            if (matchKey == itemKey) {
                match = true;
            }
        }

        if (match) {
            if (this->spells.size) {
                ActorEquipManager_UnequipSummonedWeapon((long long)ActorEquipManager_pInstance, targetActor, (char*)&this->spells);
            } else {
                ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, targetActor, itemKey, 0, 1, 0, 0, 0, 1, 0, 0);
            }
        }
        *(uint8_t*)&this->hasBoundItem = 0;
    }
}

// sub_1405c3990  name: BoundItemEffect::CanFinish  // src: COMMONLIB (vtable slot 0x16: virtual bool CanFinish() override)
// Returns true if the object at a1 has a sub-object at +0x50 whose +0xC8 field is below 0x10000000 and sub_1405bcda0 accepts it.
bool BoundItemEffect::CanFinish() {
    SKD_FN(1405c3990);
    MagicTarget* target = this->target;
    Actor* targetActor;  // src: GUESS (medium) (result of sub_1405d26e0 on target, null if no target)
    if (target)
        targetActor = MagicTarget_GetTargetAsActor(target);  // sub_1405d26e0 = MagicTarget::AsActor
    else
        targetActor = 0;
    return targetActor->actorState1.lifeState < 0x10000000u && this->ActiveEffect::CanFinish();
}

// sub_1405c39e0  name: BoundItemEffect::Update  // src: COMMONLIB (vtable slot 0x4: virtual void Update(float a_delta) override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1405c39e0: updates/initializes attachment and effect state on target actor
void BoundItemEffect::Update() {
    SKD_FN(1405c39e0);
    MagicTarget* effectTarget = this->target;
    Actor* targetActor = (Actor*)(effectTarget ? (char*)MagicTarget_GetTargetAsActor(effectTarget) : nullptr);  // src: GUESS (medium) (result of target lookup)

    if (!*(unsigned char*)&this->hasBoundItem) {
        EffectSetting* owner = (EffectSetting*)ActiveEffect_QEffectSetting((char*)this);  // src: GUESS (low) (helper returns owning record)
        Struct_1405c39e0_candidate* candidate = (Struct_1405c39e0_candidate*)*(char**)&(owner->data).associatedForm;  // src: GUESS (medium) (object stored at +0x70)
        TESForm* formItem = (TESForm*)((candidate->formType == 0x29) ? (char*)candidate : nullptr);  // src: GUESS (medium) (form type 0x29 check)
        AIProcess* aiProcess = targetActor->currentProcess;  // src: GUESS (medium) (currentProcess slot)
        if (formItem && aiProcess) {
            targetActor->AddObjectToContainer((TESBoundObject*)formItem, nullptr, 1, nullptr);
            Opaque_1405c39e0_itemType* itemType = (Opaque_1405c39e0_itemType*)BGSEquipType_GetEquipSlotForForm(formItem);  // src: GUESS (low)
            BGSEquipSlot* attachNode = nullptr;  // src: GUESS (low) (chosen by attach mode)
            if (itemType == BGSEquipSlot_GetEitherHandSlot()) {
                int attachMode = this->castingSource;  // src: GUESS (low)
                if (attachMode == 0) {
                    attachNode = (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();
                } else if (attachMode == 1) {
                    attachNode = (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot();
                }
            }
            ActorEquipManager_EquipSummonedWeapon(ActorEquipManager_pInstance, targetActor, formItem, &this->spells, attachNode);
            this->SetUpWeapon(targetActor);
            targetActor->DrawWeaponMagicHands(true);
            sub_140728520((char*)aiProcess, &static_cast<BSTEventSinkT<ActorInventoryEvent>&>(*this));
            sub_140726fa0((char*)aiProcess, (char*)formItem);
            *(unsigned char*)&this->hasBoundItem = 1;
        } else {
            void** targetHandle = (void**)this->target;  // src: GUESS (low)
            if (targetHandle) {
                int casterHandle = this->caster;  // src: GUESS (low)
                ((MagicTarget*)targetHandle)->Dispel((SpellItem*)this->spell, &casterHandle, nullptr);
            }
        }
    } else {
        if (*(unsigned char*)&this->needsEventSinkRegistration) {
            *(unsigned char*)&this->needsEventSinkRegistration = 0;
            AIProcess* procOther = (AIProcess*)(targetActor ? (char*)targetActor->currentProcess : nullptr);  // src: GUESS (low)
            if (procOther) {
                sub_140728520((char*)procOther, &static_cast<BSTEventSinkT<ActorInventoryEvent>&>(*this));
            }
        }
        EffectSetting* owner2 = (EffectSetting*)ActiveEffect_QEffectSetting((char*)this);  // src: GUESS (low)
        Struct_1405c39e0_candidate2* candidate2 = (Struct_1405c39e0_candidate2*)*(char**)&(owner2->data).associatedForm;  // src: GUESS (medium)
        TESForm* formItem2 = (TESForm*)((candidate2->formType == 0x29) ? (char*)candidate2 : nullptr);  // src: GUESS (medium)
        AIProcess* aiProcess2 = targetActor->currentProcess;  // src: GUESS (medium)
        if (aiProcess2 && formItem2) {
            sub_140726fa0((char*)aiProcess2, (char*)formItem2);
            this->SetUpWeapon(targetActor);
        }
        if (((this->flags >> 19) & 1) == 0) {
            if (targetActor->IsInCombat()) {
                unsigned int casterHandleVal = this->caster;  // src: GUESS (low)
                RefGuard guard;
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterHandleVal, &guard.p);
                Actor* controllerRef = (Actor*)guard.p;  // src: GUESS (low)
                if (controllerRef) {
                    MagicItem* spellItem = this->spell;  // src: GUESS (medium)
                    if (spellItem) {
                        QueryData q;
                        q.unk00 = this->effect;
                        q.unk08 = 0xFFFFFFFF;
                        q.unk0C = 0.0f;
                        q.unk10 = 0;
                        if (spellItem->GetSkillUsageData(&q)) {
                            if (q.unk10) {
                                ((void (*)(void*, unsigned int, float, void*, int))(*(const Actor_vtbl**)controllerRef)->UseSkill)(controllerRef, q.unk08, q.unk0C, this->spell, 0);
                            }
                        }
                    }
                }
                this->flags |= 0x80000u;
            }
        }
    }
}

// sub_1405c3ca0  name: BoundItemEffect::ClearTargetImpl  // src: COMMONLIB (vtable slot 0x12: virtual void ClearTargetImpl() override)
// sub_1405c3ca0: resolve component at this+0x50 -> +0xF8 and notify it, then tail-call sub_1405bcc10(this)
void BoundItemEffect::ClearTargetImpl() {
    SKD_FN(1405c3ca0);
    AIProcess* process = 0;  // src: GUESS (medium) AIProcess of the resolved actor
    MagicTarget* target = this->target;  // src: GUESS (medium) target reference
    if (target) {
        Actor* actor = MagicTarget_GetTargetAsActor(target);  // src: GUESS (medium) actor from target handle
        if (actor)
            process = actor->currentProcess;
    }
    if (process)
        ((void (*)(char*, char*))sub_140728540)((char*)process, (char*)&static_cast<BSTEventSinkT<ActorInventoryEvent>&>(*this));
    ((void (*)(char*))ActiveEffect_ClearTargetImpl)((char*)this);
}

namespace {
// end of the BoundItemEffect destructor: reset the event sink vtable, then the base teardown
struct DtorScope_1405c3fb0 {
    BoundItemEffect* self;
    explicit DtorScope_1405c3fb0(BoundItemEffect* obj) : self(obj) {}
    ~DtorScope_1405c3fb0() {
        (*(void**)&static_cast<BSTEventSinkT<ActorInventoryEvent>&>(*self)) = BSTEventSink_ActorInventoryEvent_vftable;
        self->Destruct_1405bccd0();
    }
};
}

// sub_1405c3fb0  name: BoundItemEffect::~BoundItemEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~BoundItemEffect())
// body: MUDCRAB (unmapped/support/BoundItemEffect_5c3fb0.cpp)
BoundItemEffect* BoundItemEffect::DeletingDtor(unsigned int flag) noexcept {
    SKD_FN(1405c3fb0);
    {
        // the base teardown runs when this scope ends, after the member98 destructor
        DtorScope_1405c3fb0 scope(this);
        (*(void**)this) = BoundItemEffect_vftable;
        (*(void**)&static_cast<BSTEventSinkT<ActorInventoryEvent>&>(*this)) = BoundItemEffect_vftable_BSTEventSink;
        this->ClearTarget();
        sub_1406dd900((char*)&this->spells);
    }
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0xb8);
    return this;
}

// sub_1405c3d60  name: BoundItemEffect::DoSummon  // src: LE_MAP (?DoSummon@BoundItemEffect@@AAEXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.4, gap 7.0)
// sub_1405c3d60: resolve a sub-object of a1 via bb090, dispatch vcall +0x2d0/+0x530 on a2, else fallback to sub_1405d0ed0.
long long BoundItemEffect::DoSummon(void** handler /* src: GUESS (low) */) {
    SKD_FN(1405c3d60);
    EffectSetting* subObj = ((EffectSetting * (*)(ActiveEffect * a)) ActiveEffect_QEffectSetting)(this);  // src: GUESS (medium)
    TESBoundObject* target = 0;  // src: GUESS (medium) [retyped target -> TESBoundObject: GUESS (confidence: medium), read off the code]
    Struct_1405c3d60_candidate* candidate = (Struct_1405c3d60_candidate*)*(char**)&(subObj->data).associatedForm;  // src: GUESS (medium)
    if (*(char*)&candidate->formType == 0x29) target = (TESBoundObject*)candidate;
    if (target) {
        AIProcess* owner = (AIProcess*)handler[0x1f];  // src: GUESS (low)
        if (owner) {
            (*(void (**)(void*, void*, int, int, void*))((char*)*handler + 0x2d0))(handler, target, 0, 1, 0);
            void* equipSlot = 0;  // src: GUESS (low)
            Opaque_1405c39e0_itemType_1405c3d60* targetBase = (Opaque_1405c39e0_itemType_1405c3d60*)((void* (*)(void*))BGSEquipType_GetEquipSlotForForm)(target);  // src: GUESS (low)
            if (targetBase == ((void* (*)())BGSEquipSlot_GetEitherHandSlot)()) {
                int slotMode = this->castingSource;  // src: GUESS (low)
                if (!slotMode)
                    equipSlot = BGSEquipSlot_GetLeftHandSlot();
                else if (slotMode == 1)
                    equipSlot = BGSEquipSlot_GetRightHandSlot();
            }
            // EquipObjectSavingSlot
            ((void (*)(void* g, Actor* a, TESBoundObject* s, SavedEquipEntry* p, void* v7))ActorEquipManager_EquipSummonedWeapon)(ActorEquipManager_pInstance, (Actor*)handler, target, (SavedEquipEntry*)&this->spells, equipSlot);
            this->SetUpWeapon((Actor*)handler);
            ((Actor*)handler)->DrawWeaponMagicHands(true);
            char* sortKey = this ? (char*)&(*(void**)((char*)(this) + 0x90)) : 0;  // src: GUESS (low)
            ((void (*)(void*, void*))sub_140728520)(owner, sortKey);
            ((void (*)(void* a, void* b))sub_140726fa0)(owner, target);
            this->hasBoundItem = true;
            return (long long)subObj;
        }
    }
    MagicTarget* dispelTarget = this->target;  // src: GUESS (medium)
    if (dispelTarget) {
        int effectId = this->caster;  // src: GUESS (low)
        // fallback: MagicTarget::DispelEffect
        return dispelTarget->Dispel((SpellItem*)this->spell, &effectId, 0);
    }
    return (long long)subObj;
}

// sub_1405c3d30  name: BoundItemEffect::GetChildOfType29  // src: GUESS (confidence: low) (reads pointer at +0x70 of sub_1405bb090's result, returns it only if byte +0x1a equals 0x29)
char* BoundItemEffect::GetChildOfType29() {
    SKD_FN(1405c3d30);
    Opaque_1405c3d30_self* self /* src: GUESS (medium) */ = (Opaque_1405c3d30_self*)this;
    // Follow the pointer at +0x70 of the object returned by sub_1405bb090 (no header to type it).
    char* child = *(char**)(((char*)((EffectSetting * (*)(ActiveEffect_1405c3d30 * a)) ActiveEffect_QEffectSetting)((ActiveEffect_1405c3d30*)self)) + 0x70);  // src: GUESS (low)
    // Return the child only if its byte at +0x1a is 0x29; otherwise null.
    return (*(child + 0x1a) == 0x29) ? child : 0;
}
