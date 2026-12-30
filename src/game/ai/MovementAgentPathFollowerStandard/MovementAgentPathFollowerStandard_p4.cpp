// MovementAgentPathFollowerStandard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAgentPathFollowerStandard.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with MovementAgentPathFollowerStandard.cpp.
#include "array_element.h"
#include "types/_nested.h"
#include "types/IMovementQueryPathFollowing.h"
#include "ni_math.h"
#include "types/IMovementQueryState.h"
#include "types/IMovementQueryActorAvoidance.h"
#include "types/BSPathingDoor.h"
#include "types/Struct_1411d1ff0.h"
#include "types/IMovementParameters.h"
#include "types/Struct_140528cd0.h"
#include "types/IMovementSelectIdle.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/MovementPathRecord.h"
#include "types/PathingRequest.h"
#include "types/IMovementInterface.h"
#include <math.h>
#include <float.h>
#include <intrin.h>
#include "types/MovementAgentPathFollowerStandard.h"
#include "types/IMovementState.h"
#include "types/MovementControllerNPC.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411d1ff0_unk90_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411d1ff0_unk90_el {
    unsigned char unk00[0x48];  // 00
};
static_assert(sizeof(Struct_1411d1ff0_unk90_el) == 0x48, "Struct_1411d1ff0_unk90_el layout");
}

namespace {
// Struct_1411d0630_DAT_1420d3f00_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411d0630_DAT_1420d3f00_v {
    unsigned char _pad_0[0x8];
    float maxSpeed;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d0630_DAT_1420d3f00_v) == 0xC, "Struct_1411d0630_DAT_1420d3f00_v layout");
}

namespace {
// Struct_1411d0630_storedIdle: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411d0630_storedIdle {
    unsigned char _pad_0[0x4];
    unsigned char correction[0x8C];          // 04  src: GUESS (medium)
    unsigned char idleResult[0x8];           // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d0630_storedIdle) == 0x98, "Struct_1411d0630_storedIdle layout");
}

namespace {
// Struct_1411d0630_DAT_1420d3f00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d0630_DAT_1420d3f00 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_1411d0630_DAT_1420d3f00) == 0xC, "Struct_1411d0630_DAT_1420d3f00 layout");
}

namespace {
// Struct_1411d1ff0_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d1ff0_DAT_14331c458 {
    unsigned char _pad_0[0x4];
    int y;                          // 04  src: GUESS (medium)
    int z;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d1ff0_DAT_14331c458) == 0xC, "Struct_1411d1ff0_DAT_14331c458 layout");
}

namespace {
struct Struct_1411d1ff0_target;
}
namespace {
// Struct_1411d1ff0_pathNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d1ff0_pathNode {
    unsigned char _pad_0[0x30];
    Struct_1411d1ff0_target* teleportDoorInfo;     // 30  src: GUESS (low)
    unsigned char direction[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d1ff0_pathNode) == 0x40, "Struct_1411d1ff0_pathNode layout");
}

// Opaque_1411d1240_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d1240_r;

namespace {
// Struct_1411d1ff0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d1ff0_target {
    unsigned char _pad_0[0x10];
    void* pathingDoor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d1ff0_target) == 0x18, "Struct_1411d1ff0_target layout");
}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" bool BSPathingSolution_ComputeLocationFromParameter(void* self, float afCurrentSplineParameter, float* out);  // 1411d8b00
extern "C" bool PathFollowerStateFollowPathToParameter_ComputeCurrentPathDirection_46250(char* a1, float* a2, float a3, float* a4, float* a5);  // 141246250
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" __m128 sincosf_a8050(float x, float x2, float x3);  // 1415a8050
extern "C" char MovementAgentPathFollowerStandard_GetCurrentGoalFaceTarget(MovementAgentPathFollowerStandard* self, char* a2);  // 1411d1ff0
extern "C" void BSPathingFaceTarget_ComputeTargetAngle(void* targetData, const float* origin, const float* a3, float a4, float* outAngles);  // 141244480
extern "C" float IMovementState_DenormalizeSpeed(IMovementInterface* obj, float scale);  // 1411d6ac0
extern "C" MovementAgentPathFollowerStandard* MovementAgentPathFollowerStandard_ctor_d25d0(void** self);  // 1411d25d0
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417b60a0();
extern "C" bool BSNavmeshMath_FindPointOnCircleAtGivenOffsetFromLine(float* pos, float* q, float* vec, float* pt, float dist, float* out);  // 1411fd0e0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char* PathIdleData_ctor(char* self);  // 1411d26a0
extern "C" volatile long** BSTSmartPointer_PathIdleData_assign(volatile long** slot, volatile long* newObj);  // 1411d28e0
extern "C" char* IdleResultMovementData_assign(char* dst, char* src);  // 1411d2950
extern "C" long long BSPathingSolution_FindClosestPointOnPath(void* self, void* a2, float a3, void* a4, void* a5);  // 1411d9020
extern "C" void MovementCorrection_SetupCorrectionTargetPosVelAndIdle(char* a1, void* block, float* a3, float* a4, float* a5, float* a6);  // 141218a40
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" char DAT_143350a30[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_1420ced88[];
extern "C" char DAT_143350970[];
extern "C" int DAT_143350978;
extern "C" char DAT_141abe460[];
extern "C" char DAT_1420d3f00[];
// Setting: float at +8
extern "C" bool IMovementState_CanStrafe(long long* self);  // 1411d69f0
extern "C" long long MovementPlannerArbiter_CheckVelocityAgainstMovingSpheres(char* a1, float* a2, float* a3, char a4, float* a5);  // 1412250c0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void EmptyFunction_479a0(char* a);  // 1412479a0
extern "C" bool BSPathingFaceTarget_HasFaceTarget(char* a);  // 1412442c0
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
extern "C" char DAT_143350908[];
extern "C" char DAT_143350b38[];
extern "C" char DAT_1420d3ea0[];
extern "C" char DAT_1420d47b0[];
extern "C" float DAT_1420d4920;
namespace {
struct ScrapArr28 {
    unsigned long long alloc;
    char* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};

inline void loadVec_1411d1240(float* v) {
    v[0] = ((clib::NiPoint3*)NiPoint3_ZERO)->x;
    v[1] = ((clib::NiPoint3*)NiPoint3_ZERO)->y;
    v[2] = ((clib::NiPoint3*)NiPoint3_ZERO)->z;
}
}
namespace {
// Struct_1411d1ff0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d1ff0_out {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    float unk10;                        // 10
    float unk14;                        // 14
};
static_assert(sizeof(Struct_1411d1ff0_out) == 0x18, "Struct_1411d1ff0_out layout");
}
extern "C" void MovementUtils_ComputeHeadingFromVector(char* a);  // 14120e4a0
extern "C" char BSPathingNode_IsTeleportDoorNode(char* a);  // 141204080
extern "C" void BSPathingGoal_ExtractFaceTarget(char* a, char* b);  // 1411cb3c0
extern "C" float DAT_1420d3ec0;
extern "C" float DAT_1418121c8;

namespace {

using ni_math::Point3;

__forceinline const Point3& Zero() { return *(const Point3*)NiPoint3_ZERO; }  // NiPoint3::ZERO

struct SelectIdleQuery {  // what an animation has to do
    int type;                           // 00  src: GUESS (low)
    Point3 startVelocity;               // 04  as seen by the one who walks
    Point3 unk10, unk1C;
    Point3 turn;                        // 28
    Point3 endVelocity;                 // 34
    Point3 unk40;
};
static_assert(sizeof(SelectIdleQuery) == 0x4C, "select idle query layout");
struct SelectedIdle {
    Point3 offset;  // 00  how far it goes, as seen by the one who walks
    unsigned char _pad_C[0xC];
    Point3 velocity;  // 18
    unsigned char _pad_24[0x24];
    float duration;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0xC];
    char* name;  // 58  a BSFixedString
    unsigned char _pad_60[8];
    __forceinline SelectedIdle() { MovementAgentPathFollowerStandard_ctor_d25d0((void**)this); }
    __forceinline ~SelectedIdle() { BSFixedString_Release(&name); }
};
static_assert(sizeof(SelectedIdle) == 0x68, "selected idle layout");

struct FaceTarget {  // where one looks at the goal
    int type = 0;
    Point3 place = *(const Point3*)NiPoint3_INFINITY_POINT3;  // nowhere
    int unk10 = 0;
    float angle = FLT_MAX;  // src: GUESS (low)
};

__forceinline void* FirstIdleFilter() {  // SelectFirstIdleFilter
    if (_Init_thread_epoch < GetThreadLocalAIInstance_guard) {
        crt_Init_thread_header(&GetThreadLocalAIInstance_guard);
        if (GetThreadLocalAIInstance_guard == -1) {
            *(void**)g_MovementSelectIdleUtils_SelectFirstIdleFilter = (void*)MovementSelectIdleUtils_SelectFirstIdleFilter_vftable;
            crt_atexit(sub_1417b60a0);
            crt_Init_thread_footer(&GetThreadLocalAIInstance_guard);
        }
    }
    return g_MovementSelectIdleUtils_SelectFirstIdleFilter;
}

// It is enough to come within a distance of the goal.
__forceinline bool IsGoalAnArea(const PathingRequest* request) { return (request->goal.location.clientData & 3) == 1; }  // src: GUESS (medium)
__forceinline float Square(float x) { return x * x; }

__forceinline SelectIdleQuery MakeQuery(MovementAgentPathFollowerStandard* self, const Point3& turn) {
    IMovementInterface* const walker = (IMovementInterface*)(void*)self->movementState;
    SelectIdleQuery query;
    query.type = 1;
    query.startVelocity = {0.0f, IMovementState_DenormalizeSpeed(walker, self->request->defaultParameters->GetMaxSpeed()), 0.0f};
    query.unk10 = Zero();
    query.endVelocity = {0.0f, IMovementState_DenormalizeSpeed(walker, self->request->goal.normalizeSpeedAtGoal), 0.0f};
    query.unk40 = Zero();
    query.unk1C = Zero();
    query.turn = turn;
    return query;
}

}  // namespace

// sub_1411d0630  name: MovementAgentPathFollowerStandard::PickPathEndIdle  // src: FO4_PDB (?PickPathEndIdle@MovementAgentPathFollowerStandard@@AEAA_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Somebody comes near the end of their way: looks for an animation that ends just there (and turns them as it is wanted), and works out where on the path it
// has to begin. True if there is one.
// locals: src: GUESS (confidence: high) (named from their use)
bool MovementAgentPathFollowerStandard::PickPathEndIdle() {
    SKD_FN(1411d0630);
    using namespace ni_math;
    IMovementSelectIdle* const selector = (IMovementSelectIdle*)((IMovementControllerRegisterInterface*)this->registerInterface)->GetInterface_3(IMovementSelectIdle_TypeString);
    if (!selector) return false;
    void* const path = (void*)this->path;
    float endOfPath = this->pointOnRadiusParameter;  // a parameter: the number of the point and a part of the way to the next one
    if (this->request && IsGoalAnArea(this->request)) endOfPath = (float)(unsigned long long)(unsigned)((int)this->path->pathNodes.size - 1);

    Point3 end = {0.0f, 0.0f, 0.0f}, direction = {0.0f, 0.0f, 0.0f}, goal = {0.0f, 0.0f, 0.0f};
    float distance = 0.0f;
    if (!BSPathingSolution_ComputeLocationFromParameter(path, endOfPath, &end.x)) return false;
    if (!PathFollowerStateFollowPathToParameter_ComputeCurrentPathDirection_46250(
            (char*)path, (float*)NiPoint3_ZERO, endOfPath, &end.x, &direction.x))
        return false;
    void* const agent = &this->__vftable_IMovementQueryPathFollowing_;
    typedef bool (*GetGoal)(void*, float* place, float* distance);
    if (!((bool (*)(void*, float*, float*))(*(const IMovementQueryPathFollowing_vtbl**)agent)->GetCurrentGoalAndRadius)(agent, &goal.x, &distance)) return false;
    goal.z = end.z;
    if (!IsGoalAnArea(this->request)) distance = Sqrt(Square(end.x - goal.x) + Square(end.y - goal.y));

    const float heading = NiPoint3_GetZAngleFromVector(&direction.x);
    const __m128 sineAndCosine = sincosf_a8050(heading, 0.0f, 0.0f);
    const float sine = _mm_cvtss_f32(sineAndCosine), cosine = _mm_cvtss_f32(_mm_shuffle_ps(sineAndCosine, sineAndCosine, 1));
    const Point3 angles = {0.0f, 0.0f, heading};
    Point3 wantedAngles = angles;
    FaceTarget face;
    if (MovementAgentPathFollowerStandard_GetCurrentGoalFaceTarget(this, (char*)&face)) {
        const float eyes = ((IMovementState*)this->movementState)->DoGetLookingHeight();
        BSPathingFaceTarget_ComputeTargetAngle(&face, &end.x, &angles.x, eyes, &wantedAngles.x);
    }

    SelectIdleQuery query = MakeQuery(this, wantedAngles - angles);
    SelectedIdle idle;
    if (!(unsigned char)selector->SelectIdle(&query, FirstIdleFilter(), &idle)) return false;
    const Point3 offset = {cosine * idle.offset.x + sine * idle.offset.y, -sine * idle.offset.x + cosine * idle.offset.y, idle.offset.z};
    Point3 idleEnd = goal;
    if (!IsGoalAnArea(this->request) &&
        !BSNavmeshMath_FindPointOnCircleAtGivenOffsetFromLine(&end.x, &direction.x, const_cast<float*>(&offset.x), &goal.x, distance, &idleEnd.x)) {
        this->FlushStoredIdle();
        return false;
    }

    void* const memory = MemoryManager_Allocate_0b9f0(0xF8);
    char* const made = memory ? PathIdleData_ctor((char*)memory) : nullptr;
    BSTSmartPointer_PathIdleData_assign((volatile long**)&this->storedIdle, (volatile long*)made);
    IdleResultMovementData_assign((char*)((Struct_1411d0630_storedIdle*)this->storedIdle)->idleResult, (char*)&idle);

    Point3 idleStart = idleEnd - offset, onPath = {0.0f, 0.0f, 0.0f};
    float startOnPath = 0.0f;
    BSPathingSolution_FindClosestPointOnPath((char*)path, &idleStart, this->lastParameter, &startOnPath, &onPath);
    const Point3 endFromPath = onPath + offset;
    if (IsGoalAnArea(this->request)) {
        const Point3 toGoal = goal - endFromPath;
        if (Dot(toGoal, toGoal) < distance * distance) idleEnd = endFromPath;
    }
    const Point3 correction = (endFromPath - idleEnd) * (1.0f / idle.duration);
    const float kMaximalCorrection = ((Struct_1411d0630_DAT_1420d3f00_v*)Setting_fMinFrictionSpeed_Pathfinding)->maxSpeed;  // a setting: how fast one may be moved sideways
    this->nextActionParameter = Length(correction) > kMaximalCorrection ? startOnPath : endOfPath;
    this->nextActionSpeed = Length(idle.velocity);
    MovementCorrection_SetupCorrectionTargetPosVelAndIdle((char*)((Struct_1411d0630_storedIdle*)this->storedIdle)->correction, &idle, &idleEnd.x, &wantedAngles.x, (float*)NiPoint3_ZERO, (float*)NiPoint3_ZERO);
    return true;
}

// sub_1411d1240  name: MovementAgentPathFollowerStandard::ShouldRotateTowardsPath  // src: LE_MAP (?ShouldRotateTowardsPath@MovementAgentPathFollowerStandard@@ABE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 9.0)
// sub_1411d1240: PathFollowerStandard::ShouldRepath-style check (secondary base at agent+0x10 object).
// Decides, from the heading error toward the path target (angle wrapped to [-pi, pi], thresholds from game
// settings), the agent state flags and an optional navmesh ray test along the movement direction, whether the
// follower should keep going (true) or stop/repath (false).
bool MovementAgentPathFollowerStandard::ShouldRotateTowardsPath() {
    SKD_FN(1411d1240);
    if (this->path == nullptr)
        return false;

    bool blocked = IMovementState_CanStrafe((long long*)this->movementState);  // src: GUESS (medium)

    MovementControllerNPC* itf = this->registerInterface;
    IMovementQueryState* query = (IMovementQueryState*)((char* (*)(char*, void*))(*(MovementControllerNPC_vtbl**)(itf))->GetInterface_3)((char*)itf, IMovementQueryState_TypeString);  // src: GUESS (medium)
    bool hasQuery = false;  // src: GUESS (medium)
    if (query && query->CanIgnoreFaceTarget())
        hasQuery = true;

    IMovementState* owner = (IMovementState*)this->movementState;
    bool farEnough = owner->DoGetMovementSpeed() > 5.0f;  // src: GUESS (low)

    float P[3];
    loadVec_1411d1240(P);
    owner = (IMovementState*)this->movementState;
    ((void (*)(char*, float*))(*(IMovementState_vtbl**)owner)->DoGetLocation)((char*)owner, P);

    float Q[3];
    loadVec_1411d1240(Q);
    owner = (IMovementState*)this->movementState;
    ((void (*)(char*, float*))(*(IMovementState_vtbl**)owner)->DoGetEulerAngles)((char*)owner, Q);

    float R[3];
    loadVec_1411d1240(R);
    float* t = &this->lastPointOnPathX;
    float D[4];
    D[0] = t[0] - P[0];
    D[1] = t[1] - P[1];
    D[2] = t[2] - P[2];
    PathFollowerStateFollowPathToParameter_ComputeCurrentPathDirection_46250((char*)this->path, D, this->lastParameter, t, R);

    float headingErr = Q[2] - NiPoint3_GetZAngleFromVector(R);  // src: GUESS (medium)
    if (headingErr > 3.1415927f)
        headingErr = crt_fmodf(headingErr - -3.1415927f, 6.2831855f) - 3.1415927f;
    else if (!(headingErr >= -3.1415927f))
        headingErr = crt_fmodf(headingErr - -3.1415927f, 6.2831855f) + 3.1415927f;
    float absErr = fabsf(headingErr);  // src: GUESS (medium)

    const float deg2rad = 0.017453292f;
    if (((((Struct_1411d0630_DAT_1420d3f00*)Setting_fHeadingToPathTangentMaxAngle_Pathfinding)->unk08 * deg2rad > absErr) || blocked) && (!hasQuery || farEnough))
        return false;

    bool keepGoing = true;  // src: GUESS (medium)
    if (this->request) {
        owner = (IMovementState*)this->movementState;
        if (((unsigned char (*)(char*))(*(IMovementState_vtbl**)owner)->DoGetCollisionFilter)((char*)owner)) {
            MovementControllerNPC* mgr = this->registerInterface;
            if (mgr) {
                IMovementQueryActorAvoidance* avoidanceIface = (IMovementQueryActorAvoidance*)((char* (*)(char*, void*))(*(MovementControllerNPC_vtbl**)(mgr))->GetInterface_3)((char*)mgr, IMovementQueryActorAvoidance_TypeString);  // src: GUESS (confidence: medium)
                if (avoidanceIface) {
                    ScrapArr28 arr;
                    arr.alloc = 0;
                    arr.data = 0;
                    arr.cap = 0;
                    BSTArrayBase_ctor((char*)&arr.size);
                    if (avoidanceIface->GetSphereObstacles(&arr) && arr.size) {
                        float len = sqrtf((R[1] * R[1] + R[0] * R[0]) + R[2] * R[2]);
                        if (len > 0.000001f) {
                            R[0] = R[0] * (1.0f / len);
                            R[1] = R[1] * (1.0f / len);
                            R[2] = R[2] * (1.0f / len);
                        } else {
                            R[0] = 0.0f;
                            R[1] = 0.0f;
                            R[2] = 0.0f;
                        }
                        IMovementParameters* slot = (IMovementParameters*)(char*)((PathingRequest*)this->request)->defaultParameters;
                        IMovementInterface* own = (IMovementInterface*)(this->movementState);
                        float f = ((float (*)(char*))(*(IMovementParameters_vtbl**)slot)->GetMaxSpeed)((char*)slot);
                        float s = IMovementState_DenormalizeSpeed(own, f);
                        R[0] = R[0] * s;
                        R[1] = R[1] * s;
                        R[2] = R[2] * s;
                        float outD = FLT_MAX;
                        keepGoing = (unsigned char)MovementPlannerArbiter_CheckVelocityAgainstMovingSpheres((char*)&arr, P, R, 0, &outD) ||  // src: GUESS (low)
                                    outD >= ((Struct_1411d0630_DAT_1420d3f00*)Setting_fMaxCollisionTime_Pathfinding)->unk08;
                    }
                    if (arr.data) {
                        if (arr.size) {
                            char* p = arr.data;
                            u64 n = arr.size;
                            do {
                                EmptyFunction_479a0(p);
                                p += 0x1c;
                                --n;
                            } while (n);
                        }
                        BSScrapArrayAllocator_Deallocate(&arr);
                        arr.size = 0;
                    }
                    if (!keepGoing)
                        return keepGoing;  // src: GUESS (low)
                }
            }
        }
    }

    if (blocked || absErr <= fBackPedalAngle_Pathfinding * deg2rad || !query)
        return keepGoing;  // src: GUESS (low)
    Opaque_1411d1240_r* r = (Opaque_1411d1240_r*)query->QFaceTarget();
    if (BSPathingFaceTarget_HasFaceTarget((char*)r))
        return false;
    return keepGoing;  // src: GUESS (low)
}

// sub_1411d1ff0  name: MovementAgentPathFollowerStandard::GetCurrentGoalFaceTarget  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementAgentPathFollowerStandard::GetCurrentGoalFaceTarget: gives the target to face from the last node of the present path, false without one; the follower turns the actor to it)
// body: MUDCRAB (unmapped/support/MovementAgentPathFollowerStandard_11d1ff0.cpp)
char MovementAgentPathFollowerStandard::GetCurrentGoalFaceTarget(Struct_1411d1ff0* out__p) {
    SKD_FN(1411d1ff0);
    Struct_1411d1ff0* out /* src: GUESS (high) */ = out__p;
    int state = this->state;  // src: GUESS (medium)
    Struct_1411d1ff0_pathNode* pathNode = 0;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)
    // Only accept a path state in the valid range, then check the current node is usable.
    if ((unsigned)(state - 1) <= 7 || state == 0xD) {
        MovementPathRecord* pathData = this->path;  // src: GUESS (low)
        if (pathData) {
            int pathIndex = pathData->pathNodes.size;  // src: GUESS (low)
            if (pathIndex) {
                pathNode = (Struct_1411d1ff0_pathNode*)&((Struct_1411d1ff0_unk90_el*)pathData->pathNodes.data)[(unsigned long long)(unsigned)(pathIndex - 1)];
                // a door on the way; with unkA8 set any point will do
                if (pathNode && (pathData->isIncomplete != 0 || (pathData->lastLoadedVirtualNodeIndex != pathData->virtualNodeCount - 1 && BSPathingNode_IsTeleportDoorNode((char*)pathNode))))
                    found = true;
            }
        }
    }
    if (found) {
        out->type = 1;
        float angle;  // src: GUESS (medium)
        Struct_1411d1ff0_target* target = 0;  // src: GUESS (medium)
        if (BSPathingNode_IsTeleportDoorNode((char*)pathNode)) {
            target = pathNode->teleportDoorInfo;
        }
        if (target && target != 0 && ((BSPathingDoor*)target->pathingDoor)->GetThisSideHeading(&out->heading)) {
            angle = out->heading + 3.1415927f;
        } else {
            angle = ((float (*)(char*))MovementUtils_ComputeHeadingFromVector)((char*)&pathNode->direction);
        }
        out->heading = angle;
        out->unk14 = kFloat_0p01745329 * fTeleportNodeAngleTolerance_Pathfinding;
        *(float*)&out->unk04 = *(float*)NiPoint3_ZERO;
        *(float*)&out->unk08 = *(float*)&((Struct_1411d1ff0_DAT_14331c458*)NiPoint3_ZERO)->y;
        *(float*)&out->unk0C = *(float*)&((Struct_1411d1ff0_DAT_14331c458*)NiPoint3_ZERO)->z;
        return 1;
    }
    PathingRequest* fallback = this->request;  // src: GUESS (low)
    if (fallback && ((char)fallback->goal.location.clientData & 0xc) != 0) {
        BSPathingGoal_ExtractFaceTarget((char*)&fallback->goal, (char*)out);
        return 1;
    }
    return 0;
}
