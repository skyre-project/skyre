// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/TESBoundObject.h"
#include "types/MiddleHighProcessData.h"
#include "types/AIProcess.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "types/TESPackage.h"
#include "types/HighProcessData.h"
#include "types/Actor.h"
#include <stdint.h>
#include "mem_ref_release_rwlock_read_spin.h"
#include "types/BGSEquipSlot.h"
#include "types/InventoryEntryData.h"
#include "types/ActorEquipManager.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/PackageLocation.h"
#include "types/ActorState.h"
#include "types/Character.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "ref_handle.h"
#include "mem_tag_ref20_spin_guards.h"
#include "global_names.h"  // global names
#include "types/MuzzleFlashEntry.h"

namespace {
// Struct_ObjRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ObjRef_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140718750_pkgState_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140718750_pkgState_2 {
    unsigned char _pad_0[0xE0];
    float warningTimer;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140718750_pkgState_2) == 0xE4, "Struct_140718750_pkgState_2 layout");
}

namespace {
// Struct_1406f26e0_cachedEvent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f26e0_cachedEvent {
    unsigned char _pad_0[0x10];
    float timestamp;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f26e0_cachedEvent) == 0x14, "Struct_1406f26e0_cachedEvent layout");
}

namespace {
// Struct_1406f26e0_DAT_1420a44d0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f26e0_DAT_1420a44d0 {
    unsigned char _pad_0[0x8];
    float expireTime;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f26e0_DAT_1420a44d0) == 0xC, "Struct_1406f26e0_DAT_1420a44d0 layout");
}

namespace {
// Struct_140718750_pendingRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140718750_pendingRef {
    unsigned char _pad_0[0x204];
    unsigned int boolFlags;  // 204  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140718750_pendingRef) == 0x208, "Struct_140718750_pendingRef layout");
}

namespace {
// Struct_140732a80_curRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140732a80_curRef {
    unsigned char _pad_0[0x40];
    char* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140732a80_curRef) == 0x48, "Struct_140732a80_curRef layout");
}
// Opaque_1406f45c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f45c0_ctx;
// Opaque_1406a57e0_e: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a57e0_e;

namespace {
// Struct_1406f12d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f12d0_obj {
    unsigned char _pad_0[0x54];
    unsigned int positionX;                 // 54  src: GUESS (low)
    unsigned int positionY;                 // 58  src: GUESS (low)
    unsigned int positionZ;                 // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f12d0_obj) == 0x60, "Struct_1406f12d0_obj layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
namespace {
struct ObjRef {
    char* p;
    __forceinline ~ObjRef() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_ObjRef_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_ObjRef_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" float TESObjectREFR_GetDistanceSqFromPoint(char* a, char* b);  // 1402f40e0
extern "C" TESWorldSpace* TESPackage_GetLocationWorld(TESPackage* self, Actor* target, long long extraFirst, long long extraSecond);  // 140499cf0
extern "C" TESObjectCELL* TESPackage_GetLocationCell(TESPackage* self, Actor* target, long long param_3, long long param_4);  // 140499f50
extern "C" unsigned char Actor_SetPathfindingGoal_a57e0(Actor* self, void* a, TESObjectCELL* b, TESWorldSpace* c, float d, Opaque_1406a57e0_e* e);
extern "C" void AIProcess_SetCurrentActionComplete(char* self, bool flag);  // 1406e96b0
extern "C" bool AIProcess_GetCurrentActionComplete(char* a);  // 1406e96e0
extern "C" void AIProcess_SetTargetActivated(char* self, bool flag);  // 1406ea920
extern "C" void sub_1406f1f50(void* unused, void* obj);
extern "C" void AIProcess_ClearFurniture(long long self, long long param_2);  // 14071fec0
extern "C" void AIProcess_SetRunOncePackage(char* self, void* a, void* b);  // 140721f70
extern "C" unsigned* AIProcess_GetOccupiedFurniture(AIProcess* self, unsigned* out);  // 140725300
extern "C" unsigned char AIProcess_CalculateFurnitureEntryPointandAnimation(AIProcess* process, long long* targetRef);  // 140725400
extern "C" float DAT_1419216d8;
extern "C" float DAT_141b5bea4;
extern "C" unsigned DAT_14219e55c;
extern "C" void* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct RefGuard_1406f1bf0 {
    char* held;  // src: GUESS (medium)
    __forceinline RefGuard_1406f1bf0(unsigned* h, char** slot) {
        *slot = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer(h, slot);
        held = *slot;
    }
    __forceinline ~RefGuard_1406f1bf0() {
        if (held) {
            char* rc = held + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" float DAT_14324430c;
extern "C" char DAT_1420a44d0[];
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
namespace {
// Struct_140718750_pkgState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140718750_pkgState {
    unsigned char _pad_0[0x24];
    char unk24;  // 24
    unsigned char _pad_25[0xBB];
    float unkE0;  // E0
    unsigned char _pad_E4[0x4];
};
static_assert(sizeof(Struct_140718750_pkgState) == 0xE8, "Struct_140718750_pkgState layout");
}
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(AIProcess* self, Actor* actor, unsigned p3, unsigned p4, long long form, Opaque_1406f45c0_ctx* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);
extern "C" void TrespassPackage_ModWarning(char* a, char* b);  // 1407c2fe0
extern "C" unsigned DAT_14369a278;
extern "C" float DAT_1420a02c8;
namespace {
struct RefRel {
    char* p;
    ~RefRel() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void AIProcess_ClearTarget(void* self);  // 1406e97b0
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* id, void* outPtr);  // 14017ed00
extern "C" void AIProcess_GetTargetForPackage(AIProcess* self, TESObjectREFR* arg, TESPackage* obj, void* pref);  // 140729100
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" void ExtraDataList_GetContainerReferenceHandle(void* p, void* out);  // 140164c80
extern "C" void TESObjectREFR_SetTargeted(void* ref, bool b);  // 1402e4920
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(void** self);  // 1402f3e00
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, unsigned* out);  // 1402f60c0
extern "C" unsigned char TESObjectREFR_GetMarkerUsed(char* self, unsigned a, unsigned char flag);  // 1402ff030
extern "C" bool TESObjectREFR_SetMarkerUsed(TESObjectREFR* self, unsigned param_2, void** expectedOwner, char create, char skipOwnerCheck);  // 1402ff270
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" unsigned BSFaceGenAnimationData_ToggleCompositeEffect(BSFaceGenAnimationData* s, char a, char b);  // 140424410
extern "C" unsigned* TESPackage_GetLocationCoord(TESPackage* self, unsigned* outPos, long long* target, void* param_4);  // 14049a190
extern "C" int PackageLocation_GetLocType(char* a);  // 1404a3480
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" bool Actor_DidPathingFail(Character* self);  // 1406a69e0
extern "C" void ActorEquipManager_UnequipItem(ActorEquipManager* a, Actor* b, void* c, void* d);  // 1406dc980
extern "C" void ActorState_DoSetMoveMode(ActorState* self, unsigned short val);  // 1406e1490
extern "C" void AIProcess_SetProcedureIndexRunning(AIProcess* self, int v);  // 1406e9ae0
extern "C" unsigned char AIProcess_SetupPathFinding(AIProcess* unused, Actor* obj, void* a, TESObjectCELL* b, TESWorldSpace* c);  // 1406eb870
extern "C" void AIProcess_ProcessRemoveWorn(char* self, Actor* child, unsigned char postHook);  // 1407202f0
extern "C" void AIProcess_AlignToFurnitureAndAddPostAnimSitSleep(AIProcess* self, Actor* p);  // 140722b70
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* a, Actor* b, unsigned int c, unsigned int* d, unsigned int e);  // 1407246a0
extern "C" void AIProcess_SetFurniture(char* a, char* b, char* c);  // 140726fe0
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" int TESPackage_GetProcedureCountForType(unsigned int a);  // 140779d70
extern "C" void* RTDynamicCast_a97da(void* p, long offset, void* from, void* to, int isRef);  // 1415a97da
extern "C" float DAT_14209fe48;
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" void* DAT_1431a42f8;
extern "C" void* DAT_1431df270;
extern "C" void AIProcess_ProcessActivate_MiddleHigh(AIProcess* self, char* b, unsigned c);  // 14072f420
extern "C" unsigned char TESFurniture_CanSitOn(char* p);  // 14026e680
namespace {
struct RefRel_140732a80 {
    char* p;
    RefRel_140732a80() : p(0) {}
    ~RefRel_140732a80() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1406ebf20_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ebf20_refObj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406ebf20_refObj) == 0x18, "Struct_1406ebf20_refObj layout");
}
extern "C" TESPackage* AIProcess_GetRunOncePackage(void*);  // 140721f50
extern "C" int* PackageTarget_GetTargReference(void*, void*);  // 1404a6610
extern "C" void AIProcess_SetTarget_MiddleHigh(void*, Actor*, int*);  // 140720440
extern "C" char DAT_143275608[];
#pragma optimize("t", on)
extern "C" float DAT_1420a0f40;
extern "C" float DAT_1420b7128;

// sub_1406f12d0  name: AIProcess::SetLastSeenLocationFromTarget  // src: LE_MAP (?SetLastSeenLocationFromTarget@AIProcess@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406f12d0: if a1->+0x10 set, fetch object via sub_14017ebe0(a1+0x114), copy 3 dwords into a1->+8 (+0xe0..+0xe8), then release the object's refcount.
void AIProcess::UpdateMiddleHighTargetLocation() {
    SKD_FN(1406f12d0);
    AIProcess* self = this;
    if (self->high) {
        ObjRef objRef;  // src: GUESS (medium) (scoped refcount guard)
        objRef.p = 0;
        Struct_1406f12d0_obj* obj = 0;  // src: GUESS (low) (object fetched by handle)
        BSPointerHandleManagerInterface_GetSmartPointer(&self->target, (char**)&obj);
        objRef.p = (char*)obj;
        if (obj) {
            // middleHigh data receives the target's position dwords (+0x54..+0x5C)
            MiddleHighProcessData* middleHighData = self->middleHigh;  // src: GUESS (medium)
            *(unsigned int*)&middleHighData->lastSeenPosition.x = obj->positionX;
            *(unsigned int*)&middleHighData->lastSeenPosition.y = obj->positionY;
            *(unsigned int*)&middleHighData->lastSeenPosition.z = obj->positionZ;
        }
    }
}

// sub_1406f1bf0  name: AIProcess::ProcessSandman  // src: FO4_PDB (?ProcessSandman@AIProcess@@QEAAXPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406f1bf0: AI/package target handle resolution and movement dispatch
void AIProcess::ProcessSandman(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1406f1bf0);
    AIProcess* const self_ = this;
    if (!self_->high)
        return;

    if ((*(unsigned char*)&actor->actorState2.weaponState & 0xE0) != 0) {
        actor->DrawWeaponMagicHands(0);
        return;
    }

    TESPackage* runningPackage = self_->GetPackageThatIsRunning();  // src: GUESS (low)
    TESObjectREFR* slot;  // src: GUESS (medium) (target handle lookup result)
    RefGuard_1406f1bf0 g((unsigned*)&this->target, (char**)&slot);
    TESObjectREFR* pickedRef = (TESObjectREFR*)g.held;  // src: GUESS (medium)
    if (!pickedRef) {
        // Handle was empty; re-resolve it once before giving up
        self_->SetTargetForPackage(actor);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (char**)&slot);
        pickedRef = slot;
        g.held = (char*)pickedRef;
    }

    if (pickedRef && (pickedRef->formFlags & 0x820) == 0 &&
        !pickedRef->IsDead(0)) {
        Actor* targetActor = nullptr;  // src: GUESS (low)
        if (pickedRef->formType == 0x3E)
            targetActor = (Actor*)pickedRef;

        float furnitureDistSq = 0.0f;  // src: GUESS (low)
        unsigned tmp1;  // src: GUESS (low)
        if (*AIProcess_GetOccupiedFurniture(self_, &tmp1) != BSUntypedPointerHandle_16_10_hNull) {
            furnitureDistSq = TESObjectREFR_GetDistanceSqFromPoint((char*)actor, (char*)&self_->middleHigh->furniturePathPoint);
        }

        if (!(furnitureDistSq > kFloat_1600) && AIProcess_GetCurrentActionComplete((char*)this)) {
            HighProcessData* highPtr = self_->high;
            if (highPtr && highPtr->pickNewIdle != 0) {
                self_->AddToProcedureIndexRunning(actor, 1);
                AIProcess_SetTargetActivated((char*)this, true);
                if ((void*)actor == TESObjectREFR_pPlayerRefr) {
                    g_pPlayer->SetAIDriven(0);
                }
                sub_1406f1f50(this, targetActor);
                AIProcess_ClearFurniture((long long)actor->currentProcess, (long long)g_pPlayer);
                targetActor->EndInterruptPackage(0);
            }
        } else {
            unsigned tmp2;  // src: GUESS (low)
            if (*AIProcess_GetOccupiedFurniture(self_, &tmp2) == BSUntypedPointerHandle_16_10_hNull) {
                self_->SetupSpecialIdle(actor, 0x40, 0, 1, 0, 0);
            } else {
                float* middlePos = (float*)&self_->middleHigh->furniturePathPoint;  // src: GUESS (medium)
                if (NiPoint3_ZERO == middlePos[0] && g_HighProcessData_ctor_float == middlePos[1] && g_HighProcessData_ctor_float_2 == middlePos[2]) {
                    AIProcess_CalculateFurnitureEntryPointandAnimation((AIProcess*)(*(long long*)&actor->currentProcess), (long long*)actor);
                } else if ((void*)actor != g_pPlayer) {
                    TESWorldSpace* walkWorld = runningPackage->GetLocationWorld(actor, 0, 0);  // src: GUESS (low)
                    TESObjectCELL* walkCell = runningPackage->GetLocationCell(actor, 0, 0);  // src: GUESS (low)
                    Actor_SetPathfindingGoal_a57e0(actor, &self_->middleHigh->furniturePathPoint, walkCell, walkWorld, kFloat_40, nullptr);
                } else {
                    (*(const Actor_vtbl**)(actor))->SetPosition(actor, middlePos, true);
                    actor->SetHeading((*(float*)&self_->middleHigh->currentFurnitureSubgraphID));
                    self_->SetupSpecialIdle(actor, 0x40, 0, 1, 0, 0);
                    AIProcess_SetCurrentActionComplete((char*)this, true);
                }
            }
        }
    } else {
        g_pPlayer->StopInteractingQuick(1);
        self_->AddToProcedureIndexRunning(actor, 1);
        AIProcess_SetRunOncePackage((char*)actor->currentProcess, nullptr, g_pPlayer);
        g_pPlayer->SetAIDriven(0);
    }
}

// sub_1406f26e0  name: AIProcess::CheckForExpiredDetectionEvent  // src: LE_MAP (?CheckForExpiredDetectionEvent@AIProcess@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 2.3 above the next one)
// sub_1406f26e0: drop the cached object at (owner+0x3d8) when its timestamp is too old.
void AIProcess::CheckForExpiredDetectionEvent() {
    SKD_FN(1406f26e0);
    HighProcessData* owner = this->high;  // src: GUESS (medium)
    if (owner) {
        DetectionEvent* cachedEvent = owner->actorsGeneratedDetectionEvent;  // src: GUESS (medium)
        if (cachedEvent) {
            // timestamp at +0x10 is compared against the setting's threshold
            if (AITimer_fTimer - ((Struct_1406f26e0_cachedEvent*)cachedEvent)->timestamp > ((Struct_1406f26e0_DAT_1420a44d0*)Setting_fDetectionEventExpireTime)->expireTime) {
                owner->actorsGeneratedDetectionEvent = 0;
                operator_delete_sized(cachedEvent, 0x18);
            }
        }
    }
}

// sub_1406ff470  name: AIProcess::GetLightLevel  // src: GUESS (confidence: medium) (reads high-process pointer at +0x10, returns float at +0x3a8, zero if null; GetDetected caller sugge)
// sub_1406ff470: float at owner+0x3a8 (owner at +0x10), 0 if no owner.
float AIProcess::GetLightLevel() {
    SKD_FN(1406ff470);
    HighProcessData* owner = this->high;
    if (!owner) return 0.0f;
    return owner->lightLevel;
}

// sub_1406ff4b0  name: AIProcess::GetLookAtTargetHandle  // src: GUESS (confidence: medium) (reads self->high field at 0x17c, writes it to out, else default handle)
// sub_1406ff4b0: *out = owner ? *(int*)(owner+0x17c) : default handle; returns out.
int* AIProcess::GetLookAtTargetHandle(int* out /* src: GUESS (high) */) {
    SKD_FN(1406ff4b0);
    HighProcessData* owner = this->high;  // src: GUESS (medium)
    if (owner)
        *out = owner->pathLookAtTarget;
    else
        *out = (BSUntypedPointerHandle_16_10_hNull);
    return out;
}

// sub_140718750  name: AIProcess::ProcessWarning_High  // src: LE_MAP (?ProcessWarning_High@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140718750: per-actor pending-state update; releases a ref-counted handle on exit
void AIProcess::ProcessPendingPackage(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(140718750);
    // sub_1406e9a80 = AIProcess::GetInstanceDataThatIsRunning
    TESPackage* pkgState = this->GetPackageThatIsRunning();  // src: GUESS (low)
    char* handleOut = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &handleOut);
    char* pending = handleOut;  // src: GUESS (medium)
    if (!pending) {
        // sub_1407200b0 = AIProcess::SetTargetForPackage
        this->SetTargetForPackage(actor);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &handleOut);
        pending = handleOut;
    }
    // releases the ref-counted handle when this scope exits
    RefRel releaseGuard;  // src: GUESS (medium)
    releaseGuard.p = pending;
    if (pending) {
        Struct_140718750_pendingRef* pendingRef = 0;  // src: GUESS (low)
        if (*(pending + 0x1A) == 0x3E)
            pendingRef = (Struct_140718750_pendingRef*)pending;
        if (pendingRef) {
            if (pkgState && (char)pkgState->packData.packType == 0x17) {
                if ((pendingRef->boolFlags >> 12) & 1) {
                    if ((((Struct_140718750_pkgState_2*)pkgState)->warningTimer) > 0.0f)
                        goto done;
                    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
                    tlsBlock->crimeVictim = 0;
                    actor->StopCurrentDialogue();
                    // sub_1406f0a20 = AIProcess::SetupSpecialIdle
                    this->SetupSpecialIdle(actor, 0x60u, 0LL, 1, 0, 0LL);
                    // sub_1406f45c0 = Actor::DispatchTopicEvent
                    AIProcess_ProcessGreet_f45c0(this, actor, 3u, 0x31u, (long long)g_pPlayer, 0, 0, 0, 0, 0);
                    (((Struct_140718750_pkgState_2*)pkgState)->warningTimer) = fAITrespassWarningTimer + (((Struct_140718750_pkgState_2*)pkgState)->warningTimer);
                    TrespassPackage_ModWarning((char*)pkgState, (char*)1);
                    // sub_1406e9b70 = AIProcess::AddToProcedureIndexRunning
                    this->AddToProcedureIndexRunning(actor, -1);
                    goto done;
                }
            } else {
                actor->StopCurrentDialogue();
                unsigned procedure = 0x26;  // src: GUESS (low)
                if ((char)pkgState->packData.packType != 0x22)
                    procedure = 0x29;
                AIProcess_ProcessGreet_f45c0((AIProcess*)(*(long long*)&actor->currentProcess), actor, 3u, procedure, (long long)pendingRef, 0, 0, 0, 1, 0);
            }
            this->AddToProcedureIndexRunning(actor, 1);
        }
    }
done:;
}

// sub_1407200b0  name: AIProcess::SetTargetForPackage  // src: FO4_PDB (AIProcess::SetTargetForPackage, callerprop (fixpoint) sim 0.74)
// sub_1407200b0 -- bool "resolve + apply" on this (arg = key/handle). Two modes keyed by this->+8:
//  * this->+8 == 0: b = this->+0x20; id = DAT_14219e55c; sub_14017ed00(&id,&ref) fills a ref-counted ptr; sub_140729100((AIProcess*)this, arg, (TESPackage*)b, &ref);
//    tmp = (ref && !(ref->+0x28 & 0x3ff)) ? DAT_14219e55c : sub_14017e640(&tmp, ref); sub_1406e9750((AIProcess*)this, arg, &tmp); true iff ref != 0.
//  * else: sub_1406e97b0(this); obj = sub_1406e9a80((AIProcess*)this) (must have +0x40 set or type byte(+0x24) in {0xc,0xd}); same ref dance with obj;
//    then if ref: when ref flag bit21 is set -> sub_1406e97b0(this), false; else (bit5 -> sub_140164c80(ref+0x70,&v); if v: sub_1406e9750((AIProcess*)this, arg, &v)),
//    copy ref's three floats (+0x54..) into this->+8 obj +0xe0.., sub_1402e4920(ref,1), true.
// ref is released at scope end. Compile: -EHs.
bool AIProcess::SetTargetForPackage(Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(1407200b0);
    if (this->middleHigh == nullptr) {
        TESPackage* pkg = this->currentPackage.package;  // src: GUESS (medium) package handle
        unsigned formId = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) key handle
        RefGuard g;  // src: GUESS (low) scope-owned ref guard
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&formId, &g.p);
        AIProcess_GetTargetForPackage(this, apActor, pkg, &g.p);
        TESObjectREFR* ref = (TESObjectREFR*)g.p;  // src: GUESS (medium) ref-counted target [retyped ref -> TESObjectREFR: GUESS (confidence: medium), read off the code]
        unsigned tmpHandle;  // src: GUESS (low) resolved handle
        if (ref && (ref->_refCount & 0x3ff) == 0)
            tmpHandle = BSUntypedPointerHandle_16_10_hNull;
        else
            CreateRefHandle(&tmpHandle, ref);
        this->SetTarget(apActor, &tmpHandle);
        if (!ref) return false;
        return true;
    }
    AIProcess_ClearTarget(this);
    TESPackage* obj = this->GetPackageThatIsRunning();  // src: GUESS (medium) package from this
    if (!obj) return false;
    if (obj->packTarg == 0 && (unsigned char)((unsigned char)obj->packData.packType - 0xc) > 1) return false;
    unsigned formId = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) key handle
    RefGuard g;  // src: GUESS (low) scope-owned ref guard
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&formId, &g.p);
    AIProcess_GetTargetForPackage(this, apActor, obj, &g.p);
    TESObjectREFR* ref = (TESObjectREFR*)g.p;  // src: GUESS (medium) ref-counted target
    unsigned tmpHandle;  // src: GUESS (low) resolved handle
    if (ref && (ref->_refCount & 0x3ff) == 0)
        tmpHandle = BSUntypedPointerHandle_16_10_hNull;
    else
        CreateRefHandle(&tmpHandle, ref);
    this->SetTarget(apActor, &tmpHandle);
    bool res = false;  // src: GUESS (low) success flag returned
    if (ref) {
        unsigned flags = ref->formFlags;  // src: GUESS (medium) object flags
        if (((flags >> 21) & 1) == 0) {
            if ((flags >> 5) & 1) {
                unsigned v[2];  // src: GUESS (low) out pair
                ExtraDataList_GetContainerReferenceHandle(&ref->extraList, &v[0]);
                if (v[0] != 0) {
                    v[1] = v[0];
                    this->SetTarget(apActor, &v[1]);
                }
            }
            MiddleHighProcessData* o = this->middleHigh;  // src: GUESS (medium) cached-state object
            // copy the three cached floats from ref into middleHigh
            o->lastSeenPosition.x = ref->data.location.x;
            o->lastSeenPosition.y = ref->data.location.y;
            o->lastSeenPosition.z = ref->data.location.z;
            TESObjectREFR_SetTargeted(ref, true);
            res = true;
        } else {
            AIProcess_ClearTarget(this);
        }
    }
    return res;
}

namespace {
namespace travel {
enum PackageType : uint8_t { kSleep = 4,
                             kWander = 5 };  // PACKAGE_DATA::packType
constexpr uint32_t kMustReachLocation = 4;  // PACKAGE_DATA::packFlags
constexpr uint32_t kUnkModifiedFlag = 1 << 21;  // ActorPackage::modifiedPackageFlag
constexpr uint8_t kWeapon = 0x29;  // TESForm::formType
constexpr int kLocationUnk3 = 3;  // the type of a PackageLocation

// The sit or sleep state in ActorState::actorState1
constexpr unsigned kSitSleepStateShift = 14;
constexpr unsigned kSitSleepStateMask = 0xF;
enum SitSleepState : unsigned { kNormal = 0,
                                kWantsToSit = 1,
                                kIsSitting = 3,
                                kWantsToSleep = 5,
                                kIsSleeping = 7 };

__forceinline bool IsSittingOrSleeping(unsigned state) { return state == kIsSitting || state == kIsSleeping; }

__forceinline void Find(uint32_t* handle, refhandle::ReferencePointer* reference) {
    BSPointerHandleManagerInterface_GetSmartPointer(handle, (char**)&reference->object);
}

__forceinline unsigned HandleOf(TESObjectREFR* reference) {
    if (!(reference->_refCount & 0x3FF))
        return BSUntypedPointerHandle_16_10_hNull;
    unsigned handle;
    CreateRefHandle(&handle, reference);
    return handle;
}

__forceinline bool IsFurniture(TESObjectREFR* reference) { return reference && TESObjectREFR_IsFurniture_ffa40((char*)reference); }

__forceinline bool IsAtLocation(TESPackage* package, Actor* actor) {
    return (uint8_t)package->IsActorAtLocation(actor, false, -1.0f, false) != 0;
}

__forceinline bool HasPathingFailed(Actor* actor) { return Actor_DidPathingFail((Character*)actor); }

// Makes the actor walk to the package's location, or to a place in the same world.
__forceinline bool WalkToLocation(AIProcess* process, Actor* actor, TESPackage* package) {
    TESWorldSpace* world = TESPackage_GetLocationWorld(package, actor, 0, 0);
    TESObjectCELL* cell = TESPackage_GetLocationCell(package, actor, 0, 0);
    unsigned position[3];
    return AIProcess_SetupPathFinding(process, actor, TESPackage_GetLocationCoord(package, position, (long long*)actor, nullptr), cell, world) != 0;
}

__forceinline bool WalkToFurniture(AIProcess* process, Actor* actor, TESPackage* package) {
    const clib::NiPoint3& place = process->middleHigh->furniturePathPoint;
    if (NiPoint3_ZERO == place.x && g_HighProcessData_ctor_float == place.y && g_HighProcessData_ctor_float_2 == place.z)
        return true;
    TESWorldSpace* world = TESPackage_GetLocationWorld(package, actor, 0, 0);
    TESObjectCELL* cell = TESPackage_GetLocationCell(package, actor, 0, 0);
    return AIProcess_SetupPathFinding(process, actor, &process->middleHigh->furniturePathPoint, cell, world) != 0;
}

// Looks for a free place of the furniture and walks there; if there is none, the package goes back by one step.
__forceinline void GoToFurniture(AIProcess* process, Actor* actor, TESPackage* package, TESObjectREFR* furniture, bool isOccupied) {
    refhandle::ReferencePointer wanted;
    Find(&process->middleHigh->occupiedFurniture, &wanted);
    if (!isOccupied) {
        process->middleHigh->occupiedFurniture = HandleOf(furniture);
        Find(&process->middleHigh->occupiedFurniture, &wanted);
    }
    if (wanted.object && AIProcess_CalculateFurnitureEntryPointandAnimation(process, (long long*)actor)) {
        WalkToFurniture(process, actor, package);
        return;
    }
    process->ClearFurniture(actor);
    AIProcess_SetProcedureIndexRunning(process, TESPackage_GetProcedureCountForType(package->procedureType) - 1);
}

// Follows the actor that is the package's location, when it has moved far enough (fAIRandomizeInitialLocationMinRadius) or the
// actor stands still too far away.
__forceinline void FollowActor(AIProcess* process, Actor* actor, TESPackage* package, float distanceSquared, float radius) {
    if (!package->packLoc || !package->packLoc->GetLocReference())
        return;
    auto* leader = (Actor*)RTDynamicCast_a97da(package->packLoc->PackageLocation::GetLocReference(), 0, desc_1420de278, desc_1420df628, 0);
    if (!leader)
        return;
    const clib::NiPoint3& now = leader->data.location;
    const clib::NiPoint3& last = process->middleHigh->lastSeenPosition;
    const float z = last.z - now.z;
    const float y = last.y - now.y;
    const float x = last.x - now.x;
    const float moved = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y + z * z)));
    if (!(moved > fAIMoveDistanceToRecalcFollowPath) && !(distanceSquared > radius * radius && Actor_IsPathingComplete(actor)))
        return;
    TESObjectCELL* cell = leader->parentCell;
    if (AIProcess_SetupPathFinding(process, actor, &leader->data.location, cell, TESObjectREFR_GetWorldSpace((void**)leader)))
        process->middleHigh->lastSeenPosition = leader->data.location;
}

__forceinline void TravelOn(AIProcess* process, Actor* actor, TESPackage* package, TESObjectREFR* location, bool isOccupied, unsigned sitSleepState,
                            float distanceSquared, float radius) {
    if (IsSittingOrSleeping(sitSleepState))
        actor->InitiateGetUpPackage();
    else if (IsFurniture(location))
        GoToFurniture(process, actor, package, location, isOccupied);
    else
        FollowActor(process, actor, package, distanceSquared, radius);
}

__forceinline void PutAwayWeapon(Actor* actor, InventoryEntryData* entry, void* (*getSlot)()) {
    if (entry && entry->object && entry->object->formType == kWeapon)
        ActorEquipManager_UnequipItem((ActorEquipManager*)ActorEquipManager_pInstance, actor, entry, getSlot());
}

// Once per package, the actor takes the weapons out of the hands.
__forceinline void PutAwayWeapons(AIProcess* process, Actor* actor) {
    const auto& current = process->currentPackage;
    if (!current.package)
        return;
    uint8_t& hasDoneSo = ((uint8_t*)&process->middleHigh->aimingTarget)[1];
    if (hasDoneSo || !(current.modifiedPackageFlag & kUnkModifiedFlag))
        return;
    hasDoneSo = 1;
    PutAwayWeapon(actor, process->middleHigh->rightHand, BGSEquipSlot_GetRightHandSlot);
    if (process->middleHigh)
        PutAwayWeapon(actor, process->middleHigh->leftHand, BGSEquipSlot_GetLeftHandSlot);
}

__forceinline void SetSitSleepState(AIProcess* process, Actor* actor, SitSleepState state) {
    unsigned furniture = process->middleHigh->occupiedFurniture;
    SitSleepIdleHandlerHelper_SetActorSitSleepState(process, actor, state, &furniture, process->middleHigh->currentFurnitureMarkerID);
}

// Puts the actor into the furniture without any animation.
__forceinline void PlaceInFurniture(AIProcess* process, Actor* actor, const TESPackage* package, TESObjectREFR* furniture) {
    unsigned handle[2];
    AIProcess_SetFurniture((char*)process, (char*)actor, (char*)TESObjectREFR_GetHandle_f60c0(furniture, handle));
    AIProcess_CalculateFurnitureEntryPointandAnimation(process, (long long*)actor);
    actor->SetHeading(*(const float*)&process->middleHigh->currentFurnitureSubgraphID);  // the heading of the place
    TESObjectREFR_SetMarkerUsed(furniture, process->middleHigh->currentFurnitureMarkerID, (void**)actor, true, true);
    actor->SetPosition((unsigned*)&process->middleHigh->furniturePathPoint, true);
    if (package->packData.packType != kSleep) {
        SetSitSleepState(process, actor, kWantsToSit);
        SetSitSleepState(process, actor, kIsSitting);
        return;
    }
    SetSitSleepState(process, actor, kWantsToSleep);
    AIProcess_SetProcedureIndexRunning(actor->currentProcess, 1);
    AIProcess_ProcessRemoveWorn((char*)actor->currentProcess, actor, 0);
    if (BSFaceGenAnimationData* face = actor->GetFaceGenAnimationData())
        BSFaceGenAnimationData_ToggleCompositeEffect(face, 1, 0);
    SetSitSleepState(process, actor, kIsSleeping);
}

// The actor turns as the location says, or as at the start.
__forceinline void Turn(Actor* actor, const TESObjectREFR* location) {
    clib::NiPoint3 startingAngle;
    actor->SetHeading(location ? location->data.angle.z : ((const clib::NiPoint3*)actor->GetStartingAngle(&startingAngle))->z);
}

// What there is to do at the location. True if the package can go on.
__forceinline bool Arrive(AIProcess* process, Actor* actor, TESPackage* package, TESObjectREFR* location, unsigned sitSleepState, bool advances) {
    PutAwayWeapons(process, actor);
    if (IsFurniture(location)) {
        if (IsSittingOrSleeping(sitSleepState))
            return advances;
        if (PlayerCharacter_IsSleepingorResting((char*)g_pPlayer))
            PlaceInFurniture(process, actor, package, location);
        else
            AIProcess_AlignToFurnitureAndAddPostAnimSitSleep(process, actor);
        return false;
    }
    const bool isMarker = location && (void*)location->data.objectReference == pXMarkerHeading;
    if (isMarker || (package->packLoc && PackageLocation_GetLocType((char*)package->packLoc) == kLocationUnk3)) {
        if (!HasPathingFailed(actor) && sitSleepState == kNormal)
            Turn(actor, location);
    }
    return advances && !(HasPathingFailed(actor) && (package->packData.packFlags & kMustReachLocation));
}
}  // namespace travel
}  // namespace

// sub_14072e2b0  name: AIProcess::ProcessTravel_MiddleHigh  // src: LE_MAP (?ProcessTravel_MiddleHigh@AIProcess@@AAEXPAVActor@@_N1H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// The step of an actor's package that goes to the package's location: walks there, sits or lies down if it is a piece of furniture,
// and turns the right way. No caller uses the result.
unsigned char AIProcess::ProcessTravel_MiddleHigh(Actor* actor /* src: GUESS (medium) */, bool startsAgain, bool advances, unsigned short speed) {
    SKD_FN(14072e2b0);
    using namespace travel;
    constexpr float kWanderRadius = 20.0f;
    TESPackage* package = this->GetPackageThatIsRunning();
    if ((startsAgain && !IsAtLocation(package, actor)) ||
        (Actor_IsPathingComplete(actor) && !IsAtLocation(package, actor) && !HasPathingFailed(actor))) {
        ActorState_DoSetMoveMode(&static_cast<ActorState&>(*actor), speed);
        if (!WalkToLocation(this, actor, package))
            return 0;
    }
    unsigned position[3];
    const float distanceSquared = TESObjectREFR_GetDistanceSqFromPoint((char*)actor, (char*)package->GetLocationCoord(position, (long long*)actor, nullptr));
    float radius = package->GetPackageRadiusActorToLocation(actor, 0);

    refhandle::ReferencePointer other;
    Find(&arrestTarget, &other);
    TESObjectREFR* location = package->packLoc ? (TESObjectREFR*)package->packLoc->GetLocReference() : nullptr;
    if (other.object && (!middleHigh || !middleHigh->runOncePackage.package))
        location = other.object;
    if (package->packData.packType == kWander)
        radius = kWanderRadius;

    refhandle::ReferencePointer furniture;
    Find(&middleHigh->occupiedFurniture, &furniture);
    const unsigned sitSleepState = *(const uint32_t*)&actor->actorState1 >> kSitSleepStateShift & kSitSleepStateMask;
    bool hasArrived = false;
    if (IsFurniture(location) && package->packData.packType != kWander) {
        if (!furniture.object)
            middleHigh->occupiedFurniture = HandleOf(location);
        Find(&middleHigh->occupiedFurniture, &furniture);
        hasArrived = sitSleepState != kNormal;
        if (!hasArrived && TESObjectREFR_GetMarkerUsed((char*)furniture.object, middleHigh->currentFurnitureMarkerID, true) && !Actor_IsPathingComplete(actor)) {
            ClearFurniture(actor);  // someone else has the place
            this->AddToProcedureIndexRunning(actor, 1);
            return 0;
        }
    }
    if (!hasArrived && !IsAtLocation(package, actor) && !HasPathingFailed(actor))
        TravelOn(this, actor, package, location, furniture.object != nullptr, sitSleepState, distanceSquared, radius);
    else if (Arrive(this, actor, package, location, sitSleepState, advances))
        this->AddToProcedureIndexRunning(actor, 1);
    return 0;
}

// sub_140732a80  name: AIProcess::ProcessUseFurniture_MiddleHigh  // src: FO4_PDB (?ProcessUseFurniture_MiddleHigh@AIProcess@@AEAA_NPEAVActor@@PEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
char AIProcess::ProcessUseFurniture_MiddleHigh(Actor* target /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */) {
    SKD_FN(140732a80);
    RefRel_140732a80 refGuard;  // src: GUESS (low) releases the held ref on every return path
    char result;
    char* cachedRef = 0;  // src: GUESS (medium) out-param of sub_14017ebe0
    unsigned stateBits;  // src: GUESS (low) bits 14..17 of (char*)&target->actorState1.lifeState
    Struct_140732a80_curRef* curRef;  // src: GUESS (medium) copy of cachedRef
    if (!refr || !TESObjectREFR_IsFurniture_ffa40((char*)refr))
        return 0;
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)((char*)this->middleHigh + 0x208), &cachedRef);
    stateBits = (target->actorState1.lifeState >> 0xe) & 0xf;
    curRef = (Struct_140732a80_curRef*)cachedRef;
    if ((char*)curRef != (char*)refr) {
        if (stateBits) {
            // state 3 or 7 means the actor is still furniture-bound; ask it to get up
            if (((stateBits - 3) & 0xFFFFFFFBu) == 0)
                target->InitiateGetUpPackage();
            goto L25;
        }
        {
            unsigned newHandle;  // src: GUESS (low) handle to store in the slot
            if (refr->_refCount & 0x3FF) {
                unsigned tmpHandle;  // src: GUESS (low) scratch for CreateRefHandle
                CreateRefHandle(&tmpHandle, refr);
                newHandle = tmpHandle;
            } else {
                newHandle = BSUntypedPointerHandle_16_10_hNull;
            }
            *(unsigned*)((char*)this->middleHigh + 0x208) = newHandle;
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)((char*)this->middleHigh + 0x208), &cachedRef);
        }
    }
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)((char*)this->middleHigh + 0x208), &cachedRef);
    curRef = (Struct_140732a80_curRef*)cachedRef;
    if (curRef) {
        unsigned wantedState = 7;  // src: GUESS (low) 3 or 7 depending on sub_14026e680
        if (TESFurniture_CanSitOn(curRef->baseObject))
            wantedState = 3;
        if (stateBits == wantedState)
            goto L18;
        if (!this->target) {
            unsigned handleCopy = *(unsigned*)((char*)this->middleHigh + 0x208);  // src: GUESS (low)
            this->SetTarget(target, &handleCopy);  // src: GUESS (low)
        }
        AIProcess_ProcessActivate_MiddleHigh(this, (char*)target, 0);
        if (stateBits == wantedState) {
        L18:
            AIProcess_SetCurrentActionComplete((char*)this, true);
        }
    }
    if (!Actor_DidPathingFail((Character*)target)) {
        if (stateBits == 7) {
            BSFaceGenAnimationData* actorData = target->GetFaceGenAnimationData();  // src: GUESS (low) vfunc 0x318 result
            if (actorData) {
                if (!((char*)actorData)[0x21a])
                    actorData->ToggleCompositeEffect(1, 0);
            }
        }
        goto L25;
    }
    this->ClearFurniture(target);
    this->AddToProcedureIndexRunning(target, 1);
    result = 0;
    goto L26;
L25:
    result = 1;
L26:
    refGuard.p = (char*)curRef;
    return result;
}

// sub_1406ebf20  name: AIProcess::ResetTarget  // src: LE_MAP (?ResetTarget@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406ebf20 -- refresh a cached id (+0x114) from the extra-data owner: pick owner via
// sub_140721f50(this) or this->+0x20; if it has a child (+0x40) holding a non-zero id lookup,
// resolve the referenced object (sub_14017ebe0) and, if it is alive (flag bit 5 of +0x10 clear)
// and the id changed, either store it directly (no owner at +8) or notify sub_140720440.
void AIProcess::ResetTarget(Actor* arg /* src: GUESS (low) */) {
    SKD_FN(1406ebf20);
    TESPackage* owner = AIProcess_GetRunOncePackage(this);  // src: GUESS (medium)
    if (!owner) owner = this->currentPackage.package;
    if (owner && owner->packTarg) {
        char idBuf[8];  // src: GUESS (medium) scratch for first id lookup
        if (*PackageTarget_GetTargReference(owner->packTarg, idBuf) != 0) {
            int lookupId[2];  // src: GUESS (medium) id pair, [0] is the id
            PackageTarget_GetTargReference(owner->packTarg, lookupId);
            Ref20 h;  // src: GUESS (low) out-holder, .p receives the resolved object
            h.p = 0;
            ((void (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer)(lookupId, &h.p);
            Struct_1406ebf20_refObj* refObj = (Struct_1406ebf20_refObj*)h.p;  // src: GUESS (medium) resolved referenced object
            if (refObj && !((refObj->formFlags >> 5) & 1) && lookupId[0] != (int)this->target) {
                if (this->middleHigh) {
                    int ownerId = lookupId[0];  // src: GUESS (low) copy passed by pointer to notify
                    AIProcess_SetTarget_MiddleHigh(this, arg, &ownerId);
                } else {
                    this->target = lookupId[0];
                }
            }
        }
    }
}

// sub_1406fec30  name: AIProcess::ModDetectionModifierTimer  // src: FO4_PDB (order: between 1406fe7a0 and 1406ff0e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 35, here 34)
// sub_1406fec30 -- (this->+0x10)->+0x3a4 -= float DAT_143275608.
void AIProcess::ModDetectionModifierTimer() {
    SKD_FN(1406fec30);
    HighProcessData* owner = this->high;  // src: GUESS (low) (pointer at +0x10, class unknown)
    if (owner) owner->detectionModifierTimer = owner->detectionModifierTimer - *(float*)appTimer_2;
}

// sub_1406e9330  name: AIProcess::GetIgnoringCombat  // src: GUESS (confidence: medium) (returns ignoringCombat (+0x139); class from both neighbours or the callers)
unsigned int AIProcess::GetIgnoringCombat() {
    SKD_FN(1406e9330);
    return this->ignoringCombat;
}

// sub_1406ea000  name: AIProcess::TestByte136Flag8  // src: GUESS (confidence: medium) (flag 8 of the byte at +0x136)
bool AIProcess::TestByte136Flag8() {
    SKD_FN(1406ea000);
    return ((this->lowProcessFlags >> 3) & 1) != 0;
}

// sub_1406eaab0  name: AIProcess::TestLowProcessFlagsBit5  // src: GUESS (confidence: medium) (tests bit 5 of lowProcessFlags (+0x136); class from both neighbours or the callers)
bool AIProcess::TestLowProcessFlagsBit5() {
    SKD_FN(1406eaab0);
    return ((this->lowProcessFlags >> 5) & 1) != 0;
}

// sub_1406f35b0  name: AIProcess::GetAwarePlayerTimer  // src: GUESS (confidence: medium) (takes AIProcess, returns float from high-process data at 0x340, else 0.0f)
// sub_1406f35b0: returns float at [*(this + 0x10) + 0x340], or 0.0f if null.
float AIProcess::GetAwarePlayerTimer() {
    SKD_FN(1406f35b0);
    HighProcessData* p = this->high;
    if (p)
        return p->awarePlayerTimer;
    return 0.0f;
}

// sub_1406f6fa0  name: AIProcess::GetGreetingTimer  // src: GUESS (confidence: medium) (reads self->high and returns its float at +0x314, 0.0 if null; callers are dialogue/update paths)
// sub_1406f6fa0: returns float at [this+0x10]+0x314, or 0.0f if null
float AIProcess::GetGreetingTimer() {
    SKD_FN(1406f6fa0);
    HighProcessData* p = this->high;
    if (p)
        return p->greetingTimer;
    return 0.0f;
}

// sub_1406fde50  name: AIProcess::FillBumpTimer  // src: FO4_PDB (AIProcess::FillBumpTimer, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.86; callees same 0, other 0)
// sub_1406fde50: sets float at +0x1F8 of *(rcx + 0x10) to DAT_1420a0f40 if non-null.
HighProcessData* AIProcess::SetHighProcessTimeStamp() {
    SKD_FN(1406fde50);
    HighProcessData* p = this->high;
    if (p)
        p->bumpReactionSmallWaitTimer.timeStamp = fBumpReactionSmallWaitTimer;
    return p;
}

// sub_1406ff360  name: AIProcess::GetMuzzleFlash  // src: GUESS (confidence: medium) (null-checks self->high, returns its +0x3c8 field; accessor shape, field name from source comment)
// sub_1406ff360 -- field at +0x3c8 of the object at this+0x10 (0 if that is null).
MuzzleFlashEntry* AIProcess::GetMuzzleFlash() {
    SKD_FN(1406ff360);
    HighProcessData* high = this->high;
    if (!high) return nullptr;
    return high->muzzleFlash;
}

// sub_1407025a0  name: AIProcess::GetVoiceTimer  // src: GUESS (confidence: medium) (reads self->high, returns its float at 0x328 or 0.0f when null)
// sub_1407025a0: returns float at [*(p + 0x10) + 0x328] or 0.0f if null.
float AIProcess::GetVoiceTimer() {
    SKD_FN(1407025a0);
    HighProcessData* p = this->high;
    if (p)
        return p->voiceTimer;
    return 0.0f;
}

// sub_140720640  name: AIProcess::GetFaceGenAnimationData  // src: GUESS (confidence: medium) (reads a1->middleHigh +8, returns its +0x238 field or null; caller is Actor::GetFaceGenAnimationData)
// sub_140720640: returns *(*(void**)(self + 8) + 0x238) if *(void**)(self + 8) is non-null, else 0.
BSFaceGenAnimationData* AIProcess::GetFaceGenAnimationData() {
    SKD_FN(140720640);
    MiddleHighProcessData* p = this->middleHigh;
    if (p)
        return p->faceAnimationData;
    return nullptr;
}

// sub_1407206a0  name: AIProcess::GetBothHands  // src: GUESS (confidence: medium) (reads self->middleHigh and returns its bothHands field, or null when middleHigh is absent)
// sub_1407206a0 -- the +0x268 pointer of the object at +8, or that (null) pointer itself. Was only a closure stub
// returning 0.
InventoryEntryData* AIProcess::GetBothHands() {
    SKD_FN(1407206a0);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    return (InventoryEntryData*)(middleHigh ? (void*)middleHigh->bothHands : middleHigh);
}

// sub_140721330  name: AIProcess::GetWeaponBone  // src: GUESS (confidence: medium) (reads middleHigh at +0x8, returns MiddleHighProcessData field at +0x150 named weaponBone; null-check)
// sub_140721330: null-checked load of *(void**)(*(char**)((char*)self + 0x8) + 0x150)
void* AIProcess::GetWeaponBone() {
    SKD_FN(140721330);
    MiddleHighProcessData* p = this->middleHigh;
    if (p)
        return p->weaponBone;
    return p;
}

// sub_140723330  name: AIProcess::GetCurrentMovementSpeed  // src: GUESS (confidence: medium) (returns middleHigh->currentMovementSpeed, 0 when no middleHigh)
// sub_140723330 -- float at (*(a1+8)) + 0x2a8, or 0.0f when the pointer at +8 is null.
float AIProcess::GetCurrentMovementSpeed() {
    SKD_FN(140723330);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    if (!middleHigh) return 0.0f;
    return middleHigh->currentMovementSpeed;
}

// sub_140724680  name: AIProcess::GetUpdate3DModelFlag  // src: GUESS (confidence: medium) (reads middleHigh pointer at +8, returns its update3DModel byte at +0x311, else 0)
// sub_140724680 -- byte at (*(a1+8)) + 0x311 (zero-extended), or 0 when the pointer at +8 is null.
unsigned long long AIProcess::GetUpdate3DModelFlag() {
    SKD_FN(140724680);
    MiddleHighProcessData* p = this->middleHigh;
    if (!p) return 0;
    return p->update3DModel;
}

// sub_140725300  name: AIProcess::GetOccupiedFurniture  // src: FO4_PDB (AIProcess::GetOccupiedFurniture, confidence: high; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_140725300 -- handle getter: *out = the handle at +0x208 of the object held at self+8, or the global invalid
// handle DAT_14219e55c when there is none; returns out (62 callers, e.g. the main-menu input handler sub_140961190).
unsigned* AIProcess::GetOccupiedFurniture(unsigned* out /* src: GUESS (high) */) {
    SKD_FN(140725300);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    // occupiedFurniture is the ObjectRefHandle at +0x208; fall back to the global invalid handle when there is no process data
    *out = middleHigh ? middleHigh->occupiedFurniture : BSUntypedPointerHandle_16_10_hNull;
    return out;
}

// sub_140728710  name: AIProcess::ResetMiddleHighHeadOffset  // src: GUESS (confidence: medium) (copies a global default float into middleHigh+0x204; callers are load and dismount paths, suggesting)
// sub_140728710: sets float at *(this + 0x8) + 0x204 from global DAT_1420b7128 if non-null.
void AIProcess::ResetMiddleHighHeadOffset() {
    SKD_FN(140728710);
    MiddleHighProcessData* p = this->middleHigh;
    if (p) {
        p->headHeightOffset = fMountDismountTimeout_Animation;
    }
}
