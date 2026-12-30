// name: AIProcess::ProcessFollow_High  // src: LE_MAP (?ProcessFollow_High@AIProcess@@AAEXPAVActor@@_NH1@Z, grow rv6 G1)
// sub_140707c70 — AIProcess follow/movement package update and pathing evaluation
#include "types/BSNavmeshInfoMap.h"
#include "types/TESContainer.h"
#include "types/PlayerCharacter.h"
#include "polymorphic_object.h"
#include "types/CombatController.h"
#include "types/MiddleHighProcessData.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/TESTopicInfo.h"
#include "types/NiRefObject.h"
#include "types/TESPackage.h"
#include "types/Actor.h"
#include "types/bhkCharacterController.h"
#include "types/AIProcess.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include "types/PackageLocation.h"
#include "types/TESObjectCELL.h"
#include "types/HighProcessData.h"
#include "global_names.h"  // global names
#include "types/BSPathingRequest.h"

namespace {
// Struct_Rc8Guard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Rc8Guard_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_Rc30Guard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Rc30Guard_p {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
}

namespace {
// Struct_140707c70_p_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140707c70_p_b {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140707c70_unkF8: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140707c70_unkF8 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140707c70_req_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140707c70_req_2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140707c70_req_2) == 0x10, "Struct_140707c70_req_2 layout");
}

namespace {
// Struct_140707c70_cp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140707c70_cp {
    unsigned char _pad_0[0x1E0];
    unsigned char context[0x8];  // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140707c70_cp) == 0x1E8, "Struct_140707c70_cp layout");
}

namespace {
// Struct_140707c70_cp2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140707c70_cp2 {
    unsigned char _pad_0[0x1E0];
    unsigned char context[0x8];  // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140707c70_cp2) == 0x1E8, "Struct_140707c70_cp2 layout");
}

namespace {
// Struct_140707c70_doorObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140707c70_doorObj {
    unsigned char _pad_0[0x30];
    int refCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140707c70_doorObj) == 0x34, "Struct_140707c70_doorObj layout");
}

namespace {
// Struct_140707c70_pkg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140707c70_pkg {
    unsigned char _pad_0[0x22];
    unsigned char boolFlags;  // 22  src: GUESS (low)
};
static_assert(sizeof(Struct_140707c70_pkg) == 0x23, "Struct_140707c70_pkg layout");
}

namespace {
// Struct_140707c70_subObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140707c70_subObj {
    unsigned char _pad_0[0x24];
    unsigned int boolFlags;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140707c70_subObj) == 0x28, "Struct_140707c70_subObj layout");
}

namespace {
// Struct_140707c70_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140707c70_p {
    unsigned char _pad_0[0xE8];
    unsigned int boolBits;  // E8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140707c70_p) == 0xEC, "Struct_140707c70_p layout");
}

namespace {
// Struct_140707c70_req: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140707c70_req {
    unsigned char _pad_0[0xF8];
    char* movementParameters;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140707c70_req) == 0x100, "Struct_140707c70_req layout");
}

namespace {
// Struct_140707c70_mp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140707c70_mp {
    unsigned char _pad_0[0x290];
    float pursueTimer;  // 290  src: GUESS (medium)
};
static_assert(sizeof(Struct_140707c70_mp) == 0x294, "Struct_140707c70_mp layout");
}

namespace {
// Struct_140707c70_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140707c70_p_2 {
    unsigned char _pad_0[0x60];
    void* parentCell;  // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140707c70_p_2) == 0x68, "Struct_140707c70_p_2 layout");
}

namespace {
// Struct_140707c70_p_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140707c70_p_3 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140707c70_p_3) == 0x1B, "Struct_140707c70_p_3 layout");
}

namespace {
// Struct_140707c70_tesSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140707c70_tesSub {
    unsigned char _pad_0[0x20];
    unsigned char navMeshMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140707c70_tesSub) == 0x28, "Struct_140707c70_tesSub layout");
}

// Opaque_140707c70_cellRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140707c70_cellRef;

// Opaque_140707c70_pH: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140707c70_pH;

namespace {
// Struct_140707c70_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140707c70_found {
    unsigned char _pad_0[0x28];
    unsigned long long linkPtr;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140707c70_found) == 0x30, "Struct_140707c70_found layout");
}
struct PlayerCharacter;

namespace {
// Struct_140707c70_wp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140707c70_wp {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
    unsigned int navMeshId;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned char isInWater;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140707c70_wp) == 0x28, "Struct_140707c70_wp layout");
}

namespace {
struct TES;
struct MoveParams;
struct Self;
struct T;
}  // namespace

extern "C" {
void* MemoryManager_Allocate_0b9f0(unsigned long long size);
unsigned* ExtraDataList_GetContainerReferenceHandle(void* a, unsigned* out);
char* ExtraDataList_GetOrCreateExtraFollowerSwimBreadcrumbs(char* self);
bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);
bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);
unsigned long long ExtraFollowerSwimBreadcrumbs_UpdateLeaderInfo(long long param_1, int param_2, unsigned* param_3, unsigned long long param_4);
unsigned long long ExtraFollowerSwimBreadcrumbs_GetItem(char* a);
void ExtraFollowerSwimBreadcrumbs_RemoveFirstCrumb(char* self);
void* TES_GetNavMeshInfoMap(TES* self);
unsigned char TESObjectCELL_IsActorCellOwner(char* p1, char* p2);
void* TESObjectREFR_GetWorldSpace(void** self);
float TESObjectREFR_GetRelevantWaterHeight(char* self);
int* TESObjectREFR_GetHandle_6d8a0(int* out, char* obj);
float AiFormulas_GetFollowRadiusStop(float a1);
float AiFormulas_GetFollowRadiusSlow(float a1);
float AiFormulas_GetFollowRadiusStartMoving(float a1);
float AiFormulas_GetFollowRadiusMatchSpeed(float a1);
float AiFormulas_GetFollowRadiusFudgeForMultipleFollowers(void* a1, float* a2);
bool TESPackage_GetIsCreated(char* a);
int PackageLocation_GetLocType(char* a);
unsigned int PackageTarget_GetTargType(char* a);
void* NavMesh_GetParentCell(char* a);
void* NavMesh_GetParentSpace(char* self);
void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, char* key);
void* PathingRequest_ctor_e3260(void** self);
char* BGSStoryTeller_GetRunningQuestTopicInfo(char* a1, unsigned a2, unsigned a3, char* a4, char* a5, uint64_t a6, uint64_t a7);
unsigned char Actor_SwimsOnly(char* a);
unsigned char Actor_DoesSwim(char* a);
unsigned char Actor_DoesFly(char* a);
unsigned char Actor_IsAllowedToSwim(long long* self);
char* Actor_GetCharController(char* a);
bool Actor_IsInSittingSleepingState(char* self, char force);
char* Actor_GetCurrentPackageTarget(char* a, char* b);
void Actor_WarpActorAndFollowers_845f0(void* a1, void* a2, float a3, float a4, long long a5, long long a6, unsigned char a7, unsigned char a8, unsigned char a9);
float Actor_GetHeight(void** self);
long long sub_1406925f0(char* self, float v);
long long sub_140692620(char* self, float v);
void Actor_AdjustSpeedForFollowing(TESObjectREFR* self, TESObjectREFR* p2, float* p3, float p4, float p5, float p6);
unsigned char Actor_IsContinuingPackageforPC(char* a);
void Actor_AddFollower(void** self, char* p, float f);
bool Actor_SetPathfindingGoal_a56b0(char* self, char** param_2);
void Actor_BuildRequest_a6490(char* t, void* a, void* b, char* obj, float f, void* d);
bool Actor_IsPathingComplete(void* a1);
unsigned char Actor_IsWaitingOnPath(void* a1);
char ActorState_DoSetMoveMode(char* self, unsigned short v);
unsigned short ActorState_DoGetMoveMode(char* a);
bool ActorState_DoGetMoveModeBits(char* a, char* b);
bool AIProcess_CheckforNewPackage(long long* self, void* a, unsigned char force);
unsigned int AIProcess_ClearTarget(char* a);
void AIProcess_ClearCurrentPackage(char* a, __int64 aw2);
unsigned short AIProcess_CalculateMoveMode(long long param_1, long long* param_2, float param_3, float param_4, float param_5, char param_6, char param_7);
void* AIProcess_GetRunOncePackage(char* a1);
void* AIProcess_GetCharController(const void* a1);
bool ActorMover_IsPathing(ActorMover* self);
unsigned int hkpCharacterContext_getState(char* a);
void BSPathingLocation_dtor_b6ab0(void* self);
unsigned long long BSPathingLocation_GetBestNavMeshInfo(char* a);
unsigned char BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);
unsigned char BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580(char* a);
void BSPathingRequest_SetActorAvoidanceParametersNoActor(char* a);

__declspec(dllimport) int _finite(double x);

extern float DAT_1417e2820;
extern __m128 DAT_1417ed6c0;
extern float DAT_1417f6ba8;
extern float DAT_14182d624;
extern float DAT_141b5be28;
extern float DAT_141b5be68;
extern float DAT_141b5be98;
extern float DAT_141b5beb4;
extern float DAT_141b5bf14;
extern float DAT_14209fe48;
extern float DAT_14209fe60;
extern float DAT_1420a0280;
extern char* DAT_1421a36e8;
extern Self* DAT_1431df208;
extern TES* DAT_1432303b8;
extern PlayerCharacter* DAT_143230778;
extern float DAT_143275608;
}

namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = (char*)&((Struct_Rc8Guard_p*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct Rc8Guard {
    char* p;
    __forceinline Rc8Guard(char* ptr = nullptr) : p(ptr) {}
    __forceinline ~Rc8Guard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_Rc8Guard_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct Rc30Guard {
    char* p;
    __forceinline Rc30Guard() : p(nullptr) {}
    __forceinline ~Rc30Guard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_Rc30Guard_p*)p)->unk30[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct PathDataGuard {
    float data[12];
    __forceinline PathDataGuard(Self* mgr, char* key) {
        Pathing_MakePathingLocation_d71a0(mgr, (T*)data, key);
    }
    __forceinline ~PathDataGuard() {
        BSPathingLocation_dtor_b6ab0(data);
    }
};

struct Point3 {
    float x, y, z;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140707c70(AIProcess* aiRunner /* src: GUESS (medium) */, Actor* subject /* src: GUESS (medium) */, bool useFallback /* src: GUESS (medium) */, int forcedMode /* src: GUESS (medium) */, bool preferRun /* src: GUESS (medium) */) {
    TESPackage* pkg = aiRunner->GetPackageThatIsRunning();
    if (pkg && (((Struct_140707c70_pkg*)pkg)->boolFlags & 1) != 0) {
        return;
    }

    if (g_pPlayer->IsActorFollowingPlayer(subject)) {
        void** player = (void**)g_pPlayer;
        float dist = pkg->GetPackageRadiusActorToRefTarget((long long*)subject, 0, 0);
        Actor_AddFollower(player, (char*)subject, dist);
    }

    RefGuard gTarget;
    BSPointerHandleManagerInterface_GetSmartPointer(&aiRunner->target, &gTarget.p);
    if (!gTarget.p) {
        aiRunner->SetTargetForPackage(subject);
        BSPointerHandleManagerInterface_GetSmartPointer(&aiRunner->target, &gTarget.p);
        if (!gTarget.p) {
            if (useFallback) {
                aiRunner->AddToProcedureIndexRunning(subject, 1);
            }
            return;
        }
    }

    TESObjectREFR* target = (TESObjectREFR*)gTarget.p;
    if ((target->formFlags & 0x800) != 0) {
        if (useFallback) {
            aiRunner->AddToProcedureIndexRunning(subject, 1);
        }
        return;
    }

    {
        unsigned hTmp;
        unsigned* pHandle = ExtraDataList_GetContainerReferenceHandle(&target->extraList, &hTmp);
        RefGuard gCellRef;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(pHandle, &gCellRef.p);
        unsigned flags = target->formFlags;
        Opaque_140707c70_cellRef* cellRef = (Opaque_140707c70_cellRef*)gCellRef.p;
        bool isDeleted = ((flags >> 5) & 1) != 0;
        if ((isDeleted && !cellRef) || ((flags >> 11) & 1) != 0) {
            if (isDeleted) {
                pkg->SetNeverRun((long long)gTarget.p, 1);
            }
            if (useFallback) {
                aiRunner->AddToProcedureIndexRunning(subject, 1);
            }
            return;
        }

        target = (TESObjectREFR*)gTarget.p;
        if (target->IsDead(true)) {
            if (TESPackage_GetIsCreated((char*)pkg)) {
                subject->EndInterruptPackage(0);
                subject->EvaluatePackage(0, 0);
            } else if (PackageTarget_GetTargType((char*)pkg->packTarg) == 0 ||
                       PackageTarget_GetTargType((char*)pkg->packTarg) == 3) {
                pkg->SetNeverRun((long long)gTarget.p, 1);
            } else {
                AIProcess_ClearTarget((char*)aiRunner);
                aiRunner->SetProcedureIndexRunning(0);
            }
            return;
        }
    }

    target = (TESObjectREFR*)gTarget.p;
    float* targetPosPtr = (float*)&target->data.location;
    Point3 targetPos;
    targetPos.x = targetPosPtr[0];
    targetPos.y = targetPosPtr[1];
    targetPos.z = targetPosPtr[2];

    bool hasFlag400 = false;
    RefGuard gTargetActor;
    Actor* targetActor = (Actor*)((target->formType == 0x3e) ? (char*)target : nullptr);
    if (targetActor) {
        _InterlockedIncrement((volatile long*)&targetActor->_refCount);
        gTargetActor.p = (char*)targetActor;
        hasFlag400 = ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*targetActor), (char*)0x400);
        if (hasFlag400) {
            if (!Actor_DoesSwim((char*)subject) || !Actor_IsAllowedToSwim((long long*)subject)) {
                return;
            }
        } else {
            if (Actor_SwimsOnly((char*)subject)) {
                return;
            }
        }

        if ((unsigned)targetActor->GetProcessLevel() == 3 &&
            !targetActor->IsDead(false) &&
            ((targetActor->formFlags >> 11) & 1) == 0 &&
            ((char*)targetActor) != (char*)subject &&
            ((char*)targetActor) != (char*)g_pPlayer &&
            (!targetActor->Get3D2() ||
             (targetActor->visibilityFlags & 7) != 7) &&
            (!subject->Get3D2() ||
             (subject->visibilityFlags & 7) != 7)) {
            long long cell = (long long)targetActor->parentCell;
            long long ws = (long long)targetActor->GetWorldSpace();
            Actor_WarpActorAndFollowers_845f0(subject, &targetActor->data.location, targetActor->data.angle.z, 0.0f, cell, ws, 1, 1, 1);
            return;
        }
    }

    bool flag51 = false;
    if (TESPackage_GetIsCreated((char*)pkg)) {
        Struct_140707c70_subObj* subObj = (Struct_140707c70_subObj*)((aiRunner->currentPackage.package != nullptr) ? (char*)&aiRunner->currentPackage : nullptr);
        if (subObj && (subObj->boolFlags & 0x201) == 0x201) {
            TESObjectCELL* actorCell = subject->parentCell;
            if (actorCell && actorCell->IsActorCellOwner(subject)) {
                HighProcessData* highProc = aiRunner->high;
                if (highProc) {
                    highProc->SetHeadTrackTarget(1, g_pPlayer);
                }
                Actor* tAct = (Actor*)((target->formType == 0x3e) ? gTarget.p : nullptr);
                if (tAct && subject->RequestLOS(tAct, 3)) {
                    Actor_IsPathingComplete(subject);
                    return;
                }
                if (subject->IsMoving() || Actor_IsWaitingOnPath(subject)) {
                    if (Actor_IsInSittingSleepingState((char*)subject, 0)) {
                        subject->InitiateGetUpPackage();
                        return;
                    }
                } else {
                    flag51 = true;
                }
            }
        }
    }

    CombatController* fightState = subject->combatController;
    float dz = subject->data.location.z - targetPos.z;
    float dy = subject->data.location.y - targetPos.y;
    float dx = subject->data.location.x - targetPos.x;
    float distSq = dx * dx + dy * dy + dz * dz;

    ActorMover* mover = subject->actorMover;
    float zeroVal = 0.0f;
    if (mover && ActorMover_IsPathing(mover) && _finite(0.0)) {
        distSq = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(distSq), _mm_set_ss(zeroVal)));
    }

    bool targetInCombat = (gTargetActor.p && ((Actor*)gTargetActor.p)->IsMoving());
    float baseRadius = kFloat_1_copy10;
    float radius = baseRadius;
    if (gTarget.p == (char*)g_pPlayer || pkg->packTarg != nullptr) {
        radius = pkg->GetPackageRadiusActorToRefTarget((long long*)subject, 0, 0);
        if (radius < baseRadius) {
            radius = fAIDistanceRadiusMinLocation;
        }
    }
    radius += AiFormulas_GetFollowRadiusFudgeForMultipleFollowers(subject, (float*)gTargetActor.p);
    float rMax = AiFormulas_GetFollowRadiusStop(radius);
    float rMin = targetInCombat ? rMax : AiFormulas_GetFollowRadiusSlow(radius);
    float rScaled = rMin * kFloat_0p75;

    bool flag50 = false;
    if (pkg->packData.packType == 1) {
        PackageLocation* loc = pkg->packLoc;
        if (loc && (PackageLocation_GetLocType((char*)loc) < 2 || PackageLocation_GetLocType((char*)pkg->packLoc) == 6)) {
            if (((bool (*)(void*, void*, void*, float, bool))(*(TESPackage_vtbl**)pkg)->IsActorAtLocation)(
                    pkg, subject, nullptr, kFloat_Neg1, false)) {
                if (useFallback) {
                    aiRunner->AddToProcedureIndexRunning(subject, 1);
                    if (TESPackage_GetIsCreated((char*)pkg)) {
                        if (AIProcess_GetRunOncePackage((char*)aiRunner)) {
                            aiRunner->ClearRunOncePackage(subject);
                        } else {
                            AIProcess_ClearCurrentPackage((char*)aiRunner, (__int64)subject);
                        }
                        AIProcess_CheckforNewPackage((long long*)aiRunner, subject, 0);
                        return;
                    }
                    Actor_IsPathingComplete(subject);
                }
                goto AFTER_PATHING;
            }
        }
    }

    {
        MiddleHighProcessData* midProc = aiRunner->middleHigh;
        float mdz = midProc->lastSeenPosition.z - targetPos.z;
        float mdy = midProc->lastSeenPosition.y - targetPos.y;
        float mdx = midProc->lastSeenPosition.x - targetPos.x;
        float midDist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(mdx * mdx + mdy * mdy + mdz * mdz)));

        if (gTargetActor.p) {
            if (hasFlag400 || ((((Struct_140707c70_p*)gTargetActor.p)->boolBits >> 18) & 1) != 0) {
                targetPos.z += Actor_GetHeight((void**)gTargetActor.p);
                float maxZ = TESObjectREFR_GetRelevantWaterHeight(gTargetActor.p);
                if (targetPos.z >= maxZ) {
                    targetPos.z = maxZ;
                }
            }
        }

        float minScaled = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(fAIMoveDistanceToRecalcFollowPath), _mm_set_ss(rScaled)));
        if (!fightState) {
            zeroVal = kFloat_50;
        }
        float rMid = AiFormulas_GetFollowRadiusStartMoving(radius);

        if (gTargetActor.p && gTargetActor.p == (char*)g_pPlayer) {
            char* navObj = ExtraDataList_GetOrCreateExtraFollowerSwimBreadcrumbs((char*)&subject->extraList);
            if (navObj) {
                subject->AddChange(0x80000000u);
                PathDataGuard leaderPath(Pathing_pInstance, gTargetActor.p);
                if (BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)leaderPath.data) || BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)leaderPath.data)) {
                    int mode = 0;
                    if (hasFlag400 || ((((Struct_140707c70_p*)gTargetActor.p)->boolBits >> 18) & 1) != 0) {
                        mode = 2;
                    } else {
                        Struct_140707c70_cp* cp = (Struct_140707c70_cp*)Actor_GetCharController(gTargetActor.p);
                        if (cp && hkpCharacterContext_getState((char*)&cp->context) == 0) {
                            mode = 1;
                        }
                    }
                    unsigned* pId = (unsigned*)BSPathingLocation_GetBestNavMeshInfo((char*)leaderPath.data);
                    unsigned idVal = pId ? *pId : 0;
                    unsigned posCopy[4];
                    *(float*)&posCopy[0] = leaderPath.data[0];
                    *(float*)&posCopy[1] = leaderPath.data[1];
                    *(float*)&posCopy[2] = leaderPath.data[2];
                    ExtraFollowerSwimBreadcrumbs_UpdateLeaderInfo((long long)navObj, mode, posCopy, idVal);
                    if (ExtraFollowerSwimBreadcrumbs_GetItem(navObj)) {
                        bool doCheck = false;
                        if (Actor_DoesFly((char*)subject)) {
                            doCheck = true;
                        } else if (mode == 2) {
                            if (ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*subject), (char*)0x400) ||
                                ((subject->boolBits >> 18) & 1) != 0) {
                                doCheck = true;
                            }
                        } else if (mode == 1) {
                            if (Actor_GetCharController((char*)subject)) {
                                Struct_140707c70_cp2* charCtrl = (Struct_140707c70_cp2*)Actor_GetCharController((char*)subject);
                                if (hkpCharacterContext_getState((char*)&charCtrl->context) == 0) {
                                    doCheck = true;
                                }
                            }
                        }
                        if (doCheck) {
                            PathDataGuard ownPath(Pathing_pInstance, (char*)subject);
                            if (BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)ownPath.data) || BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)ownPath.data)) {
                                unsigned* pId2 = (unsigned*)BSPathingLocation_GetBestNavMeshInfo((char*)ownPath.data);
                                unsigned idVal2 = pId2 ? *pId2 : 0;
                                if (idVal2 == idVal && ExtraFollowerSwimBreadcrumbs_GetItem(navObj)) {
                                    do {
                                        ExtraFollowerSwimBreadcrumbs_RemoveFirstCrumb(navObj);
                                    } while (ExtraFollowerSwimBreadcrumbs_GetItem(navObj));
                                }
                            }
                        }
                    }
                }

                Struct_140707c70_wp* wp = (Struct_140707c70_wp*)ExtraFollowerSwimBreadcrumbs_GetItem(navObj);
                flag50 = false;
                if (wp) {
                    flag50 = true;
                    if (Actor_IsPathingComplete(subject)) {
                        Rc30Guard gDoor;
                        Struct_140707c70_tesSub* tesSub = (Struct_140707c70_tesSub*)TES_GetNavMeshInfoMap(g_tes);
                        Struct_140707c70_found* found = (Struct_140707c70_found*)((char* (*)(void*, unsigned int))(*(const TESContainer_vtbl**)&tesSub->navMeshMap)->ClearDataComponent)(&tesSub->navMeshMap, wp->navMeshId);  // class: GUESS (confidence: medium) (read, not recorded)
                        float threshZ = kFloat_100;
                        bool sameCell = true;
                        if (found) {
                            uintptr_t linkPtr = found->linkPtr;
                            Struct_140707c70_doorObj* doorObj = (Struct_140707c70_doorObj*)(linkPtr ? (char*)(linkPtr - 0x28) : nullptr);
                            if (doorObj) {
                                _InterlockedIncrement((volatile long*)&doorObj->refCount);
                                gDoor.p = (char*)doorObj;
                                TESObjectCELL* actorCell = subject->parentCell;
                                if (NavMesh_GetParentCell((char*)doorObj) != actorCell) {
                                    sameCell = false;
                                }
                            }
                        }
                        float wdx = subject->data.location.x - wp->x;
                        float wdy = subject->data.location.y - wp->y;
                        float wdz = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(subject->data.location.z - wp->z), kMask_AllA));
                        if (!sameCell || (wdx * wdx + wdy * wdy) >= kFloat_10000 || wdz >= threshZ) {
                            void* raw = MemoryManager_Allocate_0b9f0(0x100);
                            char* req = raw ? (char*)PathingRequest_ctor_e3260((void**)raw) : nullptr;
                            Rc8Guard gReq(req);
                            if (req) {
                                _InterlockedIncrement((volatile long*)&((BSPathingRequest*)req)->_refCount);
                            }
                            if (preferRun) {
                                Rc8Guard gMp;
                                subject->MakeMovementParametersRun((Opaque_1406a6750_outParams__p*)&gMp.p);
                                char* oldMp = ((Struct_140707c70_req*)req)->movementParameters;
                                if (gMp.p != oldMp) {
                                    if (gMp.p) {
                                        _InterlockedIncrement((volatile long*)&((Struct_140707c70_p_b*)gMp.p)->refCount[0]);
                                    }
                                    ((Struct_140707c70_req*)req)->movementParameters = gMp.p;
                                    if (oldMp && _InterlockedExchangeAdd((volatile long*)&((Struct_140707c70_unkF8*)oldMp)->refCount[0], -1) == 1) {
                                        ((PolymorphicObject*)oldMp)->DeletingDtor(1);
                                    }
                                }
                                BSPathingRequest_SetActorAvoidanceParametersNoActor(req);
                            }
                            if (gDoor.p) {
                                Rc8Guard gArg(req);
                                if (req) {
                                    _InterlockedIncrement((volatile long*)&((BSPathingRequest*)req)->_refCount);
                                }
                                TESForm* dTarget = (TESForm*)NavMesh_GetParentSpace(gDoor.p);
                                Actor_BuildRequest_a6490((char*)subject, &gArg.p, wp, (char*)dTarget, threshZ, nullptr);
                            } else {
                                Rc8Guard gArg(req);
                                if (req) {
                                    _InterlockedIncrement((volatile long*)&((BSPathingRequest*)req)->_refCount);
                                }
                                TESObjectCELL* c = subject->parentCell;
                                TESForm* w = (TESForm*)subject->GetWorldSpace();
                                subject->BuildRequest(&gArg.p, wp, c, w, threshZ, nullptr);
                            }
                            {
                                Rc8Guard gArg2(req);
                                if (req) {
                                    _InterlockedIncrement((volatile long*)&((BSPathingRequest*)req)->_refCount);
                                }
                                Actor_SetPathfindingGoal_a56b0((char*)subject, &gArg2.p);
                            }
                            targetPos.x = wp->x;
                            targetPos.y = wp->y;
                            targetPos.z = wp->z;
                        } else {
                            subject->StopMoving(baseRadius, nullptr, nullptr);
                            if (!Actor_DoesFly((char*)subject)) {
                                bhkCharacterController* ctrlRef = (bhkCharacterController*)AIProcess_GetCharController(aiRunner);
                                if (ctrlRef) {
                                    ctrlRef->context.unk20 = (wp->isInWater != 0) ? 2 : 0;
                                }
                            }
                            ExtraFollowerSwimBreadcrumbs_RemoveFirstCrumb(navObj);
                            flag50 = (ExtraFollowerSwimBreadcrumbs_GetItem(navObj) != 0);
                        }
                    }
                }
            }
        }

        if (!flag50) {
            if (subject->IsMoving() || distSq > (rMid * rMid)) {
                bool doMove = true;
                if (!flag51 && midDist <= minScaled) {
                    if (!gTargetActor.p || !((Actor*)gTargetActor.p)->IsMoving()) {
                        if (((bool (*)(void*, Point3*, float, void*, bool))(*(Actor_vtbl**)subject)->IsAtPoint)(
                                subject, &targetPos, zeroVal + rMin, nullptr, false)) {
                            doMove = false;
                        }
                    }
                    if (doMove && subject->IsPathing()) {
                        Actor_IsWaitingOnPath(subject);
                        doMove = false;
                    }
                }
                if (doMove) {
                    if (preferRun) {
                        float maxD = fAIPursueDistanceLineOfSight;
                        if (distSq > (maxD * maxD) && !subject->RequestLOS((Actor*)gTargetActor.p, 3)) {
                            Struct_140707c70_mp* mp = (Struct_140707c70_mp*)aiRunner->middleHigh;
                            mp->pursueTimer += appTimer_2;
                            if ((*(float*)&aiRunner->middleHigh->pursueTimer) >= kFloat_30) {
                                aiRunner->AddToProcedureIndexRunning(subject, 3);
                                aiRunner->middleHigh->pursueTimer = 0;
                                return;
                            }
                        } else {
                            aiRunner->middleHigh->pursueTimer = 0;
                        }
                    }

                    void* raw = MemoryManager_Allocate_0b9f0(0x100);
                    Struct_140707c70_req* req = (Struct_140707c70_req*)(raw ? (char*)PathingRequest_ctor_e3260((void**)raw) : nullptr);
                    Rc8Guard gReq(((char*)req));
                    if (req) {
                        _InterlockedIncrement((volatile long*)((Struct_140707c70_req_2*)req)->refCount);
                    }
                    Rc8Guard gMp;
                    if (preferRun) {
                        subject->MakeMovementParametersRun((Opaque_1406a6750_outParams__p*)&gMp.p);
                        BSPathingRequest_SetActorAvoidanceParametersNoActor((char*)req);
                    }
                    {
                        Rc8Guard gArg(((char*)req));
                        if (req) {
                            _InterlockedIncrement((volatile long*)((Struct_140707c70_req_2*)req)->refCount);
                        }
                        TESObjectCELL* c = (TESObjectCELL*)(((Struct_140707c70_p_2*)gTarget.p)->parentCell);
                        TESForm* w = (TESForm*)TESObjectREFR_GetWorldSpace((void**)gTarget.p);
                        subject->BuildRequest(&gArg.p, &targetPos, c, w, rMin, nullptr);
                    }
                    char* oldMp = req->movementParameters;
                    if (gMp.p != oldMp) {
                        if (gMp.p) {
                            _InterlockedIncrement((volatile long*)&((Struct_140707c70_p_b*)gMp.p)->refCount[0]);
                        }
                        req->movementParameters = gMp.p;
                        if (oldMp && _InterlockedExchangeAdd((volatile long*)&((Struct_140707c70_unkF8*)oldMp)->refCount[0], -1) == 1) {
                            ((PolymorphicObject*)oldMp)->DeletingDtor(1);
                        }
                    }
                    {
                        Rc8Guard gArg2(((char*)req));
                        if (req) {
                            _InterlockedIncrement((volatile long*)((Struct_140707c70_req_2*)req)->refCount);
                        }
                        Actor_SetPathfindingGoal_a56b0((char*)subject, &gArg2.p);
                    }
                    unsigned* mp = (unsigned int*)aiRunner->middleHigh;
                    unsigned* tp = (unsigned*)targetPosPtr;
                    mp[0x38] = tp[0];
                    mp[0x39] = tp[1];
                    mp[0x3a] = tp[2];
                }
            }
        }

        if (!Actor_IsPathingComplete(subject)) {
            char flag85 = 1;
            if (gTargetActor.p) {
                flag85 = (ActorState_DoGetMoveMode(gTargetActor.p + 0xc0) >> 7) & 1;
            }
            int modeVal = forcedMode;
            if (modeVal == -1) {
                bool isType15 = (pkg->packData.packType == 0x15);
                bool use41 = false;
                if (TESPackage_GetIsCreated((char*)pkg)) {
                    Struct_140707c70_subObj* subObj = (Struct_140707c70_subObj*)((aiRunner->currentPackage.package != nullptr) ? (char*)&aiRunner->currentPackage : nullptr);
                    if (subObj && (subObj->boolFlags & 0x201) == 0x201) {
                        char* actorCell = (char*)subject->parentCell;
                        if (actorCell && TESObjectCELL_IsActorCellOwner(actorCell, (char*)subject)) {
                            use41 = true;
                        }
                    }
                }
                if (use41) {
                    modeVal = 0x41;
                } else {
                    float rMinSq = rMin * rMin;
                    modeVal = AIProcess_CalculateMoveMode((long long)aiRunner, (long long*)subject, distSq, rMinSq, rMinSq * kFloat_4, isType15, 0);
                }
            }
            aiRunner->SetActorsAnimation(subject, modeVal, flag85);
        }
    }

AFTER_PATHING: {
    TESObjectREFR* curTargetActor = nullptr;
    char hBuf[4];
    Opaque_140707c70_pH* pH = (Opaque_140707c70_pH*)Actor_GetCurrentPackageTarget((char*)subject, hBuf);
    RefGuard gCurTarget;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)pH, &gCurTarget.p);
    if (gCurTarget.p && ((Struct_140707c70_p_3*)gCurTarget.p)->formType == 0x3e) {
        curTargetActor = (TESObjectREFR*)gCurTarget.p;
    }
    unsigned short wFlags = ActorState_DoGetMoveMode((char*)&static_cast<ActorState&>(*subject));
    if (curTargetActor) {
        wFlags = subject->ModifyMoveModeForFollow((Actor*)curTargetActor, wFlags, radius, distSq);
        ActorState_DoSetMoveMode((char*)&static_cast<ActorState&>(*subject), wFlags);
    }
    bool cond1 = ((wFlags & 0xf) != 0) && ((wFlags & 0x80) != 0);
    bool cond2 = (((int (*)(void*))(*(const Actor_vtbl**)subject)->GetActorType)(subject) == 0);
    bool doFirst = false;
    bool doSecond = true;
    if (cond1 || cond2) {
        doFirst = true;
        if (cond1 && !cond2) {
            doSecond = false;
        }
    }
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
    if (doFirst) {
        float val1 = subject->GetRunSpeed();
        if (curTargetActor) {
            float catchUpRate = AiFormulas_GetFollowRadiusMatchSpeed(radius);
            float closeEnough = AiFormulas_GetFollowRadiusStop(radius);
            Actor_AdjustSpeedForFollowing(subject, curTargetActor, &val1, closeEnough, catchUpRate, dist);
        }
        sub_140692620((char*)subject, val1);
    }
    if (doSecond) {
        float val2 = subject->GetWalkSpeed();
        if (curTargetActor) {
            float catchUpRate = AiFormulas_GetFollowRadiusMatchSpeed(radius);
            float closeEnough = AiFormulas_GetFollowRadiusStop(radius);
            Actor_AdjustSpeedForFollowing(subject, curTargetActor, &val2, closeEnough, catchUpRate, dist);
        }
        sub_1406925f0((char*)subject, val2);
    }

    if (!flag50 && distSq < (rMax * rMax)) {
        if (gTarget.p != (char*)g_pPlayer || subject->RequestLOS(g_pPlayer, 3)) {
            if (!Actor_IsPathingComplete(subject) && !subject->GetTurning()) {
                AIProcess* dialTarget = (AIProcess*)((subject->GetProcessLevel() == 0) ? (char*)subject->currentProcess : nullptr);
                if (Actor_IsContinuingPackageforPC((char*)subject) && dialTarget) {
                    TESTopicInfo* topic = (TESTopicInfo*)BGSStoryTeller_GetRunningQuestTopicInfo(BGSStoryTeller_pInstance, 7, 0x4d, (char*)subject, (char*)g_pPlayer, 0, 0);
                    int outInt;
                    subject->dialogueItemTarget = *TESObjectREFR_GetHandle_6d8a0(&outInt, (char*)g_pPlayer);
                    long long tArg = 0;
                    bool proceed = false;
                    if (topic) {
                        tArg = (long long)topic->parentTopic;
                        proceed = true;
                    } else {
                        HighProcessData* highProc = aiRunner->high;
                        if (highProc && (*(unsigned char*)&highProc->greetingPlayer) != 0) {
                            proceed = true;
                        }
                    }
                    if (proceed) {
                        dialTarget->ProcessGreet(subject, (TESTopic*)tArg, topic, 0, 0, 1, 0);
                    }
                }
            }
        }
    }
}
}
