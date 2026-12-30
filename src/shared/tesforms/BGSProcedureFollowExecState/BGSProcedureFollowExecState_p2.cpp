// BGSProcedureFollowExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureFollowExecState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureFollowExecState.cpp.
#include "types/DetectionState.h"
#include "types/IMovementParameters.h"
#include "types/MovementControllerNPC.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/IAIWorldLocation.h"
#include "slot_call.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/BSHandleRefObject.h"
#include "types/ActorState.h"
#include "polymorphic_object.h"
#include "types/BSPathingRequest.h"
#include "types/BGSStoryTeller.h"
#include "types/Struct_14045c070.h"
#include "types/AIProcess.h"
#include "types/BGSProcedureFollowExecState.h"
#include "types/Actor.h"
#include "types/Struct_1404797c0.h"
#include "types/MovementParameters.h"
#include "types/PathingRequest.h"
#include "types/TESObjectREFR.h"
#include "types/TESTopicInfo.h"
#include <intrin.h>
#include <math.h>
#include "types/TESObjectCELL.h"
#include "types/TESTopic.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_14046f7f0.h"
#include "types/_nested.h"

namespace {
// Struct_niAddRef_a0_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_niAddRef_a0_3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_niRelease_niRelease: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_niRelease_niRelease {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1404703c0_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404703c0_this {
    unsigned char _pad_0[0x40];
    signed char isCheckingCombat;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1404703c0_this) == 0x41, "Struct_1404703c0_this layout");
}

namespace {
// Struct_1404703c0_unk00_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404703c0_unk00_v {
    unsigned char _pad_0[0x20];
    signed char hasFailed;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404703c0_unk00_v) == 0x21, "Struct_1404703c0_unk00_v layout");
}

extern "C" unsigned int AIProcess_SetFollowTarget(char* a, char* b);  // 1406e9790
extern "C" float Calendar_GetHour(char* a);  // 140645fe0
extern "C" char* DAT_1421a05d0;
extern "C" int DAT_143230774;
namespace {
// Struct_1404703c0_mp_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404703c0_mp_2 {
    unsigned char _pad_0[0x14];
    float acceleration;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404703c0_mp_2) == 0x18, "Struct_1404703c0_mp_2 layout");
}
// BSPathingGoal in sub_1404703c0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
// Struct_1404703c0_DAT_14209fe58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404703c0_DAT_14209fe58 {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404703c0_DAT_14209fe58) == 0xC, "Struct_1404703c0_DAT_14209fe58 layout");
}
namespace {
// Struct_1404703c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404703c0_unk00 {
    unsigned char _pad_0[0x30];
    float frameDelta;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404703c0_unk00) == 0x34, "Struct_1404703c0_unk00 layout");
}
namespace {
// Struct_1404703c0_R: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404703c0_R {
    unsigned char _pad_0[0x48];
    float goalAngle;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x8];
    unsigned int angleTolerance;  // 54  src: GUESS (low)
};
static_assert(sizeof(Struct_1404703c0_R) == 0x58, "Struct_1404703c0_R layout");
}
namespace {
// Struct_1404703c0_tact: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404703c0_tact {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1404703c0_tact) == 0x18, "Struct_1404703c0_tact layout");
}
namespace {
// Struct_1404703c0_mp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404703c0_mp {
    unsigned char _pad_0[0x10];
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
};
static_assert(sizeof(Struct_1404703c0_mp) == 0x24, "Struct_1404703c0_mp layout");
}
struct BGSStoryTeller;
struct Pathing;
struct PlayerCharacter;
// Opaque_1404703c0_lr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404703c0_lr;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1431df300[];
extern "C" char DAT_143254a78[];
extern "C" Pathing* DAT_1431df208;
extern "C" char DAT_143350950[];
extern "C" char DAT_1431e7768[];
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" char DAT_14219e55c[];
extern "C" char DAT_14219f1dc[];
extern "C" char DAT_14219e810[];
extern "C" char DAT_14209fe48[];
extern "C" char DAT_14209fe58[];
extern "C" char DAT_1420a0de8[];
extern "C" char vtbl_1418cc528[];
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, char** out);  // 1406a5bc0
extern "C" void* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned CombatManager_GetActorsTargeting(char* self, char* key, void* out);  // 140852300
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" int Actor_GetProcessLevel_af250(char* self);  // 1406af250
extern "C" unsigned char Actor_IsInCombatantFaction(char* self);  // 1406c8d10
extern "C" unsigned char Actor_AreCombatTargetsInCombatantFaction(char* self);  // 1406c8d50
extern "C" unsigned char AIProcess_EnterCombat(AIProcess* self, Actor* actor, char* target, long long p4);  // 1406f5520
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BGSProcessContext_SetNodeFailed(char** a);  // 140496600
extern "C" void BGSProcessContext_SetNodeSucceeded(char** a);  // 1404965e0
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(void* a, unsigned* out);  // 140164c80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void AIProcess_SetLastSeenLocation(char* a, float* b);  // 1406f1360
extern "C" void Actor_AddFollower(char* self, TESObjectREFR* p, float f);  // 14069fea0
extern "C" bool ActorState_DoGetMoveModeBits(char* a, unsigned b);  // 1406e1530
extern "C" unsigned char Actor_SwimsOnly(char* a);  // 140673ac0
extern "C" unsigned char Actor_DoesSwim(char* a);  // 140673b00
extern "C" unsigned char Actor_IsAllowedToSwim(Actor* self);  // 140674540
extern "C" unsigned char Actor_IsWaitingOnPath(Actor* self);  // 1406a6960
extern "C" void AIProcess_SetActionHeadtrackTarget(char* a, char* b);  // 1406fe6b0
extern "C" char** Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" float AiFormulas_GetFollowRadiusFudgeForMultipleFollowers(Actor* a1, char* a2);  // 14041d570
extern "C" float Actor_GetHeight(char* self);  // 140685a30
extern "C" unsigned char Actor_GetHadTimeToFindPathErrors(char* self);  // 1406af050
extern "C" void* Pathing_MakePathingLocation_d7410(void* a, void* b, float* c, char* d);  // 1404d7410
extern "C" void IMovementState_GetDirectionAngles(char* self, float* outAngles);  // 1411d6040
extern "C" float BSPathingGoal_GetZAngle(char* a, char* b);  // 1411cb160
extern "C" float GetShortestAngleDifference(float a, float b);  // 1404728f0
extern "C" void BSPathingGoal_ComputeTargetAngle(char* self, char* origin, float* a3, float zOffset, float* a5);  // 1411cb230
extern "C" bool Actor_DidPathingFail(char* self);  // 1406a69e0
extern "C" bool BSPathingLocation_IsCloseTo(char* self, void* aOtherLoc, float afTolerance);  // 1411b81a0
extern "C" char* BSPathingLocation_GetCell(void* a);  // 1411b7070
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, char* key);  // 1404d71a0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" char BGSProcedureBase_MountOrDismountHorse(char** self, char abMount);  // 14045c650
extern "C" bool BGSAIOperationsMeter_CheckAndLogPermissionForPathing(unsigned* self);  // 140447930
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char* PathingRequest_ctor_e3260(void* self);  // 1404e3260
extern "C" unsigned short ActorState_DoGetMoveMode(char* a);  // 1406e14f0
extern "C" char ActorState_DoSetMoveMode(char* self, unsigned short v);  // 1406e1490
extern "C" unsigned BSPathingGoal_SetPointToFace(char* a, char* b, float c, bool d);  // 1411cb430
extern "C" void BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(char* self, int v);  // 1411cbef0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** p);  // 1406a56b0
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" void Actor_AdjustSpeedForFollowing(char* self, char* other, float* outValue, float p4, float p5, float p6);  // 140692920
extern "C" void sub_140692620(char* self, float v);
extern "C" long long sub_1406925f0(char* self, float v);
extern "C" float IMovementState_NormalizeSpeed(char* self, float a2);  // 1411d6a50
extern "C" float Actor_GetNormalizedAngleAcceleration(char* self);  // 140686220
extern "C" float Actor_GetNormalizedDeceleration(char* self);  // 1406861e0
extern "C" float Actor_GetNormalizedAcceleration(char* self);  // 1406861a0
extern "C" bool PlayerCharacter_QWarnToLeave(char* a);  // 1407559b0
extern "C" void PlayerCharacter_SetBusyActivatingTeleportDoor(char* a);  // 1407559d0
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, char* ref);  // 14017e4b0
extern "C" unsigned char AIProcess_GetGreetingFlag(char* a);  // 1406f5250
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" int crt_atexit(void (*fn)());  // 1415a7930
extern "C" unsigned BSRandom_UnsignedInt(char* rng, unsigned n);  // 140ce44e0
namespace {

#define PLAYER ((char*)g_pPlayer)

typedef void (*VfV)(char*);
typedef bool (*VfB)(char*);
typedef bool (*VfBb)(char*, bool);
typedef bool (*VfBp)(char*, char*);
typedef float (*VfF)(char*);
typedef float (*VfFi)(char*, int);
typedef int (*VfI)(char*);
typedef char* (*VfQ)(char*, void*);
typedef bool (*VfBf)(char*, float*);
typedef void (*VfPP)(char*, void*, void*);
typedef void (*VfP)(char*, void*);
typedef void (*VfVc)(char*, bool);
typedef void (*VfDel)(char*, unsigned);

__forceinline char* vt(char* o, unsigned off) { return *(char**)(*(char**)o + off); }

__forceinline void refRelease(char* r) {
    if (r) {
        char* h = r + 0x20;
        if ((_InterlockedDecrement((volatile long*)&((BSHandleRefObject*)h)->_refCount) & 0x3ff) == 0)
            ((VfV)(*(const BSHandleRefObject_vtbl**)h)->DeleteThis)(h);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
__forceinline void niAddRef(char* p) { _InterlockedIncrement((volatile long*)&((Struct_niAddRef_a0_3*)p)->unk08[0]); }
__forceinline void niRelease(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_niRelease_niRelease*)p)->unk08[0], -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
__forceinline void niReleaseN(char* p) {
    if (p)
        niRelease(p);
}
// NiPointer assignment where the new value is known non-null (retail: unconditional lock inc)
__forceinline void niAssignNN(char** slot, char* v) {
    char* old = *slot;
    if (v != old) {
        niAddRef(v);
        *slot = v;
        if (old)
            niRelease(old);
    }
}

struct U32Arr {  // BSTArray<u32> (heap allocator): data +0, capacity +8, size +0x10
    unsigned* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
struct alignas(16) Tmp30 {
    char raw[0x30];
};
struct V3 {
    float x, y, z;
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    __forceinline ~TagScope() { tls_memContext = old; }
};

}
extern "C" char DAT_1418cc488[];

// sub_14046fbc0  name: BGSProcedureFollowExecState::Process  // src: FO4_PDB (BGSProcedureFollowExecState::Process, tufill sim 0.94)
// sub_14046fbc0: dispatch on sub_1406af250 result; updates float timer at +0x48 on the == 1 path
void BGSProcedureFollowExecState::Process(Struct_14045c070* actorHolder /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */) {
    SKD_FN(14046fbc0);
    Actor* actor = (Actor*)(*(char**)actorHolder->params);  // src: GUESS (medium) (cast of holder's first slot)
    AIProcess* process = actor->currentProcess;  // src: GUESS (medium) (AIProcess held by actor)
    if (process) {
        int unk08Copy = this->targetHandle;  // src: GUESS (medium) (copied for by-pointer call)
        AIProcess_SetFollowTarget((char*)process, (char*)&unk08Copy);
        int dispatchResult = actor->GetProcessLevel();  // src: GUESS (medium) (result switched on)
        if (dispatchResult) {
            if (dispatchResult == 1) {
                this->ProcessHigh((Struct_1404797c0*)actorHolder, mode);
                if ((int)this->targetHandle == hPlayer)
                    process->hourLastProcessed = Calendar_GetHour(Calendar_pInstance) - 1.0f;
            } else if ((unsigned int)(dispatchResult - 2) <= 1) {
                this->ProcessLow((char**)actorHolder, mode);
            }
        } else {
            this->ProcessHigh((Struct_1404797c0*)actorHolder, mode);
        }
    }
}

// sub_1404703c0  name: BGSProcedureFollowExecState::ProcessHigh  // src: LE_MAP (?ProcessHigh@BGSProcedureFollowExecState@@IAEXAAVBGSProcessContext@@_N@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404703c0 -- per-frame "keep near target" package step (called from sub_14046fbc0).
//   self: procedure data {+8 target handle, +0x10/+0x18/+0x20 condition functors (vfunc +0x28),
//         +0x28 current path request (NiPointer), +0x30 give-up timer, +0x34/+0x38 inner/outer radius,
//         +0x3c..+0x40 option bytes}; ctx: *ctx -> {+0 actor, +0x20 failed flag, +0x30 frame delta}.
//   Resolves the target ref, handles follower/teammate re-targeting (player only), checks reachability,
//   and when out of the [inner, outer] band builds a 0x100 pathing request (sub_1404e3260) and hands it
//   to the actor (sub_1406a6330 / sub_1406a56b0); otherwise tunes the actor's movement speed
//   (MovementParameters vtbl_1418cc528 at controller +0xf8) and may raise a "follow" dialogue event.
void BGSProcedureFollowExecState::ProcessHigh(Struct_1404797c0* ctx, char forceFlag /* src: GUESS (low) */) {
    SKD_FN(1404703c0);
    Actor* actor = (Actor*)(*(char**)ctx->params);
    Actor* tgt = 0;  // rsp+0x48
    Actor* ta = 0;  // rsp+0x60 (target as ((char*)actor), held)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->targetHandle, (char**)&tgt);
    if (!tgt)
        goto end;
    {
        AIProcess* proc = (AIProcess*)(*(char**)&actor->currentProcess);  // rbp-0x50
        if (!proc)
            goto end;
        char hasF = (this->endWhenFollowerAtLocation || this->endWhenLeaderAtLocation || this->endWhenLeaderLeavesLocation || this->warnToLeave) ? 1 : 0;
        if (Actor_IsInSittingSleepingState(actor, 0)) {
            ((VfV)(*(const Actor_vtbl**)((char*)actor))->InitiateGetUpPackage)((char*)actor);  // class: GUESS (confidence: medium) (read, not recorded)
            goto end;
        }
        if (this->request) {
            char* cur = 0;  // rbp+0x20
            Actor_GetCurrentPathingRequest(actor, &cur);
            char* p = (char*)this->request;
            if (p != cur && p) {
                this->request = 0;
                niRelease(p);
            }
            niReleaseN(cur);
        }
        {
            unsigned h = this->targetHandle;  // rbp+8
            proc->SetTarget(actor, &h);
        }
        if (((Struct_1404703c0_this*)this)->isCheckingCombat) {
            char found = 0;
            char* tact = (char)tgt->formType == 0x3e ? (char*)tgt : 0;
            if (tact && ((VfB)vt(tact, SlotOf(Actor, IsInCombat)))(tact) && tact == *(char**)TESObjectREFR_pPlayerRefr) {  // class: GUESS (confidence: medium) (read, not recorded)
                U32Arr arr;  // rbp-0x48
                BSTArrayHeapAllocator_ctor(&arr);
                BSTArrayBase_ctor(&arr.size);
                if (CombatManager_GetActorsTargeting(*(char**)pCombatManager, tact, &arr) && arr.size) {
                    unsigned i = 0;
                    do {
                        char* r = 0;  // rbp+0x80
                        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&arr.data[i], &r);
                        if (r && !Actor_GetProcessLevel_af250(r) && (!Actor_IsInCombatantFaction(r) || !Actor_AreCombatTargetsInCombatantFaction(r))) {
                            if (AIProcess_EnterCombat(proc, actor, r, 0))
                                found = 1;
                        }
                        refRelease(r);
                        ++i;
                    } while (i < arr.size);
                    if (found) {
                        if (arr.data) {
                            BSTArrayHeapAllocator_Deallocate(&arr);
                            arr.size = 0;
                        }
                        BSTArrayBase_dtor_e0ca0(&arr.size);
                        BSTArrayHeapAllocator_dtor(&arr);
                        goto end;
                    }
                }
                if (arr.data) {
                    BSTArrayHeapAllocator_Deallocate(&arr);
                    arr.size = 0;
                }
                BSTArrayBase_dtor_e0ca0(&arr.size);
                BSTArrayHeapAllocator_dtor(&arr);
            }
        }
        if ((tgt->formFlags >> 0xb) & 1) {
            if (hasF)
                BGSProcessContext_SetNodeFailed((char**)ctx);
            goto end;
        }
        {
            unsigned th;  // rbp+0xc0
            unsigned* hp = ExtraDataList_GetContainerReferenceHandle(&tgt->extraList, &th);
            Opaque_1404703c0_lr* lr = 0;  // rbp+0x88
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hp, (char**)&lr);
            if (((tgt->formFlags >> 5) & 1) && !lr) {
                ((Struct_1404703c0_unk00_v*)ctx->params)->hasFailed = 1;
                if (hasF)
                    BGSProcessContext_SetNodeFailed((char**)ctx);
                refRelease((char*)lr);
                goto end;
            }
            if (((VfBb)vt((char*)tgt, SlotOf(Actor, IsDead)))((char*)tgt, true)) {
                BGSProcessContext_SetNodeFailed((char**)ctx);
                refRelease((char*)lr);
                goto end;
            }
            refRelease((char*)lr);
        }
        if (this->warnToLeave) {
            TESObjectCELL* c = tgt->parentCell;
            if (!c || !((c->cellFlags >> 9) & 1) || (char*)actor->parentCell != (char*)c) {
                BGSProcessContext_SetNodeSucceeded((char**)ctx);
                goto end;
            }
        }

        float* tpos = (float*)&tgt->data.location;  // rbp+0x70
        V3 pos;  // rsp+0x78
        pos.x = tpos[0];
        pos.y = tpos[1];
        pos.z = tpos[2];
        AIProcess_SetLastSeenLocation((char*)proc, &pos.x);
        char headTrack = 0;  // rsp+0x40
        char* typeP = (char*)&tgt->formType;  // rbp-0x30
        ta = (Actor*)(*typeP == 0x3e ? (char*)tgt : 0);
        if (ta)
            _InterlockedIncrement((volatile long*)&ta->_refCount);
        if (ta) {
            Actor_AddFollower((char*)ta, actor, (this->followRadiusMax + this->followRadiusMin) * 0.5f);
            headTrack = ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*ta), 0x400);
            bool stop;
            if (headTrack)
                stop = !Actor_DoesSwim((char*)actor) || !Actor_IsAllowedToSwim(actor);
            else
                stop = Actor_SwimsOnly((char*)actor) != 0;
            if (stop) {
                actor->StopMoving(1.0f, 0, 0);
                goto rel_ta;
            }
        }

        {
            bool notMoving = !Actor_IsWaitingOnPath(actor);
            char flag70 = 0;  // rsp+0x70
            if (this->onlyNeedLOS[0]) {
                AIProcess_SetActionHeadtrackTarget((char*)proc, (char*)tgt);
                if (*typeP == 0x3e && tgt) {
                    if (Actor_IsInSittingSleepingState(actor, 0)) {
                        ((VfV)(*(const Actor_vtbl**)((char*)actor))->InitiateGetUpPackage)((char*)actor);  // class: GUESS (confidence: medium) (read, not recorded)
                        goto L17ed;
                    }
                    char* r = (char*)actor->RequestDetectionState((Actor*)(*typeP == 0x3e ? (char*)tgt : 0), 3);
                    if (!r)
                        goto L17ed;
                    if (((DetectionState*)r)->hasLOS) {
                        if (!actor->IsMoving())
                            goto L17ed;
                        if (actor->IsStopping())
                            goto L17ed;
                        actor->StopMoving(1.0f, 0, 0);
                        goto L17ed;
                    }
                    if (!actor->IsPathing()) {
                        if (!Actor_IsWaitingOnPath(actor))
                            flag70 = 1;
                    }
                }
            }
            if (!notMoving)
                goto L17ed;

            float dist = actor->GetDistanceSqFromReference(tgt, false, false);  // xmm10, rsp+0x50
            AIProcess* tpath = (AIProcess*)(ta ? (char*)ta->currentProcess : 0);
            bool follow = this->accompany[0] && tpath;  // rbp+0x270
            if (!(dist >= 3.402823466e+38F) && !follow && actor->IsPathing()) {
                char* mo = *Actor_QMovementControllerNPC((char*)actor);  // rbp+0x90
                if (mo)
                    niAddRef(mo);
                if (mo) {
                    char* r = ((VfQ)vt(mo, SlotOf(IMovementControllerRegisterInterface, GetInterface_3)))(mo, IMovementQueryPathFollowing_TypeString);  // class: GUESS (confidence: medium) (read, not recorded)
                    if (r) {
                        float v = dist;  // rsp+0x68
                        bool b = ((VfBf)vt(r, SlotOf(IMovementQueryPathFollowing, GetDistanceToCurrentGoal)))(r, &v);  // class: GUESS (confidence: medium) (read, not recorded)
                        float x = v;
                        if (b) {
                            x = v * v;
                            v = x;
                        }
                        dist = x > dist ? x : dist;
                    }
                }
                if (mo)
                    niRelease(mo);
            }

            float rad = AiFormulas_GetFollowRadiusFudgeForMultipleFollowers(actor, (char*)ta);
            float sd = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dist)));  // xmm12, rbp-0x70
            float inner = rad + this->followRadiusMin;  // xmm9
            float outer = rad + this->followRadiusMax;  // xmm14, rbp+0x78
            float near7 = (sd - inner) * 0.5f;  // xmm7
            float mid = (outer + inner) * 0.5f;  // xmm11, rsp+0x6c
            char* mover = 0;  // rbp-0x20
            Actor* who = (Actor*)actor;  // rsp+0x58
            if (actor->GetMount(&mover))
                who = (Actor*)mover;
            char* tact = *typeP == 0x3e ? (char*)tgt : 0;  // rbp-0x60
            if (tact) {
                char* targetMount = 0;  // rbp+0x98
                if (((Actor*)tact)->GetMount(&targetMount))
                    tact = targetMount;
                refRelease(targetMount);
            }

            bool fired = false;
            if (hasF) {
                char* f;
                if (((f = (char*)this->endWhenFollowerAtLocation) && ((VfBp)vt(f, SlotOf(IAIWorldLocation, IsRefAt)))(f, (char*)actor)) ||  // class: GUESS (confidence: medium) (read, not recorded)
                    ((f = (char*)this->endWhenLeaderAtLocation) && ((VfBp)vt(f, SlotOf(IAIWorldLocation, IsRefAt)))(f, (char*)tgt)) ||  // class: GUESS (confidence: medium) (read, not recorded)
                    ((f = (char*)this->endWhenLeaderLeavesLocation) && !((VfBp)vt(f, SlotOf(IAIWorldLocation, IsRefAt)))(f, (char*)tgt))) {  // class: GUESS (confidence: medium) (read, not recorded)
                    BGSProcessContext_SetNodeSucceeded((char**)ctx);
                    if (actor->IsMoving())
                        actor->StopMoving(1.0f, 0, 0);
                    fired = true;
                }
            }
            if (!fired) {
                if (!follow && ta && (headTrack || ((ta->boolBits >> 0x12) & 1))) {
                    float r = Actor_GetHeight((char*)ta);
                    pos.z = pos.z + r;
                    float h = ta->GetRelevantWaterHeight();
                    if (h != -3.402823466e+38F && !(pos.z < h))
                        pos.z = h;
                }
                {
                    float lim = *(float*)fAIMoveDistanceToRecalcFollowPath;
                    near7 = near7 < lim ? near7 : lim;
                }
                {
                    float innerArg = inner;  // rbp+0xc
                    if (follow) {
                        char* mo = *Actor_QMovementControllerNPC((char*)ta);  // rbp+0xa0
                        if (mo)
                            niAddRef(mo);
                        if (mo) {
                            char* r = ((VfQ)vt(mo, SlotOf(IMovementControllerRegisterInterface, GetInterface_3)))(mo, IMovementQueryPathFollowing_TypeString);  // class: GUESS (confidence: medium) (read, not recorded)
                            if (r)
                                ((VfPP)(*(const IMovementQueryPathFollowing_vtbl**)r)->GetCurrentGoalAndRadius)(r, &pos, &innerArg);  // class: GUESS (confidence: medium) (read, not recorded)
                        }
                        if (mo)
                            niRelease(mo);
                    }
                }

                char needPath = 1;  // rbp+0x288
                float spd = 0.0f;  // xmm8
                const float quarterPi = 0.785398185f;  // xmm15 (0x141839e64)
                if (this->request) {
                    if (Actor_IsWaitingOnPath((Actor*)who) || (((Actor*)who)->IsPathing() && !Actor_GetHadTimeToFindPathErrors((char*)who))) {
                        needPath = 0;
                    } else {
                        Tmp30 targetLocation;  // rbp+0xe8
                        Pathing_MakePathingLocation_d7410(Pathing_pInstance, &targetLocation, &pos.x, (char*)tgt);
                        bool turned = false;
                        if (tact) {
                            char* P = (char*)this->request;
                            unsigned char m = ((PathingRequest*)P)->goal.location.clientData & 0xc;
                            if (m == 4) {
                                V3 s = {0, 0, 0};  // rbp+0x38
                                IMovementState_GetDirectionAngles(tact + 0xc0, &s.x);
                                float z = s.z;
                                clib::BSPathingGoal* P2 = (clib::BSPathingGoal*)&this->request->goal;
                                float a = BSPathingGoal_GetZAngle((char*)P2, (char*)&P2->location);
                                turned = fabsf(GetShortestAngleDifference(a, z)) > quarterPi;
                            } else if (m) {
                                V3 s = {0, 0, 0};  // rbp-0x18
                                char* o = (char*)&static_cast<ActorState&>(*who);
                                ((VfP)(*(const ActorState_vtbl**)o)->DoGetEulerAngles)(o, &s);  // class: GUESS (confidence: medium) (read, not recorded)
                                BSPathingGoal_ComputeTargetAngle((char*)&this->request->goal, (char*)&who->data.location, &s.x, 0.0f, &s.x);
                                float z = s.z;
                                float a = ((VfFi)vt((char*)who, SlotOf(Actor, GetHeading)))((char*)who, 0);
                                turned = fabsf(GetShortestAngleDifference(z, a)) > quarterPi;
                            }
                        }
                        needPath = 1;
                        if (!Actor_DidPathingFail((char*)who) && !turned && BSPathingLocation_IsCloseTo((char*)&this->request->goal.location, &targetLocation, near7)) {
                            char* P = (char*)this->request;
                            s64* targetCellKey = (s64*)BSPathingLocation_GetCell(&targetLocation);
                            s64* goalCellKey = (s64*)BSPathingLocation_GetCell((char*)&((PathingRequest*)P)->goal.location.location.x);
                            if (*goalCellKey == *targetCellKey) {
                                needPath = 0;
                                if (!follow && tact && ((Actor*)tact)->IsMoving()) {
                                    Tmp30 moverLocation;  // rbp+0x118
                                    Pathing_MakePathingLocation_d71a0(Pathing_pInstance, &moverLocation, (char*)who);
                                    needPath = BSPathingLocation_IsCloseTo((char*)&this->request->goal.location, &moverLocation, inner);
                                    BSPathingLocation_dtor_b6ab0(&moverLocation);
                                }
                            }
                        }
                        BSPathingLocation_dtor_b6ab0(&targetLocation);
                    }
                }

                // retail +0xb86
                if (!(!((Actor*)who)->IsMoving() && !(dist > outer * outer) && !follow) && (flag70 || needPath)) {
                    if (this->needLOS[0]) {
                        float g = ((Struct_1404703c0_DAT_14209fe58*)Setting_fAIPursueDistanceLineOfSight)->settingValue;
                        if (dist > g * g && ta && !actor->RequestLOS(ta, 3)) {
                            float t = ((Struct_1404703c0_unk00*)ctx->params)->frameDelta + *(float*)&this->pursueTimer;
                            *(float*)&this->pursueTimer = t;
                            if (t >= 30.0f) {
                                BGSProcessContext_SetNodeFailed((char**)ctx);
                                *(unsigned*)&this->pursueTimer = 0;
                                refRelease(mover);
                                goto rel_ta;
                            }
                        } else {
                            *(unsigned*)&this->pursueTimer = 0;
                        }
                    }
                    if (follow) {
                        // retail +0xc3e
                        float ax = actor->data.location.x, ay = actor->data.location.y, az = actor->data.location.z;
                        float tx = tpos[0], ty = tpos[1], tz = tpos[2];
                        V3 tcopy;  // rbp+0xb0
                        tcopy.x = tx;
                        tcopy.y = ty;
                        tcopy.z = tz;
                        V3 pcopy;  // rbp-0x8
                        pcopy.x = pos.x;
                        pcopy.y = pos.y;
                        pcopy.z = pos.z;
                        TESObjectCELL* tcell = tgt->parentCell;
                        TESForm* tws = (TESForm*)tgt->GetWorldSpace();
                        float innerArg2 = inner;  // rbp+0x10
                        char* mo = *Actor_QMovementControllerNPC((char*)actor);  // rbp-0x58
                        if (mo)
                            niAddRef(mo);
                        if (mo) {
                            char* r = ((VfQ)vt(mo, SlotOf(IMovementControllerRegisterInterface, GetInterface_3)))(mo, IMovementQueryPathFollowing_TypeString);  // class: GUESS (confidence: medium) (read, not recorded)
                            if (r)
                                ((VfPP)(*(const IMovementQueryPathFollowing_vtbl**)r)->GetCurrentGoalAndRadius)(r, &tcopy, &innerArg2);  // class: GUESS (confidence: medium) (read, not recorded)
                        }
                        float pz = pcopy.z, py = pcopy.y, px = pcopy.x;
                        float dz = pz - az, dy = py - ay, dx = px - ax;
                        float ez = pz - tz, ey = py - ty, ex = px - tx;
                        float fz = tz - az, fy = ty - ay, fx = tx - ax;
                        float outer2 = outer * outer;
                        float inner2 = inner * inner;
                        float dPA = (dx * dx + dy * dy) + dz * dz;
                        float dPT = (ey * ey + ex * ex) + ez * ez;
                        float dTA = (fx * fx + fy * fy) + fz * fz;
                        bool ok = false;
                        if (this->request) {
                            Tmp30 anchorLocation;  // rbp+0x148
                            Pathing_MakePathingLocation_d7410(Pathing_pInstance, &anchorLocation, &pos.x, (char*)tgt);
                            ok = BSPathingLocation_IsCloseTo((char*)&this->request->goal.location, &anchorLocation, inner);
                            BSPathingLocation_dtor_b6ab0(&anchorLocation);
                        }
                        if (dTA > outer2 || dTA < inner2 || !ok) {
                            if (dPA < dPT || dTA < inner2) {
                                actor->StopMoving(1.0f, 0, 0);
                                PathingRequest* p = this->request;
                                if (p) {
                                    this->request = 0;
                                    niRelease((char*)p);
                                }
                            } else if (!BGSProcedureBase_MountOrDismountHorse((char**)ctx, forceFlag)) {
                                if (!BGSAIOperationsMeter_CheckAndLogPermissionForPathing(*(unsigned**)BGSAIOperationsMeter_pInstance)) {
                                    niReleaseN(mo);
                                    goto L1534;
                                }
                                bool okp;
                                {
                                    TagScope tag(0x4e);
                                    void* m = MemoryManager_Allocate_0b9f0(0x100);
                                    char* R = m ? PathingRequest_ctor_e3260(m) : 0;  // rbp+0xd0
                                    if (R)
                                        niAddRef(R);
                                    unsigned short f = ActorState_DoGetMoveMode((char*)&static_cast<ActorState&>(*actor));
                                    unsigned short followMoveMode = actor->ModifyMoveModeForFollow(ta, f, mid, dist);
                                    ActorState_DoSetMoveMode((char*)&static_cast<ActorState&>(*actor), followMoveMode);
                                    char* tmp = R;  // rbp+0xa8
                                    if (R)
                                        niAddRef(R);
                                    actor->BuildRequest(&tmp, &pcopy.x, tcell, tws, inner, 0);
                                    niReleaseN(tmp);
                                    int e = 0;
                                    if (tact) {
                                        if (((Actor*)tact)->IsMoving() && dist > outer2) {
                                            V3 s = {0, 0, 0};  // rbp+0x28
                                            IMovementState_GetDirectionAngles(tact + 0xc0, &s.x);
                                            ((BSPathingRequest*)R)->goal.location.clientData = (((BSPathingRequest*)R)->goal.location.clientData & 0xf7) | 4;
                                            ((Struct_1404703c0_R*)R)->goalAngle = s.z;
                                            ((Struct_1404703c0_R*)R)->angleTolerance = 0x3f490fdb;
                                        } else {
                                            BSPathingGoal_SetPointToFace((char*)&((BSPathingRequest*)R)->goal, tact + 0x54, quarterPi, true);
                                        }
                                        e = ((Struct_1404703c0_tact*)tact)->formID;
                                    }
                                    BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(R, e);
                                    char cl = (tact && ((Actor*)tact)->IsMoving()) ? 1 : 2;
                                    ((BSPathingRequest*)R)->goal.location.clientData = (((BSPathingRequest*)R)->goal.location.clientData & 0xfc) | cl;
                                    char* tmp2 = R;  // rbp+0x58
                                    niAddRef(R);
                                    okp = Actor_SetPathfindingGoal_a56b0(actor, &tmp2);
                                    niReleaseN(tmp2);
                                    niAssignNN((char**)&this->request, R);
                                    niRelease(R);
                                }
                                if (!okp) {
                                    niReleaseN(mo);
                                    goto L1534;
                                }
                            }
                        }
                        niReleaseN(mo);
                        goto L113b;
                    }
                    // retail +0x1302 (not following)
                    if (!BGSProcedureBase_MountOrDismountHorse((char**)ctx, forceFlag)) {
                        if (BGSAIOperationsMeter_CheckAndLogPermissionForPathing(*(unsigned**)BGSAIOperationsMeter_pInstance)) {
                            TagScope tag(0x4e);
                            void* m = MemoryManager_Allocate_0b9f0(0x100);
                            char* R = m ? PathingRequest_ctor_e3260(m) : 0;  // rbp+0xc8
                            if (R)
                                niAddRef(R);
                            char* tmp = R;  // rbp+0x60
                            if (R)
                                niAddRef(R);
                            TESObjectCELL* tcell = tgt->parentCell;
                            TESForm* tws = (TESForm*)tgt->GetWorldSpace();
                            actor->BuildRequest(&tmp, &pos.x, tcell, tws, inner, 0);
                            niReleaseN(tmp);
                            char cl = 2;
                            if (tact) {
                                if (((Actor*)tact)->IsMoving()) {
                                    V3 s = {0, 0, 0};  // rbp+0x48
                                    IMovementState_GetDirectionAngles(tact + 0xc0, &s.x);
                                    ((BSPathingRequest*)R)->goal.location.clientData = (((BSPathingRequest*)R)->goal.location.clientData & 0xf7) | 4;
                                    ((Struct_1404703c0_R*)R)->goalAngle = s.z;
                                    ((Struct_1404703c0_R*)R)->angleTolerance = 0x3f490fdb;
                                } else {
                                    BSPathingGoal_SetPointToFace((char*)&((BSPathingRequest*)R)->goal, tact + 0x54, quarterPi, true);
                                }
                                BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(R, ((Struct_1404703c0_tact*)tact)->formID);
                                if (((Actor*)tact)->IsMoving())
                                    cl = 1;
                            }
                            ((BSPathingRequest*)R)->goal.location.clientData = (((BSPathingRequest*)R)->goal.location.clientData & 0xfc) | cl;
                            char* tmp2 = R;  // rbp+0x68
                            niAddRef(R);
                            Actor_SetPathfindingGoal_a56b0(actor, &tmp2);
                            niReleaseN(tmp2);
                            niAssignNN((char**)&this->request, R);
                            niRelease(R);
                        }
                        if (!this->request)
                            goto L1534;
                    }
                L113b:
                    AIProcess_SetLastSeenLocation((char*)proc, tpos);
                    spd = 0.0f;
                }

                // retail +0x114d: movement speed tuning
                if (!Actor_IsPathingComplete(actor)) {
                    unsigned fl = ActorState_DoGetMoveMode((char*)&static_cast<ActorState&>(*who));
                    if (tact) {
                        fl = ((Actor*)who)->ModifyMoveModeForFollow((Actor*)tact, (unsigned short)fl, mid, dist);
                        ActorState_DoSetMoveMode((char*)&static_cast<ActorState&>(*who), fl);
                    }
                    char isRunning = (fl >> 7) & 1;
                    bool zero630 = ((VfI)vt((char*)who, SlotOf(Actor, GetActorType)))((char*)who) == 0;
                    char sel;
                    bool useRunSpeed, do770;
                    if (isRunning) {
                        useRunSpeed = true;
                        sel = zero630 ? 1 : 0;
                        do770 = sel != 0;
                    } else if (!zero630) {
                        useRunSpeed = false;
                        do770 = true;
                    } else {
                        useRunSpeed = true;
                        do770 = true;
                    }
                    if (useRunSpeed) {
                        float v = ((VfF)vt((char*)who, SlotOf(Actor, GetRunSpeed)))((char*)who);  // rbp-0x6c
                        if (tact)
                            Actor_AdjustSpeedForFollowing((char*)who, tact, &v, inner, outer, sd);
                        sub_140692620((char*)who, v);
                        if (isRunning)
                            spd = v;
                    }
                    if (do770) {
                        float w = ((VfF)vt((char*)who, SlotOf(Actor, GetWalkSpeed)))((char*)who);  // rbp-0x68
                        if (tact)
                            Actor_AdjustSpeedForFollowing((char*)who, tact, &w, inner, outer, sd);
                        sub_1406925f0((char*)who, w);
                        if (!isRunning)
                            spd = w;
                    }
                    spd = IMovementState_NormalizeSpeed((char*)&static_cast<ActorState&>(*who), spd);
                    if (tact)
                        ActorState_DoGetMoveMode(tact + 0xc0);
                    char slow;
                    if ((char*)ta == *(char**)TESObjectREFR_pPlayerRefr && isRunning &&
                        (ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*ta), 0x100) || sd > ((Struct_1404703c0_DAT_14209fe58*)Setting_fFollowStartSprintDistance)->settingValue)) {
                        slow = 1;
                        spd = spd > 2.0f ? spd : 2.0f;
                    } else {
                        slow = 0;
                    }
                    Actor* ctl = 0;  // rbp-0x28
                    Actor_GetCurrentPathingRequest((Actor*)who, (char**)&ctl);
                    if (ctl) {
                        AIProcess* mp = ctl->currentProcess;  // rbp-0x78
                        if (mp)
                            niAddRef((char*)mp);
                        if (mp && ((VfI)vt((char*)mp, SlotOf(IMovementParameters, GetType)))((char*)mp) == MovementParameters::GetClassType()) {  // class: GUESS (confidence: medium) (read, not recorded)
                            float a = Actor_GetNormalizedAngleAcceleration((char*)who);
                            float b = Actor_GetNormalizedDeceleration((char*)who);
                            float c = Actor_GetNormalizedAcceleration((char*)who);
                            (*(float*)&mp->high) = spd;
                            (((Struct_1404703c0_mp_2*)mp)->acceleration) = c;
                            *(float*)&mp->currentPackage.packageLock.owningThread = b;
                            *(float*)&mp->currentPackage.packageLock.lockCount = spd;
                            (*(float*)&mp->currentPackage.package) = a;
                        } else {
                            MovementParameters* n = (MovementParameters*)MemoryManager_Allocate_0b9f0(0x28);
                            if (n) {
                                float a = Actor_GetNormalizedAngleAcceleration((char*)who);
                                float b = Actor_GetNormalizedDeceleration((char*)who);
                                float c = Actor_GetNormalizedAcceleration((char*)who);
                                n->_refCount = 0;
                                *(char**)n = vtbl_1418cc528;
                                n->maxSpeed = spd;
                                n->acceleration = c;
                                n->deceleration = b;
                                n->maxRotationSpeed = spd;
                                n->angleAcceleration = a;
                            }
                            if (n) {
                                niAddRef((char*)n);
                                niAddRef((char*)n);
                            }
                            AIProcess* old = ctl->currentProcess;
                            if ((char*)n != (char*)old) {
                                if (n)
                                    niAddRef((char*)n);
                                *(void**)&ctl->currentProcess = n;
                                if (old)
                                    niRelease((char*)old);
                            }
                            if (n) {
                                niRelease((char*)n);
                                niRelease((char*)n);
                            }
                        }
                        if (mp)
                            niRelease((char*)mp);
                    }
                    {
                        char* o = *Actor_QMovementControllerNPC((char*)who);
                        ((VfVc)(*(const MovementControllerNPC_vtbl**)o)->SetSprinting)(o, slow != 0);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                    niReleaseN((char*)ctl);
                }
            }  // !fired

            // retail +0x1780
            {
                bool close = !flag70 && !follow && dist < inner * inner;
                refRelease(mover);
                if (close && !Actor_IsPathingComplete(actor) && actor->IsMoving())
                    actor->StopMoving(1.0f, 0, 0);
            }
            goto L17ed;

        L1534:
            refRelease(mover);
            goto rel_ta;
        }

    L17ed:
        if (this->warnToLeave && PlayerCharacter_QWarnToLeave(PLAYER) && ta && Actor_IsPathingComplete(actor)) {
            if ((char*)ta != PLAYER || actor->RequestLOS((Actor*)PLAYER, 3)) {
                TESTopicInfo* ev = BGSStoryTeller_pInstance->GetRunningQuestTopicInfo(7, 0x4d, actor, ta, 0, 0);
                unsigned h;  // rbp+0x1c
                if (ta->_refCount & 0x3ff) {
                    BSPointerHandleManager_GetHandle(&h, (char*)ta);
                } else {
                    h = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
                }
                actor->dialogueItemTarget = h;
                if (ev || AIProcess_GetGreetingFlag((char*)proc)) {
                    if (*(int*)ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
                        crt_Init_thread_header((int*)ImageSpaceEffectTemporalAA_Render_guard);
                        if (*(int*)ImageSpaceEffectTemporalAA_Render_guard == -1) {
                            MersenneTwister_ctor(g_MersenneTwister);
                            crt_atexit(AtExit_SharedRandomGenerator);
                            crt_Init_thread_footer((int*)ImageSpaceEffectTemporalAA_Render_guard);
                        }
                    }
                    if (BSRandom_UnsignedInt(g_MersenneTwister, 4) == 0) {
                        PlayerCharacter_SetBusyActivatingTeleportDoor(PLAYER);
                        TESTopic* x = (TESTopic*)(ev ? (char*)ev->parentTopic : 0);
                        proc->ProcessGreet(actor, x, ev, 0, 0, 1, 0);
                    }
                }
            }
        }
    }
rel_ta:
    refRelease((char*)ta);
end:
    refRelease((char*)tgt);
}

namespace {
// Struct_14046f7f0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14046f7f0_p {
    unsigned char _pad_0[0x40];
    signed char unk40;  // 40
};
static_assert(sizeof(Struct_14046f7f0_p) == 0x41, "Struct_14046f7f0_p layout");
}

// sub_14046f7f0  name: BGSProcedureFollowExecState::BGSProcedureFollowExecState  // src: GUESS (confidence: high) (Sets vtable 0x1418cc488 and zero-inits fields; the header comment names it as the ctor)
// sub_14046f7f0: ctor for BGSProcedureFollowExecState (vtable 0x1418cc488).
Struct_14046f7f0* BGSProcedureFollowExecState::Construct_14046f7f0() {
    SKD_FN(14046f7f0);
    Struct_14046f7f0* self = (Struct_14046f7f0*)this;
    char* p = (char*)self;
    ((void**)self)[0] = BGSProcedureFollowExecState_vftable;
    self->unk08 = 0;
    *(void**)&self->unk10 = 0;
    *(void**)&self->unk18 = 0;
    *(void**)&self->unk20 = 0;
    *(void**)&self->unk28 = 0;
    self->unk30 = 0;
    ((Struct_14046f7f0_p*)p)->unk40 = 0;
    self->unk34 = 0x43000000;
    self->unk38 = 0x43800000ull;
    return self;
}
