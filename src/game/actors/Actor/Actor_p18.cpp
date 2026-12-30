// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 18: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/MenuTopicManager.h"
#include "types/PlayerCharacter.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BGSEquipSlot.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/FixedStrings.h"
#include "types/TESFaction.h"
#include "types/TESObjectREFR.h"
#include "types/CachedValues.h"
#include "types/BSExtraData.h"
#include "types/TESNPC.h"
#include "types/BGSKeyword.h"
#include "types/BaseExtraList.h"
#include "types/TESWorldSpace.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/TESPackage.h"
#include "types/BGSSaveLoadGame.h"
#include "types/NiRefObject.h"
#include <stddef.h>
#include <stdint.h>
#include <windows.h>
#include "polymorphic_object.h"
#include "types/TESObjectCELL.h"
#include "types/PackageLocation.h"
#include "types/ActorMover.h"
#include "types/TESCustomPackageData.h"
#include "types/BGSPackageDataLocation.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/NiNode.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSScene.h"
#include "types/Struct_1401bb0c0.h"
#include "types/Struct_140339670.h"
#include "types/TESRace.h"
#include "types/DetectionState.h"
#include "types/ActorKnowledge.h"
#include "global_names.h"  // global names
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" void sub_1406ffeb0(AIProcess*, int, unsigned short);
namespace {
// Struct_14067ea40_baseRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14067ea40_baseRef {
    unsigned char _pad_0[0x230];
    void* crimeFaction;  // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_14067ea40_baseRef) == 0x238, "Struct_14067ea40_baseRef layout");
}
namespace {
// Struct_14067ea40_extraData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14067ea40_extraData {
    unsigned char _pad_0[0x28];
    void* faction;                        // 28  src: GUESS (medium)
    char hasOverride;                         // 30  src: GUESS (low)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_14067ea40_extraData) == 0x38, "Struct_14067ea40_extraData layout");
}
extern "C" char* ExtraDataList_GetFactionChangesExtra(void* p);  // 140171100
extern "C" void Actor_ClearCachedFactionFightReaction_9cf00(Actor* self, char updateActors, long long param_3, long long param_4);  // 14069cf00
extern "C" long long BSExtraDataList_SetCrimeFaction(void* a, TESFaction* b);  // 140171180
extern "C" void ExtraDataList_AddFactionChangesExtra(void* a);  // 140170f10
extern "C" void TESActorBaseData_SetFactionRank(void* a, TESFaction* b, char c);  // 1401dd700
namespace {
// Struct_14067f090_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14067f090_found {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14067f090_found) == 0x2C, "Struct_14067f090_found layout");
}
struct PlayerCharacter;
// Opaque_14067f090_listOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14067f090_listOut;
namespace {
// Struct_14067f090_defaults: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14067f090_defaults {
    unsigned char _pad_0[0x4F8];
    long long keyword;  // 4F8  src: GUESS (medium)
    unsigned char _pad_500[0x75B];
    char hasKeyword;  // C5B  src: GUESS (medium)
    unsigned char _pad_C5C[0x4];
};
static_assert(sizeof(Struct_14067f090_defaults) == 0xC60, "Struct_14067f090_defaults layout");
}
extern "C" unsigned* ExtraDataList_GetForcedLandingMarker(void* list, unsigned* out);  // 1401722a0
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" char Actor_IsMountedBy(void* self, void* p);  // 1406abb90
extern "C" __int64 TESWorldSpace_FindClosestLandingZones(void* p, unsigned* vec, void** outP, void** outQ);  // 140310520
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void AIProcess_GetCurrentPackageLocation(AIProcess*, void*, void*);  // 1406e81d0
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void CreateRefHandle(void* out, TESObjectREFR* form);  // 14017e640
extern "C" unsigned DAT_14219e55c;
extern "C" long long ExtraDataList_GetCurrentAliasPackage(void* a, Actor* b);  // 140172f60
struct TESDataHandler;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char TESPackage_GetUnlockDoorsAtStart(void*);  // 1404972b0
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(void*, long long, void*, float, void*, float, void*, void*);  // 1401ba6c0
extern "C" char AIProcessUtils_UnLockDoorsatLocation(TESObjectREFR* a1, TESObjectREFR* a2);  // 1406e6530
namespace {
// Struct_1406801d0_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406801d0_objectReference {
    unsigned char _pad_0[0xB0];
    unsigned char aiForm[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406801d0_objectReference) == 0xB8, "Struct_1406801d0_objectReference layout");
}
extern "C" float DAT_1417e2820;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" unsigned int TESAIForm_GetAggroRadius(char* a, char* b);  // 1401dee20
extern "C" unsigned long long* TESPackage_CreatePackage(unsigned param_1, void* param_2, void* param_3, void* param_4) throw(...);  // 140496a80
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" char* PackageLocation_dtor_a3460(char* a);  // 1404a3460
extern "C" void PackageLocation_SetLocReference(char* self, TESObjectREFR* owner);  // 1404a36b0
extern "C" char* PackageTarget_ctor(char* a);  // 1404a5820
extern "C" void PackageTarget_dtor(void* self);  // 1404a5a20
extern "C" void PackageTarget_SetTargType(char* a, unsigned int b);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReferenceHandle(char* a, char* b);  // 1404a5c90
extern "C" void PackageTarget_SetTargValue(char* a, unsigned int b);  // 1404a5cf0
extern "C" bool Actor_RequestRotate_a5bf0(Actor* self, float* v, float t);  // 1406a5bf0
extern "C" bool Actor_ShouldRotateToTrack(Actor* self);  // 1406b4a30
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(char* a);  // 1406e8370
extern "C" void AIProcess_SetHigh_AggroRadiusStarted(char* a, char* b);  // 1406f63c0
extern "C" void AIProcess_SetActionHeadtrackTarget(char* a, char* b) throw(...);  // 1406fe6b0
extern "C" void GuardActorPackageData_SetWarnedActor(char* self, unsigned* id);  // 1407bbf00
namespace {

struct TagScope_1406801d0 {
    unsigned oldTag;
    __forceinline TagScope_1406801d0(unsigned tag) {
        oldTag = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1406801d0() {
        core1_tlsAllocTag = oldTag;
    }
};

struct ObjA3370 {
    char data[0x18];
    __forceinline ObjA3370() {
        PackageLocation_ctor_a3370(data);
    }
    __forceinline ~ObjA3370() {
        PackageLocation_dtor_a3460(data);
    }
};

struct ObjA5820 {
    char data[0x20];
    __forceinline ObjA5820() {
        PackageTarget_ctor(data);
    }
    __forceinline ~ObjA5820() {
        PackageTarget_dtor(data);
    }
};

struct RefGuard_1406801d0 {
    char* p;
    __forceinline RefGuard_1406801d0() : p(nullptr) {}
    __forceinline ~RefGuard_1406801d0() {
        char* obj = p;
        if (obj) {
            char* refBase = obj + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refBase)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refBase)->DeleteThis();
            }
        }
    }
};

}
extern "C" unsigned char AIProcess_IsRunningRunOnce(AIProcess* p);  // 1407231e0
extern "C" void PackageTarget_SetTargReference(char* self, TESObjectREFR* obj);  // 1404a5c40
extern "C" void TESObjectREFR_SetTargeted(TESForm* p, bool b);  // 1402e4920
extern "C" void AIProcess_SetAvoidWaitTimer(char* a, float b);  // 1406f44a0
extern "C" float DAT_141b5be28;
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope_1406809a0 {
    unsigned old;
    explicit TagScope_1406809a0(unsigned v) : old(cellaudit_tls768) { cellaudit_tls768 = v; }
    ~TagScope_1406809a0() { cellaudit_tls768 = old; }
};
}
namespace {
// Struct_140681110_heldCopy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140681110_heldCopy {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140681110_heldCopy) == 0x10, "Struct_140681110_heldCopy layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" int PathingRequestFlyLand_GetClassType(void);  // 1404f6ed0
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0
extern "C" bool ActorMover_GetCurrentRequest(ActorMover* self, void** out);  // 140792040
namespace {
struct TagScope_140681110 {
    unsigned int* slot;  // src: GUESS (medium)
    unsigned int old;  // src: GUESS (medium)
    TagScope_140681110() {
        slot = (unsigned int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x70;
    }
    ~TagScope_140681110() { *slot = old; }
};
}
// Opaque_1406812a0_followRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406812a0_followRef;
namespace {
// Struct_1406812a0_defaultObjs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406812a0_defaultObjs {
    unsigned char _pad_0[0x128];
    void* unk128;  // 128
    unsigned char _pad_130[0xAB1];
    unsigned char isInitialized;  // BE1  src: GUESS (low)
    unsigned char _pad_BE2[0x6];
};
static_assert(sizeof(Struct_1406812a0_defaultObjs) == 0xBE8, "Struct_1406812a0_defaultObjs layout");
}
extern "C" __int64 TESCustomPackageData_BuildWaitForDialogueProcedureTree(TESCustomPackageData* self);  // 14049f730
extern "C" long long TESCustomPackageData_InitWaitForDialoguePackageData(TESCustomPackageData* self);  // 14049f880
extern "C" char* AIProcess_GetTarget(char* a, char* b);  // 1406e9700
namespace {
struct TagScope_1406812a0 {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope_1406812a0(unsigned tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope_1406812a0() {
        *ptr = old;
    }
};
}
extern "C" void TESPackage_SetOwnerQuest(char* a, unsigned long long b) throw(...);  // 140498830
extern "C" void TESCustomPackageData_BuildWarnToLeaveProcedureTree(TESCustomPackageData* self) throw(...);  // 14049f570
extern "C" void TESCustomPackageData_InitWarnToLeavePackageData(TESCustomPackageData* self, TESObjectREFR* src, BGSPackageDataLocation* other) throw(...);  // 14049f640
extern "C" void Actor_StopMoving(long long self, float delta, void* p3, void* p4) throw(...);  // 1406a6050
namespace {
struct TagScope_140681420 {
    unsigned old;
    __forceinline TagScope_140681420(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140681420() {
        core1_tlsAllocTag = old;
    }
};

__forceinline void SetPackFlag(TESPackage* package, unsigned int bit, bool enabled) {
    unsigned int mask = 1u << bit;
    if (enabled)
        package->packData.packFlags |= mask;
    else
        package->packData.packFlags &= ~mask;
}
__forceinline bool GetPackFlag(const TESPackage* package, unsigned int bit) {
    return (package->packData.packFlags & (1u << bit)) != 0;
}
}
extern "C" void Actor_WarpActorAndFollowers_845f0(Actor*, void*, float, float, void*, void*, unsigned char, unsigned char, unsigned char);  // 1406845f0
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
struct BGSSaveLoadGame;
struct TES;
extern "C" void* DAT_14219e5e8;
extern "C" TES* DAT_1432303b8;
extern "C" bool PlayerCharacter_IsSleepingorResting(void* p);  // 140741350
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* a);  // 1402ebce0
extern "C" bool ModelLoader_IsReferenceQueued(void* a, void* b);  // 140196600
extern "C" bool Actor_OutsideSkyCellRange(Actor* a);  // 140675c30
extern "C" bool TES_IsCellLoaded(void* a, void* b, bool c);  // 1401a2200
namespace {
// Struct_14068bf00_handleList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14068bf00_handleList {
    unsigned char _pad_0[0x10];
    void* elements;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14068bf00_handleList) == 0x28, "Struct_14068bf00_handleList layout");
}
extern "C" char* ExtraDataList_GetFollowerExtra(void*);  // 140162d00
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0
namespace {
struct Ref {
    char* p;
    __forceinline Ref(char* q) { p = q; }
    __forceinline ~Ref() {
        if (p) {
            char* b = p + 0x20;
            if (((_InterlockedExchangeAdd((long*)&((NiRefObject*)b)->_refCount, -1) - 1) & 0x3ff) == 0) ((NiRefObject*)b)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_14068c020_process: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14068c020_process {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0x18];
    unsigned int unk2C;  // 2C
    unsigned char _pad_30[0x20];
    void* cached;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_14068c020_process) == 0x58, "Struct_14068c020_process layout");
}
extern "C" float Actor_CalculateCachedDPS(Actor* self);  // 1406cc570
extern "C" void AIProcess_ClearActionHeadtrackTarget(char* a, bool b);  // 1406fe7a0
extern "C" void sub_140755980(void* a);
namespace {
struct TagScope_140690940 {
    int* p;
    int old;
    TagScope_140690940(int* q) : p(q), old(*q) { *q = 0x70; }
    ~TagScope_140690940() { *p = old; }
};
}
struct MenuTopicManager;
extern "C" bool sub_1403a7630(BGSScene* self, TESObjectREFR* unused, unsigned bit);
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, Struct_1401bb0c0* ctx, bool dedupe);  // 140991a30
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" void* DAT_1420af860;
namespace {
// Struct_14069d340_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069d340_self_2 {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14069d340_self_2) == 0x78, "Struct_14069d340_self_2 layout");
}
namespace {
// Struct_14069d340_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069d340_unk00 {
    unsigned char _pad_0[0x60];
    void* faction;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069d340_unk00) == 0x68, "Struct_14069d340_unk00 layout");
}
namespace {
}
extern "C" Struct_140339670* ExtraDataList_GetPlayerCrimeList(void* self);  // 140164df0
extern "C" void TESFaction_SetPCAnEnemy(TESFaction* s, char on);  // 1403b4b40
extern "C" char* AIProcess_GetActorKnowledge(void* process, void* target);  // 1406ff530
extern "C" bool Actor_CanMove(Actor* self);  // 1406878c0

// sub_14067e8d0  name: Actor::StoreReplacedItemType  // src: LE_MAP (?StoreReplacedItemType@Actor@@QAEXPBVBGSEquipSlot@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 5.0)
// sub_14067e8d0 -- if the +0xf8 child exists and the +0xcc state (mask 0xe0) is >= 0x60: for each
// of two key ids (sub_14038fa30 / sub_14038fa40) that matches `key` (sub_14038f910), look up a
// 16-bit value through the +0x38 sub-object vslot 0x11 (table +0x388 / +0x390) and push it to the
// child with sub_1406ffeb0((AIProcess*)child, index, value).
void Actor::StoreReplacedItemType(BGSEquipSlot* key /* src: GUESS (low) */) {
    SKD_FN(14067e8d0);
    if (this->currentProcess && (this->actorState2.weaponState & 0xe0) >= 0x60) {
        unsigned lookupValue = 0xffffffff;  // src: GUESS (medium)
        typedef void (*Fn)(void*, void*, unsigned*);
        if (key->CheckForSlotConflict((BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot())) {
            FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
            static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl2((long long*)&fixedStrings->iLeftHandType, (int*)&lookupValue);
            sub_1406ffeb0(this->currentProcess, 0, lookupValue);
        }
        if (key->CheckForSlotConflict((BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot())) {
            FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
            static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl2((long long*)&fixedStrings->iRightHandType, (int*)&lookupValue);
            sub_1406ffeb0(this->currentProcess, 1, lookupValue);
        }
    }
}

// sub_14067ea40  name: Actor::GetCrimeTrackingFaction  // src: LE_MAP (?GetCrimeTrackingFaction@Actor@@QAEPAVTESFaction@@XZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_14067ea40 -- resolve a pointer for this: skip (0) when bit0 of byte +0x206 is set; p = sub_140171100(this+0x70);
// if p has a non-null +0x28 return it; if p has byte +0x30 set return 0; else fall back to this->+0x40->+0x230 (when +0x40 set).
TESFaction* Actor::GetCrimeTrackingFaction() {
    SKD_FN(14067ea40);
    TESObjectREFR* self = this;
    TESFaction* faction = 0;  // src: GUESS (medium) result of the lookup
    if (!(((char*)&((Actor*)self)->boolFlags)[2] & 1)) {
        Struct_14067ea40_extraData* extraData = (Struct_14067ea40_extraData*)ExtraDataList_GetFactionChangesExtra(&self->extraList);  // src: GUESS (low) extra-data record from extraList
        if (!extraData || ((faction = (TESFaction*)extraData->faction) == 0 && extraData->hasOverride == 0)) {
            // no usable entry: fall back to the base reference's owner faction
            Struct_14067ea40_baseRef* baseRef = (Struct_14067ea40_baseRef*)self->data.objectReference;  // src: GUESS (medium) base reference
            if (baseRef) return (TESFaction*)(baseRef->crimeFaction);
        }
    }
    return faction;  // src: GUESS (low)
}

// sub_14067eab0  name: Character::SetCrimeFaction  // src: COMMUNITY (CrashLogger; the code agrees: adds crime-tracking faction and records it in extra data)
// sub_14067eab0: conditional object-state update on this->+0x40 / obj flags, then tail-returns sub_140171180(this+0x70, obj).
long long Actor::AddPackage(TESFaction* obj /* src: GUESS (medium) */) {
    SKD_FN(14067eab0);
    unsigned objFlagsShifted;  // src: GUESS (low)
    if (obj) {
        objFlagsShifted = obj->data.flags >> 6;
        if (!(obj->data.flags & 0x40))
            return objFlagsShifted;  // src: GUESS (low)
        if (!((unsigned char (*)(char*, TESFaction*))(*(const Actor_vtbl**)(this))->IsInFaction)((char*)this, obj)) {
            TESNPC* objectRef = (TESNPC*)this->data.objectReference;  // src: GUESS (medium) (the actor's base NPC)
            if (static_cast<TESActorBaseData&>(*objectRef).actorData.actorBaseFlags & 0x20) {  // src: COMMONLIB (ACTOR_BASE_DATA flag 0x20 kUnique)
                TESActorBaseData_SetFactionRank(&static_cast<TESActorBaseData&>(*objectRef), obj, 1);
            } else {
                this->AddChange(0x80000000u);
                BSExtraData* attached = (BSExtraData*)ExtraDataList_GetFactionChangesExtra(&this->extraList);  // src: GUESS (low)
                if (!attached) {
                    ExtraDataList_AddFactionChangesExtra(&this->extraList);
                    attached = (BSExtraData*)ExtraDataList_GetFactionChangesExtra(&this->extraList);
                }
                if (attached)
                    attached->SetFactionRank(obj, 1);
            }
            ((void (*)(char*, char))Actor_ClearCachedFactionFightReaction_9cf00)((char*)this, 1);
            this->CalculateGuard();
            AIProcess* process = this->currentProcess;  // src: GUESS (medium)
            if (process) {
                CachedValues* cachedValues = process->cachedValues;  // src: GUESS (medium)
                if (cachedValues)
                    cachedValues->flags &= 0xF7FFFFFFu;
            }
        }
    }
    return BSExtraDataList_SetCrimeFaction(&this->extraList, obj);
}

// sub_14067f090  name: Actor::FindClosestLandingZones  // src: LE_MAP (?FindClosestLandingZones@Actor@@QAEXABVNiPoint3@@AAPAVTESObjectREFR@@1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14067f090: list lookup with refcounted handle release, fallback via sub_1402f3e00/sub_140310520, then vfunc-gated clear of *outRefB.
__int64 Actor::FindClosestLandingZones(unsigned* outId /* src: GUESS (low) */, void** outRefA /* src: GUESS (low) */, void** outRefB /* src: GUESS (low) */) {
    SKD_FN(14067f090);
    TESObjectREFR* self /* src: GUESS (medium) */ = this;
    __int64 retval;  // src: GUESS (medium)
    unsigned* handle;  // src: GUESS (low)
    BaseExtraList* list;  // src: GUESS (medium)
    Struct_14067f090_found* found;  // src: GUESS (medium)
    Opaque_14067f090_listOut* listOut;  // src: GUESS (low)
    BGSKeyword* flag;  // src: GUESS (low)
    NiRefObject* refObj;  // src: GUESS (medium)
    Struct_14067f090_defaults* defaults;  // src: GUESS (low)

    *outRefA = 0;
    *outRefB = 0;
    list = (BaseExtraList*)&self->extraList;
    if (!list)
        goto LABEL_8;
    handle = ExtraDataList_GetForcedLandingMarker(list, (unsigned*)&listOut);
    found = 0;
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(handle, (char**)&found);
    retval = (__int64)found;
    if (found) {
        // release the extra reference taken by the lookup
        refObj = (NiRefObject*)&found->handleRefObject;
        if (((_InterlockedExchangeAdd((volatile long*)&found->refCount, -1) - 1) & 0x3ff) == 0)
            refObj->DeleteThis();
        retval = (__int64)found;
    }
    if (retval) {
        *outRefB = (void*)retval;
        *outRefA = (void*)retval;
    } else {
    LABEL_8:
        // fallback lookup when the list has no hit
        retval = (__int64)self->GetWorldSpace();  // src: GUESS (low)
        if (retval)
            retval = TESWorldSpace_FindClosestLandingZones((void*)retval, outId, outRefA, outRefB);  // src: GUESS (low)
    }
    if (*outRefB) {
        retval = Actor_IsMountedBy(self, g_pPlayer);  // src: GUESS (low)
        if ((char)retval) {
            defaults = (Struct_14067f090_defaults*)(BGSDefaultObjectManager_func() ? (char*)BGSDefaultObjectManager_func() : (char*)0);
            flag = 0;
            if (defaults->hasKeyword)
                flag = (BGSKeyword*)defaults->keyword;
            retval = ((__int64 (*)(void*, __int64))(*(const TESObjectREFR_vtbl**)(self))->HasKeywordHelper)(self, (__int64)flag);
            if (!(char)retval)
                *outRefB = 0;
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_14067f390  name: Actor::GetCurrentPackageCoordinate  // src: FO4_PDB (Actor::GetCurrentPackageCoordinate, Diaphora partial match (Local affinity, ratio 0.875), agrees with candidate rank 1)
void* Actor::GetCurrentPackageCoordinate(float* outPos /* src: GUESS (medium) */) {
    SKD_FN(14067f390);
    // currentProcess (0xF8) is set means the process computes the position; otherwise use the defaults.
    if (this->currentProcess) {
        AIProcess_GetCurrentPackageLocation(this->currentProcess, outPos, this);  // src: GUESS (low)
        return outPos;  // src: GUESS (low)
    }
    *outPos = NiPoint3_ZERO;
    outPos[1] = g_HighProcessData_ctor_float;
    outPos[2] = g_HighProcessData_ctor_float_2;
    return outPos;  // src: GUESS (low)
}

// sub_14067f510  name: Actor::SetCurrentTarget  // src: FO4_PDB (order: between 14067f470 and 14067f5b0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 81, here 100)
// sub_14067f510 -- forward a form-id (default if form invalid) to the +0xf8 child
void Actor::SetCurrentTarget(TESObjectREFR* form /* src: GUESS (medium) */) {
    SKD_FN(14067f510);
    if (this->currentProcess != nullptr) {
        uint32_t formId;  // src: GUESS (medium) (form id forwarded to child)
        if (form != 0 && (form->_refCount & 0x3FF) == 0) {
            formId = BSUntypedPointerHandle_16_10_hNull;  // default id when form is invalid
            this->currentProcess->SetTarget(this, &formId);
            return;
        }
        CreateRefHandle(&formId, form);  // retail leaves rdx = ((char*)form) (arg 2) untouched
        this->currentProcess->SetTarget(this, &formId);
    }
}

// sub_14067f620  name: Actor::CheckForCurrentAliasPackage  // src: COMMONLIB (vtable slot 0x49: TESPackage* CheckForCurrentAliasPackage() override)
// sub_14067f620: if this+0x70 is non-null, vcall[0x4c8](this,true) is false, and (this->[0xc8] & 0x1E00000) != 0x800000, tail-call sub_140172f60(this+0x70, this); else return 0.
long long Actor::CheckForCurrentAliasPackage(Actor* unusedArg /* src: GUESS (low) */) {
    SKD_FN(14067f620);
    ExtraDataList* extraList = (ExtraDataList*)&this->extraList;  // src: GUESS (medium) (member at 0x70 is extraList)
    if (!extraList)
        return 0;
    if (this->IsDead(true))  // vtbl slot 0x99 (0x4c8 / 8) is IsDead(notEssential)
        return 0;
    if ((this->actorState1.lifeState & 0x1e00000) == 0x800000)  // actorState1 bits, no uint32 member at 0xC8
        return 0;
    return ExtraDataList_GetCurrentAliasPackage(extraList, this);
}

// sub_14067f6f0  name: Actor::UnlockLockDoorsProcedure  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::UnlockLockDoorsProcedure: goes over the references within 5000 units and unlocks the doors that the actor owns, by the package's flag; changes of the process call it)
// sub_14067f6f0 -- if the actor has a process (+0xf8), is not blocked (virtual +0x4c8(0) false, singleton flag bit1 clear) and its
// sub-object chain is usable, schedule the callback sub_1406e6530 on the world task queue for the position at +0x54.
void Actor::UnlockLockDoorsProcedure() {
    SKD_FN(14067f6f0);
    if ((long long)this->currentProcess != 0 && (char)this->IsDead(0) == 0 &&
        ((pSaveLoadGame->globalFlags >> 1) & 1) == 0) {
        TESPackage* sub = (TESPackage*)(*(long long*)&this->currentProcess->currentPackage.package);
        if (sub != nullptr && (long long)this->parentCell != 0 && sub->IsInterruptPackage() == 0 && TESPackage_GetUnlockDoorsAtStart(sub) != 0) {
            TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, (long long)this->parentCell, (char*)&this->data.location.x, 5000.0f, (char*)&this->data.location.x, 5000.0f, /* 0x459c4000 */
                                                      (void*)AIProcessUtils_UnLockDoorsatLocation, this);
        }
    }
}

// sub_1406801d0  name: Actor::InitiateAggroRadiusGuardPackage  // src: FO4_PDB (order: between 14067fd10 and 1406804d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 886, here 761)
// Reconstruct sub_1406801d0 (SkyrimSE.exe 1.7.104.0)
void Actor::InitiateAggroRadiusGuardPackage(unsigned* handle /* src: GUESS (medium) */) {
    SKD_FN(1406801d0);
    TagScope_1406801d0 tagScope(0x70);

    if ((this->actorState1.lifeState & 0x3C000) != 0) {
        this->InitiateGetUpPackage();
        AIProcess_SetHigh_AggroRadiusStarted((char*)this->currentProcess, (char*)1);
    } else {
        unsigned ownerHandle;  // src: GUESS (low)
        this->GetHandle(&ownerHandle);

        TESPackage* node = (TESPackage*)TESPackage::CreatePackage(0xE, nullptr, nullptr, nullptr);  // src: GUESS (medium)
        node->SetPackType(0xE);
        node->packData.packFlags &= ~6u;

        ObjA3370 obj20;
        PackageLocation_SetLocReference(obj20.data, this);
        node->SetPackageLocation((PackageLocation*)obj20.data);

        ObjA5820 obj21;
        node->SetPackageTarget((Struct_1404a5840*)obj21.data);

        node->procedureType = 0x27;
        PackageTarget_SetTargType((char*)node->packTarg, 0);

        unsigned handleCopy = ownerHandle;  // src: GUESS (low)
        PackageTarget_SetTargReferenceHandle((char*)node->packTarg, (char*)&handleCopy);

        TESPackage* extra = this->currentProcess->currentPackage.package;
        if (extra) {
            node->CopyAllFlags(extra);
        }

        char* packTargetData = (char*)node->packTarg;  // src: GUESS (low)
        unsigned int res1 = TESAIForm_GetAggroRadius((char*)((Struct_1406801d0_objectReference*)this->data.objectReference)->aiForm, (char*)1);
        PackageTarget_SetTargValue(packTargetData, res1);

        AIProcess_ComputeLastTimeProcessed((char*)this->currentProcess);
        this->PutCreatedPackage(node, true, true);

        float* pathPos = (float*)this->currentProcess->GetRunOncePackageData();  // src: GUESS (low)
        if (pathPos) {
            char* targetData = (char*)((Struct_1406801d0_objectReference*)this->data.objectReference)->aiForm;  // src: GUESS (low)
            float z = (float)(unsigned int)TESAIForm_GetAggroRadius(targetData, (char*)2);
            float y = (float)(unsigned int)TESAIForm_GetAggroRadius(targetData, (char*)1);
            float x = (float)(unsigned int)TESAIForm_GetAggroRadius(targetData, nullptr);
            pathPos[6] = x;
            pathPos[7] = y;
            pathPos[8] = z;

            unsigned idCopy = *handle;
            GuardActorPackageData_SetWarnedActor((char*)pathPos, &idCopy);

            RefGuard_1406801d0 refGuard;
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, &refGuard.p);
            TESObjectREFR* refObj = (TESObjectREFR*)refGuard.p;  // src: GUESS (medium)

            AIProcess_SetActionHeadtrackTarget((char*)this->currentProcess, (char*)refObj);
            if (Actor_ShouldRotateToTrack(this)) {
                this->boolBits |= 0x400000u;
            } else {
                this->boolBits &= ~0x400000u;
            }

            float pos[3];  // src: GUESS (medium)
            pos[0] = refObj->data.location.x;
            pos[1] = refObj->data.location.y;
            pos[2] = refObj->data.location.z;
            Actor_RequestRotate_a5bf0(this, pos, kFloat_Neg1);
        }

        AIProcess_SetHigh_AggroRadiusStarted((char*)this->currentProcess, nullptr);
    }
}

// sub_1406809a0  name: Actor::InitiateAvoidPackage  // src: FO4_PDB (order: between 14067fd10 and 140680b40; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 400, here 402)
// sub_1406809a0: TLS-tagged scope; if a1's component is idle and not blocked, builds a 0x1f record and dispatches via vtable +0x6f8.
unsigned char Actor::InitiateAvoidPackage(TESObjectREFR* ctx /* src: GUESS (low) */, float timeStep /* src: GUESS (low) */) {
    SKD_FN(1406809a0);
    TagScope_1406809a0 scope(0x70);
    unsigned char result = 0;  // src: GUESS (high)
    AIProcess* process = this->currentProcess;  // src: GUESS (high)
    if (process && !AIProcess_IsRunningRunOnce(process) && !this->IsInCombat()) {
        this->StopMoving(kFloat_1_copy10, nullptr, nullptr);
        TESPackage* package = (TESPackage*)TESPackage::CreatePackage(0x1f, nullptr, nullptr, nullptr);  // src: GUESS (medium)
        package->packData.packFlags |= 6u;
        char locationData[24];  // src: GUESS (low)
        char targetData[32];  // src: GUESS (low)
        PackageLocation_ctor_a3370(locationData);
        PackageLocation_SetLocReference(locationData, this);
        package->SetPackageLocation((PackageLocation*)locationData);
        PackageTarget_ctor(targetData);
        package->SetPackageTarget((Struct_1404a5840*)targetData);
        ((void (*)(char* self, int b))PackageTarget_SetTargType)((char*)package->packTarg, 0);
        PackageTarget_SetTargReference((char*)package->packTarg, ctx);
        TESObjectREFR_SetTargeted(ctx, true);
        package->CalculateProcedureType(0);
        AIProcess* aiProcess = this->currentProcess;  // src: GUESS (high)
        TESPackage* currentPackage = (TESPackage*)(*(void**)&aiProcess->currentPackage.package);  // src: GUESS (medium)
        if (currentPackage) {
            package->CopyAllFlags(currentPackage);
        }
        AIProcess_SetAvoidWaitTimer((char*)this->currentProcess, timeStep);
        this->PutCreatedPackage(package, true, true);  // retail r8b = r9b = 1
        result = 1;
        PackageTarget_dtor(targetData);
        PackageLocation_dtor_a3460(locationData);
    }
    return result;
}

// sub_140681110  name: Actor::InitiateLandingPackageAtLocation  // src: LE_MAP (?InitiateLandingPackageAtLocation@Actor@@QAEXPBVPackageLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sets TLS tag 0x70 for the scope, conditionally flags an object at a1[0xC] (bit 0x2000), invokes its vfunc 0x6f8, and releases a temp ref.
unsigned int Actor::InitiateLandingPackageAtLocation(PackageLocation* pkgData /* src: GUESS (low) */, bool setFlag800 /* src: GUESS (medium) */, bool setFlag1000 /* src: GUESS (medium) */) {
    SKD_FN(140681110);
    TagScope_140681110 tag;  // src: GUESS (medium) (RAII TLS tag restore for the call scope)
    TESObjectCELL* parentCellForm = this->parentCell;  // src: GUESS (medium)
    if (parentCellForm && ((unsigned char)(parentCellForm->formFlags >> 13) & 1)) {
        TESPackage* package = (TESPackage*)(((char* (*)(unsigned))TESPackage_CreatePackage)(0x27));  // src: GUESS (medium)
        if (setFlag800)
            package->packData.packageSpecificFlags |= 0x800;
        else
            package->packData.packageSpecificFlags &= 0xF7FF;
        unsigned short flagsBefore = package->packData.packageSpecificFlags;  // src: GUESS (medium)
        unsigned short flagsAfter;  // src: GUESS (medium)
        if (setFlag1000)
            flagsAfter = flagsBefore | 0x1000;
        else
            flagsAfter = flagsBefore & 0xEFFF;
        package->packData.packageSpecificFlags = flagsAfter;
        package->packData.packFlags = (package->packData.packFlags & 0xFFFFFFFD) | 4;
        package->SetPackageLocation(pkgData);
        package->procedureType = 0x2F;
        AIProcess_ComputeLastTimeProcessed((char*)this->currentProcess);
        this->PutCreatedPackage(package, true, true);  // retail r8b = r9b = 1
        void* held;  // src: GUESS (medium)
        held = 0;
        ActorMover* holder = this->GetCurrentActorMover();  // src: GUESS (medium)
        ActorMover_GetCurrentRequest(holder, &held);
        Struct_140681110_heldCopy* heldCopy = (Struct_140681110_heldCopy*)held;  // src: GUESS (medium)
        if (held) {
            unsigned int typeId = (*(int (**)(void*))(*(char**)held + 8))(held);  // src: GUESS (low)
            if (typeId == (unsigned int)PathingRequestFlyLand_GetClassType())
                Actor_ClearPath(this);
            heldCopy = (Struct_140681110_heldCopy*)held;
        }
        if (heldCopy && _InterlockedExchangeAdd((volatile long*)&heldCopy->refCount, -1) == 1)
            ((PolymorphicObject*)heldCopy)->DeletingDtor(1);
    }
    return tag.old;
}

// sub_1406812a0  name: Actor::InitiateWaitForDialoguePackage  // src: FO4_PDB (order: between 14067fc60 and 140681de0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 360, here 371)
// sub_1406812a0: allocates and dispatches packet type 0x12 with state update
void Actor::InitiateWaitForDialoguePackage() {
    SKD_FN(1406812a0);
    // RAII: sets the TLS alloc tag for this scope and restores it on exit
    TagScope_1406812a0 tagScope(0x70);  // src: GUESS (low)
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (!process || process->processLevel > 1u)
        return;

    Struct_1406812a0_defaultObjs* defaultObjs = (Struct_1406812a0_defaultObjs*)BGSDefaultObjectManager_func();  // src: GUESS (medium)
    Opaque_1406812a0_followRef* followRef = (Opaque_1406812a0_followRef*)(defaultObjs->isInitialized ? defaultObjs->unk128 : nullptr);  // src: GUESS (low)
    TESPackage* newPackage = (TESPackage*)(((void* (*)(unsigned))TESPackage_CreatePackage)(0x12));  // src: GUESS (medium)

    unsigned combatTarget;  // src: GUESS (medium)
    if (!this->currentProcess) {
        combatTarget = BSUntypedPointerHandle_16_10_hNull;
    } else if (this->IsInCombat() &&
               (!AIProcess_IsRunningRunOnce(this->currentProcess) || this->IsFleeing())) {
        combatTarget = this->currentCombatTarget;
    } else {
        AIProcess_GetTarget((char*)this->currentProcess, (char*)&combatTarget);
    }

    if (followRef && newPackage) {
        TESCustomPackageData* pathDataA = newPackage->GetCustomPackageData();  // src: GUESS (low)
        TESCustomPackageData_BuildWaitForDialogueProcedureTree(pathDataA);
        TESCustomPackageData* pathDataB = newPackage->GetCustomPackageData();  // src: GUESS (low)
        TESCustomPackageData_InitWaitForDialoguePackageData(pathDataB);
        newPackage->procedureType = 0x21;
        unsigned packageFlags = newPackage->packData.packFlags;  // src: GUESS (medium)
        packageFlags |= 0x20;
        packageFlags &= ~2u;
        packageFlags |= 4u;
        newPackage->packData.packFlags = packageFlags;
        AIProcess_ComputeLastTimeProcessed((char*)process);
        this->PutCreatedPackage(newPackage, true, true);
        unsigned combatTargetArg = combatTarget;  // src: GUESS (low)
        process->SetTarget(this, &combatTargetArg);
    }
}

// sub_140681420  name: Actor::InitiateWarnToLeavePackage  // src: FO4_PDB (order: between 1406812a0 and 140681560; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 324, here 314)
// sub_140681420: allocates and configures packet type 0x12 with subtype 0x31
namespace {
}

// body: MUDCRAB (skyrim_shared/actors/Actor_681420.cpp)
void Actor::InitiateWarnToLeavePackage(TESObjectREFR* locData /* src: GUESS (low) */, BGSPackageDataLocation* locExtra /* src: GUESS (low) */) throw(...) {
    SKD_FN(140681420);
    TagScope_140681420 tagScope(0x70);  // src: GUESS (medium) (RAII scope restoring the TLS alloc tag on exit)
    AIProcess* aiProcess = this->currentProcess;  // src: GUESS (medium)
    TESPackage* oldPackage = (TESPackage*)(aiProcess ? (char*)aiProcess->currentPackage.package : nullptr);  // src: GUESS (medium)

    TESPackage* newPackage = (TESPackage*)(((void* (*)(unsigned))TESPackage_CreatePackage)(0x12));  // src: GUESS (medium)
    newPackage->SetPackType(0x12);
    SetPackFlag(newPackage, 1, true);
    SetPackFlag(newPackage, 2, true);

    if (oldPackage) {
        // copy the inherited combat style block from the previous package
        newPackage->combatStyle = oldPackage->combatStyle;
        SetPackFlag(newPackage, 23, GetPackFlag(oldPackage, 23));
        TESPackage_SetOwnerQuest((char*)newPackage, (unsigned long long)oldPackage->ownerQuest);
    }

    TESCustomPackageData* pkgDataA = newPackage->GetCustomPackageData();  // src: GUESS (low)
    TESCustomPackageData_BuildWarnToLeaveProcedureTree(pkgDataA);
    newPackage->GetCustomPackageData()->InitWarnToLeavePackageData(locData, locExtra);
    newPackage->procedureType = 0x31;
    this->PutCreatedPackage(newPackage, true, true);
    AIProcess_SetActionHeadtrackTarget((char*)aiProcess, (char*)locData);
    ((void (*)(char*, float))Actor_StopMoving)((char*)this, kFloat_1_copy10);
}

// sub_1406846b0  name: Actor::WarpActorAndFollowers  // src: FO4_PDB (order: between 140684520 and 140685930; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 142, here 133)
// sub_1406846b0 -- forwarding wrapper: calls sub_1406845f0(a, &obj->pos(+0x54), obj->+0x50, 0.0f, obj->+0x60,
// extra(obj) [sub_1402f3e00], flags...).
void Actor::WarpActorAndFollowers(TESObjectREFR* obj, unsigned char flag1 /* src: GUESS (low) */, unsigned char flag2 /* src: GUESS (low) */, unsigned char flag3 /* src: GUESS (low) */) {
    SKD_FN(1406846b0);
    TESObjectCELL* parentCell = obj->parentCell;
    TESWorldSpace* worldspace = obj->GetWorldSpace();  // src: GUESS (high) (callee is known as TESObjectREFR::GetWorldspace)
    Actor_WarpActorAndFollowers_845f0(this, &obj->data.location, obj->data.angle.z, 0.0f, parentCell, worldspace, flag1, flag2, flag3);
}

// sub_140685970  name: Actor::GetActorWidthOrRefDiameter  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; Actor::GetActorWidthOrRefDiameter: the cached width of the high process, else computed; callers use half of it as a radius)
// sub_140685970 -- the float at (*(self+0xf8))+0x50 -> [1] when its flags (+0x2c) bit 1 is set, else sub_1406a79d0(self).
float Actor::GetActorWidthOrRefDiameter() {
    SKD_FN(140685970);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process) {
        CachedValues* cached = process->cachedValues;  // src: GUESS (medium)
        // flag bit 1 selects the cached float at +4; otherwise fall back to the generic path
        if (cached && (cached->flags & 2)) return cached->cachedWidth;
    }
    return this->ComputeScaledBoundExtent();
}

// sub_1406878c0  name: Actor::CanMove  // src: LE_MAP (?CanMove@Actor@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406878c0 -- bool predicate over form flags (+0xc8/+0xe8) and virtual query vfunc[0x4c8](0).
bool Actor::CanMove() {
    SKD_FN(1406878c0);
    if (this->boolBits >> 31) return false;
    if (this->IsDead(false)) return false;
    uint32_t flags = this->actorState1.lifeState;  // src: GUESS (medium)
    if (flags & 0xe000000) return false;
    uint32_t typeBits = flags & 0x1e00000;  // src: GUESS (low)
    if (typeBits == 0xc00000 || typeBits == 0x600000) return false;
    if (flags & 0x3c000) {
        if (!Actor_IsOnHorse(this)) return false;
    }
    return true;
}

// sub_140688e40  name: Actor::GetDesiredProcessLevel  // src: LE_MAP (?GetDesiredProcessLevel@Actor@@QAE?AW4PROCESS_TYPE@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140688e40 -- classify a ref against the player (DAT_143230778) into a relation code: 0/1/2/3, or the
// ref->+0xf8 object's byte +0x137 (0xffffffff if none) when the player is in the special state.
unsigned Actor::GetDesiredProcessLevel() {
    SKD_FN(140688e40);
    if (PlayerCharacter_IsSleepingorResting(g_pPlayer) ||
        (this->IsMountedBy((Actor*)g_pPlayer) &&
         ((((PlayerCharacter*)g_pPlayer)->playerFlags.goToJailQueued & 1) || (((PlayerCharacter*)g_pPlayer)->playerFlags.escaping & 2)))) {
        AIProcess* currentProcess = this->currentProcess;
        if (!currentProcess) return 0xffffffff;
        return currentProcess->processLevel;
    }
    // parent cell as a form: its flags and HasExtraDataOfType are checked below
    TESObjectCELL* parentCell = this->parentCell;  // src: GUESS (medium)
    if (Bit_(((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags, 1) || TESObjectREFR_Get3D2(this) || ModelLoader_IsReferenceQueued(ModelLoader_pInstance, this)) {
        if (parentCell && Bit_(parentCell->formFlags, 13) && Actor_OutsideSkyCellRange(this)) return 2;
        if (TES_IsCellLoaded(g_tes, parentCell, true)) return 0;
        if (TES_IsCellLoaded(g_tes, parentCell, false)) return 1;
    }
    if (parentCell && parentCell->GetLowestProcessMiddleLow() && !Bit_(parentCell->formFlags, 13)) return 2;
    if (TES_IsCellLoaded(g_tes, parentCell, false)) return 2;
    return 3;
}

// sub_14068bf00  name: Actor::AlertAccompanyToPackageChange  // src: FO4_PDB (order: between 14068ba50 and 14068c060; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 251, here 206)
// sub_14068bf00 -- for each handle in list at this+0x70, resolve and (if its +0xf8 object is type 7) call setter(obj+0xf8,0).
void Actor::AlertAccompanyToPackageChange(void*, void*, void*) {
    SKD_FN(14068bf00);
    Struct_14068bf00_handleList* handleList = (Struct_14068bf00_handleList*)ExtraDataList_GetFollowerExtra(&this->extraList);  // src: GUESS (medium)
    if (handleList) {
        unsigned index = 0;  // src: GUESS (high)
        if (handleList->count != 0) {
            do {
                Actor* handle = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&((unsigned long long*)handleList->elements)[(unsigned long long)index], &handle);
                Ref handleRef((char*)handle);  // releases the resolved handle at scope exit (src: GUESS (low))
                if (handle && handle->currentProcess) {
                    TESPackage* typeObj = handle->currentProcess->GetPackageThatIsRunning();  // src: GUESS (low)
                    if (typeObj && (char)typeObj->packData.packType == 7) handle->currentProcess->SetProcedureIndexRunning(0);
                }
                ++index;
            } while (index < handleList->count);
        }
    }
}

namespace {
// the cached values of an actor's process, as far as the damage figure goes
struct CachedDPSView {
    char unk00[0x10];
    float dps;
    char unk14[0x18];
    unsigned int low : 3;
    unsigned int dpsValid : 1;
    bool IsDPSStale() const { return !dpsValid; }
};
}

// sub_14068c020  name: Actor::GetCachedDPS  // src: GUESS (confidence: medium) (returns the process's cached damage per second when valid, else CalculateCachedDPS)
// sub_14068c020: float getter: if self+0xF8 -> +0x50 object exists and its flags (+0x2C) bit 3 is set, returns
// the float at +0x10 of it, else falls back to sub_1406cc570(self).
// body: MUDCRAB (skyrim_shared/actors/Character_68c020.cpp)
float Actor::GetCachedDPS() {
    SKD_FN(14068c020);
    Struct_14068c020_process* process = (Struct_14068c020_process*)this->currentProcess;  // src: GUESS (medium)
    if (process) {
        CachedDPSView* cached = (CachedDPSView*)process->cached;
        if (cached && !cached->IsDPSStale()) return cached->dps;
    }
    return Actor_CalculateCachedDPS(this);
}

// sub_140690940  name: Actor::InitiatePickPocketWarning  // src: FO4_PDB (order: between 140690420 and 140690b20; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 482, here 464)
// Tag-scoped dispatch on a1's component at +0xf8: sets TLS tag 0x70, runs virtual/callee sequence, restores tag.
void** Actor::InitiatePickPocketWarning(TESObjectREFR* targetRef /* src: GUESS (low) */) {
    SKD_FN(140690940);
    ModuleTlsBlock** tlsbase = (ModuleTlsBlock**)__readgsqword(0x58);  // TLS block pointer  // src: GUESS (low)
    int* tagSlot = (int*)&tlsbase[g_tls_index]->memContext;  // TLS tag slot (src: GUESS (low))
    TagScope_140690940 tg(tagSlot);  // src: GUESS (low)
    void** result = (void**)((void* (*)(char*))(*(const Actor_vtbl**)(this))->IsInCombat)((char*)this);  // src: GUESS (low)
    if (!(unsigned char)(unsigned long long)result) {
        AIProcess* comp = this->currentProcess;  // component at +0xf8  // src: GUESS (medium)
        this->currentProcess->ClearRunOncePackage(this);
        AIProcess_ClearActionHeadtrackTarget((char*)this->currentProcess, true);
        comp = this->currentProcess;
        TESPackage* compInfo = comp->currentPackage.package;  // src: GUESS (low)
        if (comp && comp->GetPackageThatIsRunning()) {
            TESPackage* pkg = 0;  // src: GUESS (low)
            AIProcess* comp2 = this->currentProcess;  // src: GUESS (low)
            if (comp2)
                pkg = comp2->GetPackageThatIsRunning();
            if (pkg->IsInterruptPackage())
                this->EndDialogue();
        }
        TESPackage* created = (TESPackage*)((unsigned long long* (*)(unsigned param_1))TESPackage_CreatePackage)(0x23);  // CreatePackage  // src: GUESS (medium)
        TESPackage* newPkg = created;  // src: GUESS (medium)
        created->SetPackType(0x23);  // SetPackType
        newPkg->packData.packFlags |= 6u;
        char locBuf[24];  // src: GUESS (low)
        char targBuf[72];  // src: GUESS (low)
        PackageLocation_ctor_a3370(locBuf);
        PackageLocation_SetLocReference(locBuf, targetRef);
        newPkg->SetPackageLocation((PackageLocation*)locBuf);
        PackageTarget_ctor(targBuf);
        newPkg->SetPackageTarget((Struct_1404a5840*)targBuf);
        newPkg->procedureType = 0x29;
        PackageTarget_SetTargType((char*)newPkg->packTarg, 0);
        PackageTarget_SetTargReference((char*)newPkg->packTarg, targetRef);
        PackageTarget_SetTargValue((char*)newPkg->packTarg, 0);
        if (compInfo) {
            // copy flag bit 21 from component info into the new package
            if ((compInfo->packData.packFlags >> 21) & 1)
                newPkg->packData.packFlags |= 0x200000u;
            else
                newPkg->packData.packFlags &= ~0x200000u;
        }
        AIProcess_ComputeLastTimeProcessed((char*)this->currentProcess);  // ComputeLastTimeProcessed
        this->currentProcess->SavePackageToExtraData(this);
        this->PutCreatedPackage(newPkg, 0, true);
        sub_140755980(g_pPlayer);
        PackageTarget_dtor(targBuf);
        result = (void**)PackageLocation_dtor_a3460(locBuf);
    }
    return result;
}

// sub_140690b60  name: Actor::CanActivate  // src: GUESS (confidence: low) (called from TESNPC::Activate; returns 0 with HUD notice when a check blocks activation)
// sub_140690b60: virtual-query gate; if sub_1403a7630 passes, notify via sub_140991a30 and return false, else true.
char Actor::CanActivate_140690b60() {
    SKD_FN(140690b60);
    BGSScene* queried = this->GetCurrentScene();  // src: GUESS (low)
    if ((this->actorState1.lifeState & 0x1E00000) == 0x200000 || ((MenuTopicManager*)MenuTopicManager_pInstance)->waitingToAdvance)
        return 0;
    if (queried) {
        Actor* ctxObj = (Actor*)((char)this->formType == 0x3e ? (void*)this : (void*)0);  // src: GUESS (medium)
        if (sub_1403a7630(queried, ctxObj, 0)) {
            // SendHUDMessage::ShowHUDMessage (sub_140991a30): dedupe the notification
            SendHUDMessage_ShowHUDMessage((const char*)sSceneBlockingActorActivation, 0, true);
            return 0;
        }
    }
    return 1;
}

// sub_1406925f0  name: Actor::SetProcessCachedFloat  // src: GUESS (confidence: low) (writes float at +0x18 of process cached record, then sets dirty bit 0x1000)
// sub_1406925f0 -- store a float at +0x18 of the record (+0x50) of the handle at self+0xf8 and set its 0x1000 dirty flag.
long long Actor::SetProcessCachedFloat(float value /* src: GUESS (high) */) {
    SKD_FN(1406925f0);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process) {
        CachedValues* cached = process->cachedValues;  // src: GUESS (medium)
        if (cached) {
            cached->cachedWalkSpeed = value;
            CachedValues* cached2 = process->cachedValues;  // src: GUESS (low)
            // 0x1000 marks the record dirty
            cached2->flags |= 0x1000u;
            return (long long)cached2;
        }
    }
    return (long long)process;
}

// sub_14069d340  name: Actor::RemoveEnemyFlagFromAllFactions  // src: FO4_PDB (Actor::RemoveEnemyFlagFromAllFactions, Diaphora partial match (Local affinity, ratio 0.715), agrees with candidate rank 1)
// sub_14069d340: walk list at this+0x70 calling sub_1403b4b40 on each node's +0x60 object; if flag bit 11 of +0x204 set, call sub_14069cf00 with global and clear the bit.
long long Actor::RemoveEnemyFlagFromAllFactions() {
    SKD_FN(14069d340);
    Actor* self /* src: GUESS (medium) */ = this;
    // Walk the pending list at +0x70 and notify each entry's object.
    Struct_140339670* node = ExtraDataList_GetPlayerCrimeList(((Struct_14069d340_self_2*)self)->extraList);  // src: GUESS (medium) list head at +0x70
    while (node) {
        if (!node->item) break;
        TESFaction* obj = (TESFaction*)((Struct_14069d340_unk00*)node->item)->faction;  // src: GUESS (medium) node payload object
        if (obj) TESFaction_SetPCAnEnemy(obj, 0);
        node = node->next;
    }
    unsigned flags = self->boolFlags;  // src: GUESS (medium) flag word
    long long result = flags >> 0xB;  // src: GUESS (low) return value
    // Bit 11 requests a path cache invalidation; consume it once.
    if ((flags & 0x800) != 0) {  // bit 11 set
        result = ((long long (*)(long long, char))Actor_ClearCachedFactionFightReaction_9cf00)(((long long)g_pPlayer), 1);
        flags = self->boolFlags;
    }
    self->boolFlags = flags & 0xFFFFF7FFu;  // clear bit 11
    return result;
}

// sub_1406a02f0  name: Actor::SetInDialogueFlag  // src: GUESS (confidence: low) (sets or clears bit 22 of boolFlags; sole caller is a dialogue scene action)
// sub_1406a02f0 -- set/clear bit 22 of the flags word at self+0x204.
unsigned Actor::SetInDialogueFlag(char on /* src: GUESS (medium) */) {
    SKD_FN(1406a02f0);
    unsigned flags = this->boolFlags;  // src: GUESS (low)
    unsigned cleared = flags & 0xFFBFFFFFu;  // src: GUESS (medium) -- bit 22 cleared
    unsigned updated = flags | 0x400000u;  // src: GUESS (medium) -- bit 22 set
    if (!on) updated = cleared;
    this->boolFlags = updated;
    return cleared;  // src: GUESS (low)
}

// sub_1406a0350  name: Actor::SetSpaceTransitionFlag  // src: GUESS (confidence: low) (sets or clears bit 0x2000000 at self+0x204 and returns prior flags; caller is MoveRefToNewSpace)
// sub_1406a0350 -- set/clear bit 25 of the flags word at self+0x204.
unsigned Actor::SetSpaceTransitionFlag(char on /* src: GUESS (medium) */) {
    SKD_FN(1406a0350);
    unsigned flags = this->boolFlags;  // src: GUESS (high)
    unsigned cleared = flags & 0xFDFFFFFFu;  // src: GUESS (high)
    unsigned updated = flags | 0x2000000u;  // src: GUESS (high)
    if (!on) updated = cleared;
    this->boolFlags = updated;
    return cleared;  // src: GUESS (low)
}

// sub_1406a0380  name: Actor::SetNotShowOnStealthMeter  // src: GUESS (confidence: high) (sets the actor flag from the base record flag kDoesntAffectStealthMeter; Papyrus SetNotShowOnStealthMeter forwards to it)
void Actor::SetNotShowOnStealthMeter(bool set /* src: GUESS (high) */) {
    SKD_FN(1406a0380);
    unsigned int* flagWord = &this->boolFlags;  // src: GUESS (medium) flags word at +0x204, not in the shown header
    if (set)
        *flagWord |= 0x04000000u;
    else
        *flagWord &= ~0x04000000u;
}

// sub_1406a03b0  name: Actor::IsImmobile  // src: GUESS (confidence: medium) (race flag 0x200, the immobile flag; such actors are not staggered and guards do not walk back)
// sub_1406a03b0 -- bit 9 of the flags word at (self+0x1f8)->+0x108; returns the pointer (low byte replaced) when null.
char Actor::IsImmobile() {
    SKD_FN(1406a03b0);
    TESRace* p = this->race;
    if (!p) return 0;
    return (p->data.flags & 0x200) != 0;
}

// sub_1406a03d0  name: Actor::CanChildUseObject  // src: FO4_PDB (order: between 14069f990 and 1406a0410; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 44, here 43)
// sub_1406a03d0 -- (a2->+0x40) record: type byte at +0x1a; for types 24, 36, 47 return bit 29 of its flags (+0x10), else true.
bool Actor::CanChildUseObject(TESObjectREFR* refr /* src: GUESS (medium) */) {
    SKD_FN(1406a03d0);
    TESForm* form = refr->data.objectReference;  // src: GUESS (medium)
    unsigned char formType = form->formType;  // src: GUESS (medium) form type byte; TESForm header not shown
    if (formType > 0x2f || !((0x810001000000ull >> formType) & 1)) return true;
    return (form->formFlags >> 29) & 1;
}

// sub_1406a1120  name: Actor::IsTryingToEnterFurniture  // src: FO4_PDB (Actor::IsTryingToEnterFurniture, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 2.29; callees same 0, other 0)
// sub_1406a1120 -- true when the 0x3c000 field of self+0xc8 is non-zero and neither 0xc000 nor 0x1c000.
bool Actor::IsInSpecialMovementState() {
    SKD_FN(1406a1120);
    unsigned stateBits = *(unsigned*)(&this->actorState1) & 0x3c000u;  // src: GUESS (medium) actorState1 at 0xc8 read as a dword
    return stateBits != 0 && stateBits != 0xc000u && stateBits != 0x1c000u;
}

// sub_1406a15e0  name: Actor::IsinDialogue  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::IsinDialogue: true if the current package has the type 0x1c (dialogue))
// sub_1406a15e0 -- bool: this->+0xf8 resolves (sub_1406e9a80) to an object whose type byte (+0x24) is 0x1c.
bool Actor::IsinDialogue() {
    SKD_FN(1406a15e0);
    if (this->currentProcess) {
        TESPackage* pkg = this->currentProcess->GetPackageThatIsRunning();  // src: GUESS (medium)
        if (pkg && (pkg->packData.packType) == 0x1c) return true;
    }
    return false;
}

// sub_1406a22d0  name: Actor::GetDetectionState  // src: FO4_PDB (order: between 1406a2150 and 1406a23c0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 42, here 42)
// sub_1406a22d0 -- if this->+0xf8: l = sub_1406ff530(it, target) (the process's knowledge of `target`);
// return l ? l->+0x20 : 0
// 2026-11-12: retail forwards rdx (target) untouched; the one-parameter version passed whatever rdx held to the
// knowledge binary search (sub_14071e100 keys on target->formID).
DetectionState* Actor::GetDetectionState(Actor* target) {
    SKD_FN(1406a22d0);
    if (this->currentProcess != 0) {
        ActorKnowledge* knowledge = (ActorKnowledge*)AIProcess_GetActorKnowledge(this->currentProcess, target);  // src: GUESS (medium)
        if (knowledge != 0) return knowledge->detectionState;
    }
    return nullptr;
}

// sub_1406a5bf0  name: Actor::RequestRotate  // src: FO4_PDB (order: between 1406a58b0 and 1406a6050; same size, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 188, here 188)
// sub_1406a5bf0 -- bool: true (skip) unless the ref passes sub_1406878c0, has the right flag bits (+0xc8 & 0x1c0000
// is 0 or 0xc0000) and no active +0xf8 record; otherwise forward the position + float arg to
// sub_140790ef0(sub_1406a5540((Actor*)this), &pos, t).
bool Actor::RequestRotate(float* pos /* src: GUESS (medium) */, float t /* src: GUESS (low) */) {
    SKD_FN(1406a5bf0);
    // Early-out: the ref must pass the validity check before any flag test.
    if (!Actor_CanMove(this)) return true;
    unsigned flagBits = this->actorState1.lifeState & 0x1c0000;  // src: GUESS (medium)
    if (flagBits != 0 && flagBits != 0xc0000) return true;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process && (process->processLevel) == 0) {
        char scratch[8];  // src: GUESS (low)
        if (*process->GetLookAtTargetHandle((int*)scratch) != 0) return true;
    }
    // Copy the position so the callee gets a local buffer.
    float posCopy[3];  // src: GUESS (low)
    posCopy[0] = pos[0];
    posCopy[1] = pos[1];
    posCopy[2] = pos[2];
    return this->GetCurrentActorMover()->RequestRotateActor(posCopy, t);
}
