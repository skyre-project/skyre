// Character: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Character.h
#include "types/BipedAnim.h"
#include "types/PackageTarget.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiRefObject.h"
#include "types/ExtraDataList.h"
#include "types/GarbageCollector.h"
#include "types/InventoryChanges.h"
#include "types/ActorValueOwner.h"
#include "types/BGSScene.h"
#include "types/TESForm.h"
#include "types/TESRace.h"
#include "types/Character.h"
#include <windows.h>
#include <intrin.h>
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/TESNPC.h"
#include "types/TESObjectREFR.h"
#include "types/TESPackage.h"
#include <stdint.h>
#include <stddef.h>
#include "types/TESObjectCELL.h"
#include "types/TrespassPackage.h"
#include "types/NiNode.h"
#include "types/NiObjectNET.h"
#include "types/BSFaceGenNiNode.h"
#include <string.h>
#include <new>
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSPackageDataLocation.h"
#include "types/FixedStrings.h"
#include "types/NiObject.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names
#include "types/CombatFormulas.h"
#include "array_element.h"

namespace {
// Struct_140739c10_xF8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140739c10_xF8 {
    unsigned char _pad_0[0x28];
    char* interruptData;                        // 28  src: GUESS (low)
};
}

namespace {
// Struct_140739c10_subPackage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140739c10_subPackage {
    unsigned char _pad_0[0x8];
    unsigned char dataList[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140739c10_subPackage) == 0x10, "Struct_140739c10_subPackage layout");
}

namespace {
// Struct_140739180_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140739180_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* unk20;                        // 20
    unsigned char _pad_28[0x8];
    void* unk30;                        // 30
    void* unk38;                        // 38
    unsigned char _pad_40[0x60];
    void* unkA0;                        // A0
    unsigned char _pad_A8[0x10];
    void* unkB8;                        // B8
    void* unkC0;                        // C0
    unsigned char _pad_C8[0x8];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
    void* unkE0;                        // E0
    unsigned char _pad_E8[0x188];
    unsigned int armorRating;                // 270  src: GUESS (low) (field of Character)
    unsigned int armorBaseFactorSum;                // 274  src: GUESS (low) (field of Character)
    unsigned char _pad_278[0x1];
    unsigned char unk279[0x7];          // 279  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140739180_self) == 0x280, "Struct_140739180_self layout");
}

namespace {
// Struct_140739c10_newPackage: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140739c10_newPackage {
    unsigned char _pad_0[0x24];
    unsigned char packType;                // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140739c10_newPackage) == 0x25, "Struct_140739c10_newPackage layout");
}

namespace {
// Struct_140739c10_aiProcess: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140739c10_aiProcess {
    unsigned char _pad_0[0x20];
    void* ownerPackage;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140739c10_aiProcess) == 0x28, "Struct_140739c10_aiProcess layout");
}

// Opaque_140739c10_holder2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140739c10_holder2;
extern "C" void Actor_ctor(void*, char) throw(...);  // 140670c60
extern "C" void ActorValueStorage_RemoveValue(void*, int) throw(...);  // 1406e3120
extern "C" char vtbl_141923258[], vtbl_141923bb0[], vtbl_141923bc8[], vtbl_141923be0[], vtbl_141923c80[];
extern "C" char vtbl_141923ce8[], vtbl_141923d38[], vtbl_141923df0[], vtbl_141923e08[], vtbl_141923e20[];
struct BipedAnim;
struct ExtraDataList;
struct GarbageCollector;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct ScrapArray {
    void* unk0;
    void* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" float CombatFormulas_CalcArmorSkillFactor(void* o, float x);  // 14041f450
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_141923e38[];
extern "C" void* vtbl_141923e70[];
extern "C" float DAT_1420a7d60;
namespace {
struct AllocFunctor {
    void** vtbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~AllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct ScrapArrGuard {
    ScrapArray arr;
    __forceinline ScrapArrGuard() {
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        arr.pad14 = 0;
        arr.size = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        arr.size = 0;
        AllocFunctor func(&arr);
        BSTArrayBase_InitialReserve(&arr.size, (void***)&func, 0x2A, 8);
    }
    __forceinline ~ScrapArrGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct VisitorBase {
    void** vtbl;
    char* actor;
    float rating;
    float f1;
    float f2;
    float f3;

    __forceinline VisitorBase(char* a) : vtbl(vtbl_141923e38), actor(a), rating(0.0f), f1(0.0f), f2(0.0f), f3(0.0f) {
        char* av = a + 0xB8;
        f1 = ((ActorValueOwner*)av)->GetActorValue(0x41);  // class: GUESS (confidence: medium) (read, not recorded)
        float v12 = ((ActorValueOwner*)av)->GetActorValue(0xC);  // class: GUESS (confidence: medium) (read, not recorded)
        f2 = CombatFormulas_CalcArmorSkillFactor(av, v12);
        float v11 = ((ActorValueOwner*)av)->GetActorValue(0xB);  // class: GUESS (confidence: medium) (read, not recorded)
        f3 = CombatFormulas_CalcArmorSkillFactor(av, v11);
    }
};

struct Visitor : VisitorBase {
    ScrapArrGuard scrap;
    __forceinline Visitor(char* a) : VisitorBase(a), scrap() {
        vtbl = vtbl_141923e70;
    }
};
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void BGSPackageDataList_RemapInterruptData(char* self, unsigned a, unsigned b, unsigned* c);  // 14044c3e0
extern "C" void TESPackage_CopyAllFlags(void* a, TESPackage* b);  // 140496fb0
extern "C" unsigned long TESPackage_InitializeChosenPackage(long long self, long long actor, void* param_3, void* param_4);  // 14049db00
extern "C" bool Actor_IsInSittingSleepingState(char* self, char force);  // 140679460
extern "C" unsigned* Actor_GetCurrentTarget(char* self, unsigned* out);  // 14067f470
extern "C" unsigned* Actor_GetCommandingActor(char* self, unsigned* out);  // 14069c120
extern "C" char* Actor_GetCurrentPackage_a15c0(char* a);  // 1406a15c0
extern "C" bool Actor_IsinDialogue(char* self);  // 1406a15e0
extern "C" void Actor_ClearPath(char* self);  // 1406a61f0
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(char* a);  // 1406e8370
extern "C" void AIProcess_SetCurrentPackage(char* self, void* a, char* b);  // 1406e9970
extern "C" void AIProcess_ClearActionHeadtrackTarget(char* a, bool b);  // 1406fe7a0
extern "C" char* AIProcess_GetRunOncePackage(char* self);  // 140721f50
extern "C" void** SpectatorPackage_ctor(void** self);  // 1407c08a0
extern "C" char* DAT_1431df300;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard(unsigned* h) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &p);
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd(&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Obj120 {
    char pad[0x120];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj120() { SpectatorPackage_ctor((void**)this); }
};

}
extern "C" unsigned char Actor_IsAlarmed(char* a);  // 140681d60
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
struct Obj;
extern "C" unsigned long long AIProcess_GetLastHitData(Actor* p);  // 140727ae0
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
struct PackageLocation;
extern "C" char* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" void Character_SetFaceGenData(Actor* self, void* form, BSFaceGenNiNode* ext);  // 14073a160
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
struct RefHandle;
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" unsigned long long* TESPackage_CreatePackage(unsigned param_1, Actor* param_2, BGSPackageDataLocation* param_3, void* param_4);  // 140496a80
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" char* PackageLocation_dtor_a3460(char* a);  // 1404a3460
extern "C" void PackageLocation_SetLocReference(char* self, TESObjectREFR* owner);  // 1404a36b0
extern "C" char* PackageTarget_ctor(char* a);  // 1404a5820
extern "C" void PackageTarget_dtor();  // 1404a5a20
extern "C" void PackageTarget_SetTargReference(char* self, TESObjectREFR* obj);  // 1404a5c40
extern "C" void PackageTarget_SetTargValue(char* a, unsigned int b);  // 1404a5cf0
extern "C" bool AIProcess_GetCurrentActionComplete(char* a);  // 1406e96e0
extern "C" char* AIProcess_GetTarget(char* a, char* b);  // 1406e9700
extern "C" unsigned int AIProcess_GetCurrentProcedureIndex(char* a);  // 1406e9a00
extern "C" bool sub_1406ea910(char* a);
extern "C" bool AIProcess_TestLowProcessFlagsBit5(char* a);  // 1406eaab0
extern "C" void AIProcess_SetFurniture(char* a, char* b, char* c);  // 140726fe0
extern "C" void PackageLocation_SetLocType(PackageLocation* self, int type);  // 1404a3490
extern "C" void PackageTarget_SetTargType(unsigned char* dataRef, unsigned int typeTag);  // 1404a5bd0
extern "C" unsigned int DAT_14219e55c;
namespace {
struct Guard16 { char* p; ~Guard16() {} };
struct Guard88 { char* p; ~Guard88() {} };
}
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" float sub_1406c9f00(char* a);
extern "C" void ExtraDataList_SetRagDollData(char* list, void* src);  // 140161fb0
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" char DAT_141923ea8[];
extern "C" float DAT_1420a8630;
extern "C" float DAT_1420a8648;
extern "C" float DAT_141b5bf14;
namespace {
struct GCVVisitor { void* vt; float value; float a; float b; };  // src: GUESS (medium) value = accumulated clothing value
}
extern "C" int DAT_1432448b0;
extern "C" char Character_FindRagDoll(Actor* self, NiAVObject* node);  // 14073a8f0
extern "C" float CombatAIFormulas_CalcDefensiveMult(Actor* self);  // 1408f1b50
extern "C" float CombatAIFormulas_Interpolate_ByFactor(float a, float b, float c);  // 1408f1b70
extern "C" float DAT_1420a19a8;
extern "C" float DAT_1420a19c0;

namespace {
// The base class: destroyed again when the rest of the constructor throws.
struct ConstructedActor {
    __forceinline ConstructedActor() { Actor_ctor(this, 1); }
    ~ConstructedActor() { ((Actor*)this)->Destruct_140670e20(); }
};
struct CharacterConstructor : ConstructedActor {
    __forceinline CharacterConstructor() {
        char* self /* src: GUESS (high) */ = (char*)this;
        Character* character = (Character*)this;
        // install the Character vtables for each base-class subobject, in order
        ((Struct_140739180_self*)self)->vtbl = vtbl_141923258;
        ((Struct_140739180_self*)self)->unk20 = vtbl_141923bb0;
        ((Struct_140739180_self*)self)->unk30 = vtbl_141923bc8;
        ((Struct_140739180_self*)self)->unk38 = vtbl_141923be0;
        ((Struct_140739180_self*)self)->unkA0 = vtbl_141923c80;
        ((Struct_140739180_self*)self)->unkB8 = vtbl_141923ce8;
        ((Struct_140739180_self*)self)->unkC0 = vtbl_141923d38;
        ((Struct_140739180_self*)self)->unkD0 = vtbl_141923df0;
        ((Struct_140739180_self*)self)->unkD8 = vtbl_141923e08;
        ((Struct_140739180_self*)self)->unkE0 = vtbl_141923e20;
        character->formType = 0x3e;
        ((Struct_140739180_self*)self)->armorRating = 0xbf800000;  // float -1.0f
        ((Struct_140739180_self*)self)->armorBaseFactorSum = 0xbf800000;  // float -1.0f
        ActorValueStorage_RemoveValue(&character->avStorage, 0x27);  // src: GUESS (low)
        ((Struct_140739180_self*)self)->unk279[0] = 0;
        ((Struct_140739180_self*)self)->unk279[1] = 0;
        character->boolBits &= 0xbfff7fff;  // clear flag bits 30 and 15
        character->thiefCrimeStamp = 0;
    }
};
}

// sub_140739180  name: Character::Character  // src: LE_MAP (??0Character@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 10.3)
// sub_140739180 -- Character constructor: base ctor, install 10 vtable pointers, init fields.
Character* Character::Construct() {
    SKD_FN(140739180);
    ((CharacterConstructor*)this)->CharacterConstructor::CharacterConstructor();
    return this;
}

// sub_140739380  name: Character::Predestroy  // src: COMMONLIB (vtable slot 0x3b: void Predestroy(void) override)
// Recursive owner-thread lock release with virtual unlock hook and refcounted member at +0x268.
long Character::Predestroy_140739380() {
    SKD_FN(140739380);
  long status;  // src: GUESS (medium)
  unsigned threadId;  // src: GUESS (high)
  volatile long* refObj;  // src: GUESS (medium)
  this->Actor::Predestroy();
  status = this->formFlags >> 0xE;
  if (!((unsigned char)(this->formFlags >> 0xE) & 1)) {
    unsigned zeroVal = 0;  // src: GUESS (low)
    unsigned oneVal = zeroVal + 1;  // src: GUESS (low)
    threadId = GetCurrentThreadId();
    _mm_lfence();
    // Re-entrant lock: owner thread bumps the count, otherwise try to take ownership.
    if (*(volatile unsigned*)&this->referenceLock.owningThread == threadId) {
      _InterlockedIncrement(&this->referenceLock.lockCount);
    } else {
      status = _InterlockedCompareExchange(&this->referenceLock.lockCount, oneVal, 0);
      if (status)
        goto LABEL_10;
      this->referenceLock.owningThread = threadId;
      _mm_sfence();
    }
    (*(void (**)(void*, int, int))(*(char**)this + 0x360))(this, 0, 0);
    _mm_lfence();
    status = GetCurrentThreadId();
    if (*(volatile unsigned*)&this->referenceLock.owningThread == (unsigned)status) {
      if (*(volatile long*)&this->referenceLock.lockCount == (long)oneVal) {
        this->referenceLock.owningThread = zeroVal;
        _mm_mfence();
        status = _InterlockedCompareExchange(&this->referenceLock.lockCount, zeroVal, oneVal);
      } else {
        _InterlockedDecrement(&this->referenceLock.lockCount);
      }
    }
  }
LABEL_10:
  // Release the refcounted object at +0x268 and free it when the last reference drops.
  refObj = (volatile long*)this->biped;
  if (refObj) {
    this->biped = nullptr;
    status = _InterlockedExchangeAdd(refObj, -1);
    if (status == 1) {
      ((BipedAnim*)refObj)->Destruct();
      operator_delete_sized((void*)refObj, 0x2778);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
  }
  return status;  // src: GUESS (low)
}

// sub_140739470  name: Character::CalcArmorRating  // src: COMMONLIB (vtable slot 0xe6: float CalcArmorRating() override)
// sub_140739470: computes and caches actor armor rating and worn armor count factor
float Character::CalcArmorRating() {
    SKD_FN(140739470);
    Actor* const self_ = this;
    if (self_->armorRating < 0.0f) {
        self_->armorRating = 0.0f;
        InventoryChanges* inv = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&this->extraList);
        if (inv) {
            Visitor vis((char*)this);
            inv->VisitWornItems(&vis);
            self_->armorRating = vis.rating;
            self_->armorBaseFactorSum = (float)vis.scrap.arr.size * fArmorBaseFactor;
        }
        return self_->armorRating;
    }
    return self_->armorRating;
}

// sub_140739750  name: Character::GetArmorBaseFactorSum  // src: COMMONLIB (vtable slot 0xe7: float GetArmorBaseFactorSum() override)
// sub_140739750: return obj+0x274 float; if negative, call vfunc 0x650 and 0x730 first, then return it.
float Character::GetArmorBaseFactorSum() {
    SKD_FN(140739750);
    Character* self = this;
  if (self->armorBaseFactorSum >= 0.0f)
    return self->armorBaseFactorSum;
  // slot 0xCA (OnArmorActorValueChanged) and slot 0xE6 (CalcArmorRating); return value unused here
  ((Actor*)self)->OnArmorActorValueChanged();
  ((Actor*)self)->CalcArmorRating();
  return self->armorBaseFactorSum;
}

// sub_1407397a0  name: Character::CalcUnarmedDamage  // src: COMMONLIB (vtable slot 0xe8: float CalcUnarmedDamage() override)
// sub_1407397a0: float at this+0xB8 via sub_14041f060, truncated to unsigned int (0 if null this)
unsigned int Character::CalcUnarmedDamage_1407397a0() {
    SKD_FN(1407397a0);
    float damage = 0.0f;  // src: GUESS (medium) accumulator written by sub_14041f060
    ActorValueOwner* statePtr = &static_cast<ActorValueOwner&>(*this);  // src: GUESS (medium) sub-object at +0xB8
    if (!this)
        statePtr = 0;  // null this yields 0 damage
    CombatFormulas::CalcHandToHandDamage(statePtr, &damage);
    return (unsigned int)(int)damage;
}

// sub_140739c10  name: Character::InitiateSpectator  // src: COMMONLIB (vtable slot 0xdc: virtual void InitiateSpectator(Actor* a_target))
// sub_140739c10: actor process / combat state update with ref-handle guards
void Character::InitiateSpectator(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(140739c10);
    unsigned handleTmp1;  // src: GUESS (low)
    unsigned* smartHandle1 = Actor_GetCurrentTarget(((char*)this), &handleTmp1);  // src: GUESS (low)
    RefGuard guard1(smartHandle1);  // src: GUESS (low)

    unsigned handleTmp2;  // src: GUESS (low)
    unsigned handleVal2 = *Actor_GetCommandingActor(((char*)this), &handleTmp2);  // src: GUESS (low)
    RefGuard guard2(&handleVal2);  // src: GUESS (low)

    char* holder1 = guard1.p;  // src: GUESS (low)
    Opaque_140739c10_holder2* holder2 = (Opaque_140739c10_holder2*)guard2.p;  // src: GUESS (low)

    if (!Actor_GetCurrentPackage_a15c0(((char*)this)) || ((TESPackage*)(Actor_GetCurrentPackage_a15c0(((char*)this))))->packData.packType != 0x16) {
        if (!((bool (*)(char*))(*(Character_vtbl**)this)->IsInCombat)(((char*)this)) && !holder2) {
            if (!Actor_IsinDialogue(((char*)this)) || !holder1 || holder1 != TESObjectREFR_pPlayerRefr) {
                unsigned flags = this->actorState1.lifeState;  // src: GUESS (medium)
                if ((flags & 0x3C000) == 0 || (flags & 0x3C000) == 0xC000 || (flags & 0x3C000) == 0x1C000) {
                    if (!this->ShouldSkipFallOutBehavior(2)) {
                        Struct_140739c10_aiProcess* aiProcess = (Struct_140739c10_aiProcess*)*(char**)&this->currentProcess;  // src: GUESS (medium)
                        if (aiProcess) {
                            TESNPC* linkedRef = (TESNPC*)*(char**)&this->data.objectReference;  // src: GUESS (low)
                            Struct_140739c10_newPackage* newPackage;  // src: GUESS (low)
                            if (linkedRef && (newPackage = (Struct_140739c10_newPackage*)linkedRef->ComputeSpectatorOverrideInteruptPackage(this)) != 0) {
                                this->EndInterruptPackage(0);
                                TESPackage_InitializeChosenPackage((long long)newPackage, (long long)this, nullptr, nullptr);
                                AIProcess_SetCurrentPackage(*(char**)&this->currentProcess, newPackage, ((char*)this));
                                if (newPackage->packType == 0x12) {
                                    Struct_140739c10_subPackage* subPackage = (Struct_140739c10_subPackage*)((Struct_140739c10_xF8*)(*(char**)&this->currentProcess))->interruptData;  // src: GUESS (low)
                                    if (subPackage) {
                                        unsigned targetHandleTmp;  // src: GUESS (low)
                                        unsigned* targetHandle = target->GetHandle(&targetHandleTmp);  // src: GUESS (low)
                                        BGSPackageDataList_RemapInterruptData((char*)&subPackage->dataList, 0, 0, targetHandle);
                                    }
                                }
                            } else {
                                TESPackage* currentPackage = (TESPackage*)AIProcess_GetRunOncePackage((char*)aiProcess);  // src: GUESS (medium)
                                long mask = 0x40024000;  // src: GUESS (medium)
                                unsigned bit1;  // src: GUESS (low)
                                if (!currentPackage || (bit1 = currentPackage->procedureType) > 0x1E || !_bittest(&mask, bit1)) {
                                    TESPackage* ownerPackage = (TESPackage*)aiProcess->ownerPackage;  // src: GUESS (medium)
                                    unsigned bit2;  // src: GUESS (low)
                                    if (!ownerPackage || (bit2 = ownerPackage->procedureType) > 0x1E || !_bittest(&mask, bit2)) {
                                        ((AIProcess*)*(char**)&this->currentProcess)->ClearRunOncePackage(this);
                                        AIProcess_ClearActionHeadtrackTarget(*(char**)&this->currentProcess, true);
                                        if (Actor_IsInSittingSleepingState(((char*)this), 0)) {
                                            ((void (*)(char*))(*(Character_vtbl**)this)->InitiateGetUpPackage)(((char*)this));
                                        }
                                        Obj120* spectatorPackage = new Obj120();  // src: GUESS (medium)
                                        AIProcess_ComputeLastTimeProcessed(*(char**)&this->currentProcess);
                                        if (Actor_GetCurrentPackage_a15c0(((char*)this))) {
                                            TESPackage* ownerData = (TESPackage*)Actor_GetCurrentPackage_a15c0(((char*)this));  // src: GUESS (low)
                                            TESPackage_CopyAllFlags(spectatorPackage, ownerData);
                                        }
                                        AIProcess* process = (AIProcess*)*(char**)&this->currentProcess;  // src: GUESS (low)
                                        if (process && process->GetPackageThatIsRunning()) {
                                            TESPackage* processTarget = ((AIProcess*)*(char**)&this->currentProcess)->GetPackageThatIsRunning();  // src: GUESS (low)
                                            if (processTarget->IsInterruptPackage()) {
                                                this->EndInterruptPackage(0);
                                            }
                                        }
                                        ((AIProcess*)*(char**)&this->currentProcess)->SavePackageToExtraData(this);
                                        ((void (*)(char*, void*, uintptr_t, bool))(*(Character_vtbl**)this)->PutCreatedPackage)(((char*)this), spectatorPackage, 0, true);
                                        Actor_ClearPath(((char*)this));
                                        Actor* graphHolder = (Actor*)(((char* (*)(char*))(*(Character_vtbl**)this)->GetCurrentScene)(((char*)this)));  // src: GUESS (low)
                                        if (graphHolder) {
                                            ((BGSScene*)graphHolder)->EvaluateOutsideActorAction(this, 3, false);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

// sub_140739f70  name: Character::InitiateTresPassPackage  // src: COMMONLIB (vtable slot 0xd7: bool InitiateTresPassPackage(TrespassPackage* a_trespassPackage) override)
// Precondition checks on actor/process (a1) and target (a2), then apply: bookkeeping calls, vfunc 0x6F8, ++[a2+0xF8].
bool Character::InitiateTresPassPackage(TrespassPackage* trespassPackage) {
    SKD_FN(140739f70);
    Actor* const self_ = this;
    BGSScene* scene;    // src: GUESS (medium)
    int flags;      // src: GUESS (low)
    TESForm* form;     // src: GUESS (medium)
    TESPackage* handle;   // src: GUESS (low) (interrupt package, see Character::InitiateCannibal)
    if (((unsigned char (*)(void*))(*(const Actor_vtbl**)(self_))->IsInCombat)(this))
        return 0;
    if (((unsigned char (*)(void*, int))(*(const Actor_vtbl**)(self_))->IsDead)(this, 0))
        return 0;
    if (Actor_IsAlarmed((char*)this))
        return 0;
    if (self_->IsFleeing())
        return 0;
    if ((self_->boolFlags & 0x1000) != 0)
        return 0;
    if (trespassPackage && *(int*)&trespassPackage->numberActors > 1)
        return 0;
    if ((self_->boolBits & 8) == 0)
        goto LABEL_12;
    scene = self_->GetCurrentScene();
    if (!scene || (scene->flags & 0x10) == 0)
        return 0;
    scene->SetSceneActive(0, 0, 0);
LABEL_12:
    flags = this->actorState1.lifeState;
    if ((flags & 0x3C000) != 0 && (flags & 0x3C000) != 0xC000 && (flags & 0x3C000) != 0x1C000)
        return 0;
    if (!trespassPackage)
        return 0;
    form = trespassPackage->owner;
    if (((char)form->formType != 0x2B || (unsigned long long)form != Actor_GetActorBase((char*)this))
        && !self_->parentCell->IsActorCellOwner(self_)
        && !self_->HasFactionThatCaresAboutCrime(form))
        return 0;
    self_->currentProcess->ClearRunOncePackage(self_);
    ((void (*)(char* a, char* b))AIProcess_ClearActionHeadtrackTarget)((char*)self_->currentProcess, (char*)1);
    if (((unsigned long long (*)(char* a))Actor_GetCurrentPackage_a15c0)((char*)this)) {
        handle = (TESPackage*)((unsigned long long (*)(char* a))Actor_GetCurrentPackage_a15c0)((char*)this);
        if (handle->IsInterruptPackage())
            self_->EndInterruptPackage(0);
    }
    AIProcess_ComputeLastTimeProcessed((char*)self_->currentProcess);
    self_->currentProcess->SavePackageToExtraData(this);
    ((void (*)(void*, void*, int, int))(*(const Actor_vtbl**)(self_))->PutCreatedPackage)(this, trespassPackage, 0, 0);
    ++*(int*)&trespassPackage->numberActors;
    self_->currentProcess->SetProcedureIndexRunning(0);
    return 1;
}

// sub_14073a250  name: Character::GetFaceNodeSkinned  // src: COMMONLIB (vtable slot 0x61: BSFaceGenNiNode* GetFaceNodeSkinned() override)
// sub_14073a250: probe +0xf8 callee, then gated +0x1f8 lookup with cleanup on hit.
BSFaceGenNiNode* Character::GetFaceNodeSkinned() {
    SKD_FN(14073a250);
    Character* self /* src: GUESS (high) */ = this;
    BSFaceGenNiNode* result = 0;  // src: GUESS (high) (returned, starts at 0) [retyped result -> BSFaceGenNiNode: GUESS (confidence: low), read off the code]
    Actor* process = (Actor*)(self->currentProcess);  // src: GUESS (medium) (AI process pointer)
    if (process) {
        unsigned long long callResult = AIProcess_GetLastHitData(process);  // src: GUESS (low)
        result = (BSFaceGenNiNode*)callResult;
        if (callResult)
            return (BSFaceGenNiNode*)(callResult);  // src: GUESS (low)
    }
    TESRace* race = self->race;  // src: GUESS (medium) (race record read for flag bit 1 at +0x108)
    if (!race || !((race->data.flags >> 1) & 1))
        return result;
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (high) (FixedStrings singleton)
    NiNode* manager = (NiNode*)TESObjectREFR_Get3D2(self);  // src: GUESS (low) (manager fetched from the ref)
    BSFaceGenNiNode* hit = (BSFaceGenNiNode*)BSUtilities_GetObjectByName((Obj*)manager, &fixedStrings->bsFaceGenNiNodeSkinned, true);  // src: GUESS (low) [retyped hit -> BSFaceGenNiNode: GUESS (confidence: low), read off the code]
    if (hit) {
        self->SetFaceGenData(0, 0);  // cleanup on a successful lookup
        return hit;  // src: GUESS (low)
    }
    return hit;  // src: GUESS (low)
}

// sub_14073a2f0  name: Character::GetFaceGenAnimationData  // src: COMMONLIB (vtable slot 0x63: BSFaceGenAnimationData* GetFaceGenAnimationData() override)
// sub_14073a2f0: call vfunc +0x308 on self; return result->[+0x150] if non-null, else result.
BSFaceGenAnimationData* Character::GetFaceGenAnimationData() {
    SKD_FN(14073a2f0);
    Actor* self = this;
    BSFaceGenNiNode* animData = self->GetFaceNodeSkinned();  // src: GUESS (medium)
    if (animData)
        return (BSFaceGenAnimationData*)(*(void**)&animData->animationData);
    return (BSFaceGenAnimationData*)animData;  // src: GUESS (low)
}

// sub_14073a320  name: Character::InitiateVampireFeedPackage  // src: COMMONLIB (vtable slot 0xc0: void InitiateVampireFeedPackage(Actor* a_arg1, TESObjectREFR* a_arg2) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14073a320: virtual-dispatch setup of a 0x25 object with handle/list configuration and a 0x6f8 vcall.
void* Character::InitiateVampireFeedPackage_14073a320(Actor* actor /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (low) */) {
    SKD_FN(14073a320);
    Actor* self /* src: GUESS (medium) */ = this;
    unsigned char earlyOut = ((unsigned char (*)(char*))(*(const Actor_vtbl**)(self))->IsInCombat)((char*)self);  // src: GUESS (low)
    if (earlyOut)
        return (void*)(unsigned long long)earlyOut;

    char packInit[24];   // src: GUESS (low)
    char eventBlock[88]; // src: GUESS (low)
    unsigned int handle; // src: GUESS (medium)
    TESPackage* list; // src: GUESS (low)

    Guard16 packGuard; packGuard.p = packInit;
    Guard88 eventGuard; eventGuard.p = eventBlock;

    self->currentProcess->SetRunOncePackage(0, self);
    ((void (*)(char* a, char* b))AIProcess_ClearActionHeadtrackTarget)((char*)self->currentProcess, 0);
    if (((unsigned long long (*)(char* a))Actor_GetCurrentPackage_a15c0)((char*)self)) {
        TESPackage* candidate = (TESPackage*)((unsigned long long (*)(char* a))Actor_GetCurrentPackage_a15c0)((char*)self);  // src: GUESS (low)
        if (candidate->IsInterruptPackage())
            self->EndDialogue();
    }
    TESPackage* feedPackage = (TESPackage*)TESPackage::CreatePackage(0x25, 0, 0, 0);  // src: GUESS (medium)
    feedPackage->packData.packFlags |= 6u;
    PackageLocation_ctor_a3370(packInit);
    PackageLocation_SetLocType((PackageLocation*)packInit, 0);
    PackageLocation_SetLocReference(packInit, self);
    feedPackage->SetPackageLocation((PackageLocation*)packInit);
    PackageTarget_ctor(eventBlock);
    feedPackage->SetPackageTarget((PackageTarget*)eventBlock);
    feedPackage->procedureType = 0x1b;
    PackageTarget_SetTargType((unsigned char*)(*(char**)&feedPackage->packTarg), 0);
    PackageTarget_SetTargReference((char*)feedPackage->packTarg, actor);
    PackageTarget_SetTargValue((char*)feedPackage->packTarg, 0);
    AIProcess_ComputeLastTimeProcessed((char*)self->currentProcess);
    AIProcess* feedState = self->currentProcess;  // src: GUESS (low)
    list = feedState->currentPackage.package;
    if (list) {
        bool flagC = AIProcess_TestLowProcessFlagsBit5((char*)feedState);  // src: GUESS (low)
        bool flagB = sub_1406ea910((char*)self->currentProcess);  // src: GUESS (low)
        bool flagA = AIProcess_GetCurrentActionComplete((char*)self->currentProcess);  // src: GUESS (low)
        const RefHandle* handleRef = (const RefHandle*)AIProcess_GetTarget((char*)self->currentProcess, (char*)&handle);  // src: GUESS (low)
        unsigned int feedCount = AIProcess_GetCurrentProcedureIndex((char*)self->currentProcess);  // src: GUESS (low)
        ((ExtraDataList*)&self->extraList)->SetPackageExtra(list, feedCount, (Opaque_1401618c0_handle__p*)handleRef, flagA, flagB, flagC);
    }
    if (!sourceRef || (sourceRef->_refCount & 0x3ff) != 0)
        CreateRefHandle(&handle, sourceRef);
    else
        handle = BSUntypedPointerHandle_16_10_hNull;
    AIProcess_SetFurniture((char*)self->currentProcess, (char*)self, (char*)&handle);
    ((void (*)(char*, char*, unsigned, bool))(*(const Actor_vtbl**)(self))->PutCreatedPackage)((char*)self, (char*)feedPackage, 0, true);
    actor->InitiateDoNothingPackage();
    PackageTarget_dtor();
    return PackageLocation_dtor_a3460(packInit);
}

// sub_14073a560  name: Character::InitiateCannibal  // src: LE_MAP (LE table ??_7Character@@6BTESForm@@@ aligned with SE's: the slots before and after carry the same names on both sides; CommonLib: Unk_128)
// sub_14073a560: virtual-gated setup of object 0x26 (refs/handles), then dispatch via vtable slots 0x6F8 and dtor cleanup.
void* Character::InitiateCannibal(Actor* actor /* src: GUESS (medium) (passed to Actor::InitiateDoNothingPackage) */) {
    SKD_FN(14073a560);
    Actor* self = this;
    unsigned char isInCombat = self->IsInCombat();  // src: GUESS (high) (early return when set)
    if (isInCombat) return (void*)(size_t)isInCombat;
    self->currentProcess->SetRunOncePackage(0, self);
    ((void (*)(char* a, char* b))AIProcess_ClearActionHeadtrackTarget)((char*)self->currentProcess, 0);
    if (Actor_GetCurrentPackage_a15c0((char*)self)) {
        TESPackage* subject = (TESPackage*)Actor_GetCurrentPackage_a15c0((char*)self);  // src: GUESS (low)
        if (subject->IsInterruptPackage())
            self->EndDialogue();
    }
    TESPackage* pkg = (TESPackage*)((unsigned long long* (*)(unsigned param_1))TESPackage_CreatePackage)(0x26);  // src: GUESS (high) (CreatePackage result)
    pkg->packData.packFlags |= 6u;
    char cond[24];  // src: GUESS (low)
    char sched[32];  // src: GUESS (low)
    PackageLocation_ctor_a3370(cond);
    PackageLocation_SetLocType((PackageLocation*)cond, 0);
    PackageLocation_SetLocReference(cond, self);
    pkg->SetPackageLocation((PackageLocation*)cond);
    PackageTarget_ctor(sched);
    pkg->SetPackageTarget((PackageTarget*)sched);
    pkg->procedureType = 0x2d;
    PackageTarget_SetTargType((unsigned char*)pkg->packTarg, 0);
    PackageTarget_SetTargReference((char*)pkg->packTarg, actor);
    PackageTarget_SetTargValue((char*)pkg->packTarg, 0);
    AIProcess_ComputeLastTimeProcessed((char*)self->currentProcess);
    TESPackage* targetForm = self->currentProcess->currentPackage.package;  // src: GUESS (low)
    if (targetForm) {
        bool flagC = AIProcess_TestLowProcessFlagsBit5((char*)self->currentProcess);  // src: GUESS (low)
        bool flagB = sub_1406ea910((char*)self->currentProcess);  // src: GUESS (low)
        bool flagA = AIProcess_GetCurrentActionComplete((char*)self->currentProcess);  // src: GUESS (low)
        int handleIndex;  // src: GUESS (low)
        const RefHandle* handleRaw = (const RefHandle*)AIProcess_GetTarget((char*)self->currentProcess, (char*)&handleIndex);  // src: GUESS (low)
        unsigned int count = AIProcess_GetCurrentProcedureIndex((char*)self->currentProcess);  // src: GUESS (low)
        ((ExtraDataList*)&self->extraList)->SetPackageExtra(targetForm, count, (Opaque_1401618c0_handle__p*)handleRaw, flagA, flagB, flagC);
    }
    self->PutCreatedPackage(pkg, 0, true);
    actor->InitiateDoNothingPackage();
    ((void (*)(char* a))PackageTarget_dtor)(sched);
    return PackageLocation_dtor_a3460(cond);
}

// sub_14073a770  name: Character::SetBiped  // src: COMMONLIB (vtable slot 0x81: void SetBiped(const BSTSmartPointer<BipedAnim>& a_biped) override)
__int64 Character::SetBiped(__int64* biped /* src: GUESS (high) */) {
    SKD_FN(14073a770);
    Character* self /* src: GUESS (high) */ = this;
  volatile long** slot = (volatile long**)&self->biped;  // src: GUESS (high) (BSTSmartPointer storage at +0x268)
  if (*slot && (__int64)*slot != *biped)
    g_pGarbageCollector->DeferredRelease(slot);  // release the old biped before the swap
  __int64 newBiped = *biped;  // src: GUESS (medium) (incoming biped pointer)
  volatile long* oldBiped = *slot;  // src: GUESS (medium) (previous pointer held in slot)
  if ((volatile long*)newBiped != *slot) {
    if (newBiped)
      _InterlockedIncrement((volatile long*)newBiped);  // retain the new biped
    *slot = (volatile long*)newBiped;
    if (oldBiped) {
      newBiped = (unsigned)_InterlockedExchangeAdd(oldBiped, -1);
      if ((unsigned)newBiped == 1) {
        ((BipedAnim*)oldBiped)->Destruct();  // last reference: destroy and free
        return ((__int64(*)(char*, unsigned))operator_delete_sized)((char*)oldBiped, 0x2778);
      }
    }
  }
  return newBiped;  // src: GUESS (low)
}

// sub_14073a8b0  name: Character::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_14073a8b0: call base init on this, invoke vslot 0x650, clear flag bit 30 at +0xE8, clear byte at +0x279.
void Character::Revert(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14073a8b0);
    Character* self /* src: GUESS (high) */ = this;
    ((Actor*)self)->Actor::Revert(buf);
    // vslot 0x650 is OnArmorActorValueChanged; its result is forwarded as a 64-bit value
    ((Actor*)self)->OnArmorActorValueChanged();  // src: COMMONLIB (Actor vslot 0xCA; result unused)
    self->boolBits &= 0xBFFFFFFFu;
    self->unk279 = 0;
    return;  // src: GUESS (low)
}

// sub_14073a9f0  name: Character::PrecacheData  // src: COMMONLIB (vtable slot 0x120: void PrecacheData(void) override)
// sub_14073a9f0: calls sub_1406b3360(a), sub_1406c9f00(a), then tail-calls sub_14073a160(a, 0, 0).
void Character::PrecacheData() {
    SKD_FN(14073a9f0);
    Character* self /* src: GUESS (high) */ = this;
    self->Actor::PrecacheData();
    sub_1406c9f00((char*)self);
    Character_SetFaceGenData(self, 0, 0);
}

// sub_14073abc0  name: Character::~Character  // src: COMMONLIB (vtable slot 0x0: ~Character() override)
// sub_14073abc0: call sub_140670e20(this); if (flags & 1) sized-free(this, 0x2b8); return this.
void* Character::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14073abc0);
    Actor* self /* src: GUESS (high) */ = this;
    // Base destructor first; bit 0 of flags requests freeing the object (size 0x2b8).
    self->Destruct_140670e20();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x2b8);
    return self;  // src: GUESS (low)
}

// sub_1402e6740  name: TESObjectREFR::SaveRagDollData  // src: FO4_PDB (order: between 1402e6670 and 1402e6780; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 49, here 46)
void Character::TESObject_RegisterIfVirtualTrue() {
    SKD_FN(1402e6740);
    NiAVObject* root3D = ((TESObjectREFR*)this)->Get3D2();  // src: GUESS (medium) loaded 3D root
    if (root3D) {
        ExtraDataList_SetRagDollData((char*)&this->extraList, this);
    }
}

// sub_14073a7f0  name: Character::GetClothingValue  // src: LE_MAP (?GetClothingValue@Character@@QAEMXZ, matched within its source file (tools: small pool), confidence: medium: score 17.1, gap 14.8)
// sub_14073a7f0: GetClothingValue-style visitor: find object via sub_14022b2c0, visit, return min(value, 100).
float Character::GetClothingValue() {
    SKD_FN(14073a7f0);
    TESObjectREFR* self /* src: GUESS (medium) */ = this;
InventoryChanges* invChanges = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)self);  // src: GUESS (medium) inventory changes of actor
if (!invChanges)
  return 0.0f;
GCVVisitor visitor;  // src: GUESS (medium) visitor passed to InventoryChanges::VisitWornItems
visitor.vt = GetClothingValueVisitor_vftable;
visitor.value = 0.0f;
visitor.a = fClothingArmorScale;
visitor.b = fClothingArmorBase;
invChanges->VisitWornItems(&visitor);
// clamp accumulated value to the 100 cap
return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(visitor.value), _mm_set_ss(kFloat_100)));
}

// sub_14073a8f0  name: Character::FindRagDoll  // src: LE_MAP (?FindRagDoll@Character@@QAE_NPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 8.9)
// Recursive tree walk over child nodes with a global depth counter (cap 4); returns found-flag.
char Character::FindRagDoll(NiAVObject* node /* src: GUESS (medium) */) {
    SKD_FN(14073a8f0);
    Actor* self /* src: GUESS (low) */ = this;
    char found = 0;  // src: GUESS (medium)
    if (!node)
        return 0;
    NiObject* attached = node->collisionObject;  // src: GUESS (low)
    NiAVObject* childNode = 0;  // src: GUESS (medium)
    bhkNiCollisionObject* checkResult;  // src: GUESS (low)
    if (attached)
        checkResult = attached->AsBhkNiCollisionObject();
    else
        checkResult = 0;
    int depth = ++g_Character_FindRagDoll_count;  // src: GUESS (medium)
    if (checkResult) {
        found = 1;
    } else if (depth < 4) {  // global depth cap for recursion
        NiNode* childList = node->AsNode();  // src: GUESS (medium)
        if (childList) {
            unsigned index = 0;  // src: GUESS (medium)
            unsigned slot;  // src: GUESS (medium)
            unsigned short count = childList->children.freeIdx;  // src: GUESS (medium)
            if (count) {
                do {
                    if (childNode)
                        break;
                    slot = index++;
                    childNode = (NiAVObject*)*ARRAY_ELEMENT(char*, childList->children.data, slot);
                } while (index < count);
            }
            found = Character_FindRagDoll(self, childNode);  // src: GUESS (low)
        }
    }
    --g_Character_FindRagDoll_count;
    return found;  // src: GUESS (low)
}

// sub_1408f2930  name: Character::Unattributed_GetScaledFloatValue  // src: GUESS (confidence: low) (calls a float getter on self, then tail-calls a helper with two global constants, so it scales or cl)
float Character::Unattributed_GetScaledFloatValue() {
    SKD_FN(1408f2930);
    float baseValue = CombatAIFormulas_CalcDefensiveMult(this);   // retail forwards rcx  // src: GUESS (low)
    return CombatAIFormulas_Interpolate_ByFactor(baseValue, fCombatBlockAttackChanceMin, fCombatBlockAttackChanceMax);
}

// sub_14073a9d0  name: Character::IsChild  // src: COMMONLIB (vtable slot 0x5e: bool IsChild() const override)
unsigned int Character::IsChild_14073a9d0() {
    SKD_FN(14073a9d0);
    Actor* self = this;
    TESRace* raceRaw = self->race;  // src: GUESS (medium) (race pointer read as 64-bit)
    // bit 2 of the 32-bit word at +0x108 marks a child race
    if (raceRaw) return (unsigned int)(unsigned char)((raceRaw->data.flags & 4) != 0);
    return 0;
}

// sub_14073acf0  name: Character::HasRagDoll  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xc5 of Actor; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
unsigned int Character::HasRagDoll_14073acf0() {
    SKD_FN(14073acf0);
    Actor* self = this;
    return self->hasRagDoll;
}

// sub_14073ad70  name: Character::SetRagDoll  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xc4 of Actor; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
void Character::SetRagDoll_14073ad70(unsigned char b) {
    SKD_FN(14073ad70);
    Actor* self = this;
    self->hasRagDoll = b;
}
