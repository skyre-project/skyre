// MovementAgentPathFollowerStandard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAgentPathFollowerStandard.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MovementAgentPathFollowerStandard.cpp.
#include "array_element.h"
#include "types/MovementAgent.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/IMovementQueryActorAvoidance.h"
#include "types/NiRefObject.h"
#include "types/IMovementMessageInterface.h"
#include "types/IMovementQueryState.h"
#include "types/IMovementQueryPathFollowing.h"
#include "polymorphic_object.h"
#include "types/IPathFollowerAction.h"
#include "types/MovementMessageActivateDoor.h"
#include "types/Struct_1411d8d80.h"
#include "types/IPathFollowerState.h"
#include "types/IMovementPlayIdleResult.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include <windows.h>
#include "types/MovementPathRecord.h"
#include <intrin.h>
#include "types/IMovementParameters.h"
#include "types/IMovementInterface.h"
#include "types/BSPathingRequest.h"
#include "types/MovementControllerNPC.h"
#include "types/MemoryManager.h"
#include "types/IMovementState.h"
#include <stddef.h>
#include <stdint.h>
#include "types/IMovementSelectIdle.h"
#include <math.h>
#include "types/PathingRequest.h"
#include "types/Struct_141204080.h"
#include "types/MovementMessage.h"
#include "types/NiPoint3.h"
#include <string.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "win_macro_names.h"
#include "types/BSPathingSolution.h"
#include "types/Struct_MovementAgentPathFollowerStandard_unk90_el.h"
#include "types/ActorState.h"

namespace {
// Struct_MovementPathRecord_unk90_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_MovementPathRecord_unk90_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_1411d25d0_a0: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_1411d25d0_a0 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
};
}

namespace {
// Struct_1411d1f80_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411d1f80_self {
    unsigned char refCount[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1411d1f90_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411d1f90_self {
    unsigned char refCount[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1411cfde0_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411cfde0_a {
    char* unk00;                        // 00
    unsigned char _pad_8[0x38];         // 08
};
}

namespace {
// Struct_1411d1bb0_unk90_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411d1bb0_unk90_el {
    unsigned char unk00[0x48];  // 00
};
static_assert(sizeof(Struct_1411d1bb0_unk90_el) == 0x48, "Struct_1411d1bb0_unk90_el layout");
}

namespace {
// Struct_1411d11e0_state: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411d11e0_state {
    unsigned char _pad_0[0xF0];
    signed char unkF0;  // F0
};
static_assert(sizeof(Struct_1411d11e0_state) == 0xF1, "Struct_1411d11e0_state layout");
}

namespace {
// Struct_1411d18a0_unk90_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d18a0_unk90_el {
    unsigned char position[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_1411d18a0_unk90_el) == 0x48, "Struct_1411d18a0_unk90_el layout");
}

namespace {
// Struct_1411d2230_unk90_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d2230_unk90_el {
    unsigned char _pad_0[0x30];
    long long action;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
};
static_assert(sizeof(Struct_1411d2230_unk90_el) == 0x48, "Struct_1411d2230_unk90_el layout");
}

namespace {
// Struct_1411cfef0_vftable_IMovementQueryPathFollowing: the part of an object this function uses; src: SHAPE (a view, used as MovementAgentPathFollowerStandard by the code it comes from or goes to, field names from there)
struct Struct_1411cfef0_vftable_IMovementQueryPathFollowing {
    unsigned char _pad_0[0x28];
    unsigned char __vftable_IMovementQueryPathFollowing_[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411cfef0_vftable_IMovementQueryPathFollowing) == 0x30, "Struct_1411cfef0_vftable_IMovementQueryPathFollowing layout");
}


namespace {
// Struct_1411da7e0_node0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411da7e0_node0 {
    unsigned char _pad_0[0x38];
    float tangent;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411da7e0_node0) == 0x3C, "Struct_1411da7e0_node0 layout");
}
struct Opaque_1411d0ee0_nodeC;

// Opaque_1411cfef0_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411cfef0_input;

// Opaque_1411d0530_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d0530_a2;

// Opaque_1411d1c80_queryCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d1c80_queryCtx;

// Opaque_1411da7e0_query_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411da7e0_query_ctx;

// Opaque_1411d0080_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d0080_entry;

// Opaque_1411d0ee0_nodeB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d0ee0_nodeB;

// Opaque_1411d16a0_innerObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d16a0_innerObj;

// Opaque_1411d19a0_nodes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d19a0_nodes;

namespace {
// Struct_1411d19a0_lastElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d19a0_lastElem {
    unsigned char _pad_0[0x2B];
    unsigned char flags;  // 2B  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411d19a0_lastElem) == 0x30, "Struct_1411d19a0_lastElem layout");
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
struct BSStringPool__Entry;
extern "C" long long PathFollowerStatePlayIdle_Init_45800(char* a, char* b, char* c, float* d, float e, void*** f);  // 141245800
extern "C" char BSPathingNode_GetActionAtNode(void* self, void** slot);  // 1412041b0
extern "C" unsigned long long sub_141245e50(char* a, char* b, float c, float d, float e, unsigned long long f);
extern "C" long long PathFollowerStatePlayIdle_Init_457d0(void* a, long long b, void* c, void** d);  // 1412457d0
extern "C" unsigned long long PathFollower_SetTargetLocation(char* a, char* b, char* c, float d, unsigned long long e);  // 141246b70
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" MovementAgentPathFollowerStandard* MovementAgentPathFollowerStandard_ctor_d25d0(void** self);  // 1411d25d0
extern "C" char* PathIdleData_ctor(char* self);  // 1411d26a0
extern "C" volatile long** BSTSmartPointer_PathIdleData_assign(volatile long** slot, volatile long* newObj);  // 1411d28e0
extern "C" char* IdleResultMovementData_assign(char* dst, char* src);  // 1411d2950
extern "C" float IMovementState_DenormalizeSpeed(void** obj, float scale);  // 1411d6ac0
extern "C" float IMovementState_DenormalizeAcceleration(IMovementState* self, float a2);  // 1411d6c80
extern "C" float BSPathingSolution_FindMinimumTurnRadius(void* self, float a, float b);  // 1411da1b0
extern "C" char* ZeroInit_0x78(char* a);  // 141218830
extern "C" void EmptyDtor(void* self);  // 141218890
extern "C" int* MovementCorrection_assign(int* dst, int* src);  // 141218990
extern "C" bool MovementSelectIdleUtils_SelectClosestIdleToPath(void* owner, IMovementSelectIdle* selector, void* target, float speed, float a5, float maxDist, float a7, void* outVec, void* outResult);  // 141234c40
extern "C" float DAT_1420d3f20;
extern "C" char DAT_143350a10[];
extern "C" char DAT_143350a30[];
extern "C" char DAT_143350b38[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct Obj60 {
    float x;
    float y;
    float z;
    char pad[0x58 - 0x0C];
    char sub58[0x18];

    __forceinline Obj60() {
        MovementAgentPathFollowerStandard_ctor_d25d0(reinterpret_cast<void**>(this));
    }
    __forceinline ~Obj60() {
        reinterpret_cast<void (*)(void*)>(&BSFixedString_Release)(sub58);
    }
};

struct ObjD0 {
    char data[0xC0];

    __forceinline ObjD0() {
        ZeroInit_0x78(data);
    }
    __forceinline ~ObjD0() {
        reinterpret_cast<void (*)(void*)>(&EmptyDtor)(data);
    }
};

struct AllocF8 {
    char data[0xF8];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline AllocF8() {
        PathIdleData_ctor(data);
    }
};

}
extern "C" bool BSPathingFaceTarget_HasFaceTarget(char* a);  // 1412442c0
extern "C" float MovementAgentPathFollowerStandard_GetCurrentNormalizedSpeedAtGoal(MovementAgentPathFollowerStandard* a);  // 1411d1bb0
extern "C" char DAT_143350908[];
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be80;
extern "C" long long BSPathingSolution_FindPointOnPathOnCylinder(MovementAgentPathFollowerStandard* self, float* pos, float a3, float halfHeight, float a5, char forward, void* a7, void* a8, float a9);  // 1411d8ce0
extern "C" float BSNavmeshMath_SqrLengthFromVerticalSegment(void* a1, void* a2, float a3);  // 1411fd2a0
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
}
extern "C" bool BSPathingNode_IsTeleportDoorNode(Struct_141204080* self);
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
}
extern "C" char DAT_143350a40[];
namespace {
struct RefGuard {
    void* p;  // src: GUESS (low)  (held ref, released in destructor)
    ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" bool MovementAgentPathFollowerStandard_GetCurrentGoalFaceTarget(MovementAgentPathFollowerStandard* self, void* out);  // 1411d1ff0
extern "C" void BSPathingFaceTarget_ComputeTargetAngle(void* box, long long origin, long long a3, float f, long long outAngles);  // 141244480
extern "C" char DAT_1420ced88[];
extern "C" char DAT_1420ced8c[];
extern "C" char DAT_1420ced90[];
extern "C" char DAT_1417ed6a8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned long DAT_14369a278;
extern "C" int DAT_14219e548;
extern "C" char DAT_14219e540[];
extern "C" char DAT_141b58020[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40
extern "C" float PathCurve_GetSegmentLength(void* self, float t0, float t1, int n);  // 1411b5560
extern "C" float* BSPathingSpline_ctor(void* vec);  // 1411dc620
extern "C" void BSPathingSpline_SetKeys(float* coeffs, float* startPoint, float* endPoint, float* t0, float* t1);  // 140190410
extern "C" float BSPathingSolution_ComputeDetailedPathLength(char* self);  // 1411d8080
namespace {
// Struct_1411d8d80_lastSegment: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d8d80_lastSegment {
    unsigned char _pad_0[0x38];
    int unk38;                          // 38
    int unk3C;                          // 3C
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1411d8d80_lastSegment) == 0x48, "Struct_1411d8d80_lastSegment layout");
}
namespace {
// Struct_1411d8d80_outTriple: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411d8d80_outTriple {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411d8d80_outTriple) == 0x10, "Struct_1411d8d80_outTriple layout");
}
extern "C" float DAT_1417ed698;
extern "C" void CubicSegment_EvaluateDerivative(void* p, float f, void* out);  // 1411b5370
extern "C" void CubicSegment_EvaluateDerivatives(float* seg, float param_2, float* firstDeriv, float* secondDeriv);  // 1411b5420
extern "C" void PathCurve_FindClosestPoint(void* self, void* cb, float* ctx, float startParam, int steps, float* outT, float* outPt, float* outDist);  // 1411daaf0
namespace {
struct Vec3_1411da7e0 {
    float x, y, z;
};

struct SplineSeg {
    Vec3_1411da7e0 p[5];
    uint32_t max_dist_bits;
};
}
extern "C" bool BSPathingSolution_FindPointOnPath(MovementAgentPathFollowerStandard* self, float sampleParam, float tol, bool forward, int* flags, float* v, float one);  // 1411d8c20
namespace {
// Struct_1411ced30_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411ced30_self_b {
    void* movementState;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}
struct MovementAgentPathFollowerStandard;
namespace {
// Struct_1411ced30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ced30_self {
    unsigned char _pad_0[0xD8];
    int outScalar;  // D8  src: GUESS (low)
    unsigned char _pad_DC[0x14];
    int stateType;  // F0  src: GUESS (low)
    unsigned char _pad_F4[0xC];
    void* path;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ced30_self) == 0x108, "Struct_1411ced30_self layout");
}
namespace {
// Struct_1411ced30_controller: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ced30_controller {
    unsigned char _pad_0[0xA0];
    int nodeCount;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_1411ced30_controller) == 0xA8, "Struct_1411ced30_controller layout");
}
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void* BSPathingSolution_FindClosestPointOnPathXY(MovementAgentPathFollowerStandard* obj, void* a, float f, void* out, void* b);  // 1411d9050
extern "C" long long BSPathingSolution_FindClosestPointOnPath(void* obj, void* a, float f, void* out, void* b);  // 1411d9020
extern "C" bool PathFollowerStateFollowPathToParameter_ComputeCurrentPathDirection_46250(void* obj, void* d, float f, void* b, void* x);  // 141246250
// 141246250
namespace {
struct LockGuard {
    void* p;  // src: GUESS (medium)
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

// sub_1411cfef0  name: MovementAgentPathFollowerStandard::StartPlayingEndIdle  // src: LE_MAP (?StartPlayingEndIdle@MovementAgentPathFollowerStandard@@AAEXABUPathFollowerStateUpdateData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 5.4)
// sub_1411cfef0: float-triple setup, vcall on a1+0x28, guarded release of a1+0x38, call sub_141245800, conditional vtable tail.
long long MovementAgentPathFollowerStandard::StartFollowingPath(Opaque_1411cfef0_input* input /* src: GUESS (low) */) {
    SKD_FN(1411cfef0);
    float pathVec[3];  // src: GUESS (low)
    float outParam;  // src: GUESS (low)
    IMovementPlayIdleResult* handle;  // src: GUESS (low)
    long long result;
    pathVec[0] = NiPoint3_ZERO;
    pathVec[1] = g_HighProcessData_ctor_float;
    pathVec[2] = g_HighProcessData_ctor_float_2;
    outParam = 0.0f;
    ((void (*)(void*, float*, float*))(*(const IMovementQueryPathFollowing_vtbl**)(((Struct_1411cfef0_vftable_IMovementQueryPathFollowing*)this)->__vftable_IMovementQueryPathFollowing_))->GetCurrentGoalAndRadius)(((Struct_1411cfef0_vftable_IMovementQueryPathFollowing*)this)->__vftable_IMovementQueryPathFollowing_, pathVec, &outParam);
    handle = (IMovementPlayIdleResult*)&this->__vftable_IMovementPlayIdleResult_;
    if (handle)
        handle->SelectIdleResultIncRef();
    result = PathFollowerStatePlayIdle_Init_45800((char*)&this->playIdleState, (char*)input, (char*)&this->storedIdle, pathVec, outParam, (void***)&handle);
    this->state = 6;
    this->currentState = (IPathFollowerState*)&this->playIdleState;
    {
        IMovementPlayIdleResult* followerHandle = handle;  // src: GUESS (low)
        if (followerHandle) {
            result = ((long long (*)(void*))(*(const IMovementPlayIdleResult_vtbl**)followerHandle)->SelectIdleResultDecRef)(followerHandle);
            if ((int)result == 0)
                return (long long)((PolymorphicObject*)followerHandle)->DeletingDtor(1);
        }
    }
    return result;
}

// sub_1411d0080  name: MovementAgentPathFollowerStandard::StartMovingTowardsHalfwayPoint  // src: FO4_PDB (order: between 1411cd130 and 1411d16a0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 326, here 302)
unsigned long long MovementAgentPathFollowerStandard::StartMovingTowardsHalfwayPoint(char* target /* src: GUESS (low) */) {
    SKD_FN(1411d0080);
    float blend;  // src: GUESS (medium)
    MovementMessageActivateDoor* entryRef;  // src: GUESS (medium) [retyped entryRef -> MovementMessageActivateDoor: GUESS (confidence: medium), read off the code]
    float avg = (this->lastParameter + this->nextActionParameter) * 0.5f;  // src: GUESS (medium)
    blend = avg;
    MovementPathRecord* container = this->path;  // src: GUESS (low)
    unsigned int entryIndex = this->nextNodeWithAction;  // src: GUESS (high)
    if (entryIndex < container->pathNodes.size) {
        Opaque_1411d0080_entry* entry = (Opaque_1411d0080_entry*)ARRAY_ELEMENT(Struct_MovementPathRecord_unk90_el, container->pathNodes.data, entryIndex);  // src: GUESS (medium)
        entryRef = 0;
        if (BSPathingNode_GetActionAtNode(entry, (void**)&entryRef)) {
            // slot 0x28 yields the path object for this entry
            char* pathQuery = (char*)entryRef->GetPathFollowerActionInterface();  // src: GUESS (low)
            if (pathQuery) {
                ((IPathFollowerAction*)pathQuery)->Init((void*)target, this->nextNodeWithAction, &blend);
            }
        }
        // drop the reference taken on entryRef; destroy it when this was the last one
        if (entryRef && _InterlockedExchangeAdd((volatile long*)&entryRef->_refCount, -1) == 1)
            ((PolymorphicObject*)entryRef)->DeletingDtor(1);
    }
    *(float*)&this->parameterReachedFunctorParameter = blend;
    unsigned long long result = sub_141245e50((char*)&this->followPathToParameterState, target, blend, 0.0f, this->nextActionParameter, (unsigned long long)(&this->parameterReachedFunctor));  // src: GUESS (high)
    this->state = 4;
    this->currentState = (IPathFollowerState*)&this->followPathToParameterState;
    return result;
}

// sub_1411d0380  name: MovementAgentPathFollowerStandard::StartPlayStartIdleState  // src: FO4_PDB (order: between 1411cd130 and 1411d16a0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 142, here 158)
// sub_1411d0380: sets up subobject at +0x48, stores state, then conditionally releases the +0x38 ref.
long long MovementAgentPathFollowerStandard::StartPlayStartIdleState(long long stateArg /* src: GUESS (low) */) {
    SKD_FN(1411d0380);
    void** subobj38 = &this->__vftable_IMovementPlayIdleResult_;  // src: GUESS (medium) (pointer to the +0x38 slot)
    if (!this)
        subobj38 = nullptr;
    IMovementPlayIdleResult* subobjRef = (IMovementPlayIdleResult*)subobj38;  // src: GUESS (medium) (copy kept for the release below)
    if (subobj38)
        ((IMovementPlayIdleResult*)subobj38)->SelectIdleResultIncRef();
    long long ret = PathFollowerStatePlayIdle_Init_457d0(&this->playIdleState, stateArg, &this->storedIdle, (void**)&subobjRef);  // src: GUESS (medium) (return of the setup call)
    this->state = 2;
    this->currentState = reinterpret_cast<IPathFollowerState*>((char*)&this->playIdleState);
    void** subobjCopy = (void**)subobjRef;  // src: GUESS (medium) (reloaded ref for the conditional release)
    if (subobjRef) {
        unsigned int released = ((IMovementPlayIdleResult*)subobjRef)->SelectIdleResultDecRef();  // src: GUESS (low) (nonzero means keep)
        ret = released;
        if (!released)
            return (long long)((PolymorphicObject*)subobjCopy)->DeletingDtor(1);
    }
    return ret;  // src: GUESS (low)
}

// sub_1411d0530  name: MovementAgentPathFollowerStandard::StartPath  // src: GUESS (confidence: medium) (forwards a request to a callee with this-relative fields, stores a state object at +0x148, sets stat)
// sub_1411d0530: forwards to sub_141246b70 with this-relative fields, stores state at +0x148/+0x118, returns callee result
unsigned long long MovementAgentPathFollowerStandard::StartPath(Opaque_1411d0530_a2* request /* src: GUESS (low) */) {
    SKD_FN(1411d0530);
    IPathFollowerState* subobj = (IPathFollowerState*)&this->unkA0;  // src: GUESS (low) (offset +0xA0 is not in the header, kept as raw pointer)
    u64 callResult = PathFollower_SetTargetLocation((char*)subobj, (char*)request, (char*)&this->lastMovementEulerX, 0.0f, (unsigned long long)&this->stoppedMovingFunctor);  // src: GUESS (medium)
    this->currentState = subobj;
    this->state = 9;
    return callResult;  // src: GUESS (low)
}

// sub_1411d0ee0  name: MovementAgentPathFollowerStandard::PickPathStartIdle  // src: FO4_PDB (?PickPathStartIdle@MovementAgentPathFollowerStandard@@AEAA_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411d0ee0: evaluates actor/ragdoll state, runs solver sub_141234c40, and allocates/initialises 0xF8-byte result at +0x130
bool MovementAgentPathFollowerStandard::PickPathStartIdle() {
    SKD_FN(1411d0ee0);
    MovementControllerNPC* controller = this->registerInterface;
    if (!controller) {
        return false;
    }

    typedef void* (*VFunc18)(void*, void*);
    IMovementSelectIdle* nodeA = (IMovementSelectIdle*)((IMovementControllerRegisterInterface*)controller)->GetInterface_3((void*)IMovementSelectIdle_TypeString);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    controller = this->registerInterface;
    Opaque_1411d0ee0_nodeB* nodeB = (Opaque_1411d0ee0_nodeB*)((IMovementControllerRegisterInterface*)controller)->GetInterface_3((void*)MovementManager_CurrentMovementStateInterfaceName);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    controller = this->registerInterface;
    Opaque_1411d0ee0_nodeC* nodeC = (Opaque_1411d0ee0_nodeC*)(((IMovementControllerRegisterInterface*)controller)->GetInterface_3((void*)IMovementQueryActorAvoidance_TypeString));  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)

    if (!nodeA || !nodeB) {
        return false;
    }

    Obj60 pathPoint;  // src: GUESS (low)
    ObjD0 idleResult;  // src: GUESS (low)

    BSPathingRequest* ctx = (BSPathingRequest*)*(char**)&this->request;  // src: GUESS (low)
    IMovementParameters* follower = ctx->defaultParameters;  // src: GUESS (low)

    float startParameter = this->lastParameter;
    float endParameter = this->nextActionParameter;
    float blendRadius = 0.0f;  // src: GUESS (low)
    float scaleA = 0.0f;  // src: GUESS (low)

    if (startParameter < endParameter) {
        blendRadius = ((BSPathingSolution*)((MovementAgentPathFollowerStandard*)this->path))->ComputeDistanceBetweenParameters(startParameter, endParameter);
        startParameter = this->lastParameter;
    }

    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(pathPoint.x * pathPoint.x + pathPoint.y * pathPoint.y + pathPoint.z * pathPoint.z)));
    float threshold = BSPathingSolution_FindMinimumTurnRadius(this->path, startParameter, len);  // src: GUESS (low)

    IMovementState* radiusSource = (IMovementState*)*(void**)&this->movementState;
    typedef float (*VFunc48)(void*);
    float radius = radiusSource->DoGetMovementRadius();
    bool isFar = (fAvoidanceDistanceRadiusMult_Pathfinding * radius) >= threshold;  // src: GUESS (low)

    typedef bool (*VFunc08Bool)(void*);
    bool hasIdle = nodeC && ((bool (*)(void*))(*(const IMovementQueryActorAvoidance_vtbl**)nodeC)->AreActorsToAvoidCloseBy)(nodeC);  // src: GUESS (low)

    typedef float (*VFuncFloat)(void*);
    if (!isFar && !hasIdle) {
        IMovementInterface* movementIface = (IMovementInterface*)(*(void**)&this->movementState);  // src: GUESS (confidence: medium)
        float maxSpeed = follower->GetMaxSpeed();
        scaleA = IMovementState_DenormalizeSpeed((void**)movementIface, maxSpeed);
    }

    IMovementState* moveState = (IMovementState*)(*(void**)&this->movementState);  // src: GUESS (confidence: medium)
    float deceleration = follower->GetDeceleration();
    float acceleration = IMovementState_DenormalizeAcceleration(moveState, deceleration);  // src: GUESS (low)

    bool found = MovementSelectIdleUtils_SelectClosestIdleToPath(  // src: GUESS (medium) closest-idle solver result
        nodeB, nodeA,
        reinterpret_cast<char*>(this) + 0x28,
        scaleA,
        acceleration,
        blendRadius,
        this->nextActionSpeed,
        &pathPoint,
        &idleResult);

    if (found) {
        AllocF8* result = new AllocF8();  // src: GUESS (medium) 0xF8-byte result object
        BSTSmartPointer_PathIdleData_assign(reinterpret_cast<volatile long**>((volatile long**)&this->storedIdle), reinterpret_cast<volatile long*>(result));
        IdleResultMovementData_assign(*(char**)&this->storedIdle + 0x90, reinterpret_cast<char*>(&pathPoint));
        MovementCorrection_assign(reinterpret_cast<int*>(*(char**)&this->storedIdle + 0x04), reinterpret_cast<int*>(&idleResult));
    }

    return found;  // src: GUESS (low)
}

// sub_1411d11e0  name: MovementAgentPathFollowerStandard::IsReadyToPlayEndIdle  // src: LE_MAP (?IsReadyToPlayEndIdle@MovementAgentPathFollowerStandard@@ABE_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 2.6 above the next one)
// sub_1411d11e0: returns true if the object's state permits it (+0x160 == 0, +0x130 non-null and either flag +0xF0 clear or vfunc+0x28 result < 5.0f)
bool MovementAgentPathFollowerStandard::IsReadyToPlayEndIdle() {
    SKD_FN(1411d11e0);
    if (this->cannedTurnState != 0)
        return false;
    Struct_1411d11e0_state* state = (Struct_1411d11e0_state*)this->storedIdle;  // src: GUESS (low) pointer at +0x130 is not in the header layout
    if (!state)
        return false;
    if (!state->unkF0)
        return true;
    IMovementState* obj = (IMovementState*)this->movementState;  // src: GUESS (medium) object whose vfunc +0x28 gives a distance
    float dist = obj->DoGetMovementSpeed();  // src: GUESS (medium)
    return dist < 5.0f;
}

// sub_1411d16a0  name: MovementAgentPathFollowerStandard::ShouldRotateAtGoal  // src: FO4_PDB (?ShouldRotateAtGoal@MovementAgentPathFollowerStandard@@AEBA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 13.2)
bool MovementAgentPathFollowerStandard::ShouldRotateAtGoal() {
    SKD_FN(1411d16a0);
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium)
    IMovementQueryState* lookupObj = (IMovementQueryState*)((char* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->GetInterface_3)(controller, IMovementQueryState_TypeString);  // src: GUESS (low)
    bool innerCheck = false;  // src: GUESS (low)
    if (lookupObj) {
        Opaque_1411d16a0_innerObj* innerObj = (Opaque_1411d16a0_innerObj*)(char*)((IMovementQueryState*)lookupObj)->QFaceTarget();  // src: GUESS (low)
        if (BSPathingFaceTarget_HasFaceTarget((char*)innerObj))
            innerCheck = true;
    }
    bool speedPositive = MovementAgentPathFollowerStandard_GetCurrentNormalizedSpeedAtGoal(this) > 0.0f;  // src: GUESS (low)
    return ((IMovementQueryPathFollowing*)&this->__vftable_IMovementQueryPathFollowing_)->HasCurrentGoalAngle() && !speedPositive && !innerCheck;
}

// sub_1411d18a0  name: MovementAgentPathFollowerStandard::ComputeDistanceToCurrentGoal  // src: FO4_PDB (?ComputeDistanceToCurrentGoal@MovementAgentPathFollowerStandard@@AEBAMM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 8.3 above the next one)
// sub_1411d18a0: returns callee result plus sqrt of squared distance (with optional Y-term) from last entry to +0x120 ref point, when state flags are clear.
float MovementAgentPathFollowerStandard::ComputeDistanceToCurrentGoal(float scale /* src: GUESS (low) */) {
    SKD_FN(1411d18a0);
    MovementAgentPathFollowerStandard* followerState = (MovementAgentPathFollowerStandard*)(this->path);  // src: GUESS (medium)
    int lastIndex = followerState->unkA0 - 1;  // src: GUESS (medium)
    float result = ((BSPathingSolution*)followerState)->ComputeDistanceBetweenParameters(scale, lastIndex);  // src: GUESS (medium)
    MovementPathRecord* curState = this->path;  // src: GUESS (medium)
    // only measure when the state flags are clear and the cursor sits on the last entry
    if (!curState->isIncomplete && !curState->unkA9 && curState->lastLoadedVirtualNodeIndex == curState->virtualNodeCount - 1) {
        int entryCount = curState->pathNodes.size;  // src: GUESS (medium)
        float* refPoint = (float*)this->request;  // src: GUESS (medium)
        float* lastEntry;  // src: GUESS (medium)
        if (entryCount)
            lastEntry = (float*)((Struct_1411d18a0_unk90_el*)curState->pathNodes.data)[(size_t)(unsigned)(entryCount - 1)].position;
        else
            lastEntry = nullptr;
        float dy = lastEntry[1] - refPoint[0x17];  // src: GUESS (medium)
        float dz = lastEntry[2] - refPoint[0x18];  // src: GUESS (medium)
        float dx = lastEntry[0] - refPoint[0x16];  // src: GUESS (medium)
        float distSq = dx * dx + dy * dy;  // src: GUESS (medium)
        // include the vertical term only when the height gap exceeds the threshold at refPoint[0x22]
        if (fabsf(dz) >= refPoint[0x22]) {
            float distSqY = dz * dz + distSq;  // src: GUESS (medium)
            result = result + _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSqY)));
        } else {
            result = result + _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
        }
        return result;
    }
    return result;
}

// sub_1411d19a0  name: MovementAgentPathFollowerStandard::ComputePointOnGoalRadiusParameter  // src: LE_MAP (?ComputePointOnGoalRadiusParameter@MovementAgentPathFollowerStandard@@ABEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Evaluates pathing goal distance and segment index for MovementPathManagerArbiter.
float MovementAgentPathFollowerStandard::ComputePointOnGoalRadiusParameter() {
    SKD_FN(1411d19a0);
    float outIndex = 0.0f;  // src: GUESS (medium) (segment index result)
    MovementPathRecord* path = this->path;  // src: GUESS (medium) (path data block)
    // 0x120 falls in the header's padding; read it by offset.
    if (!path || !this->request) {
        return 0.0f;
    }

    int lastIdx = (int)path->pathNodes.size - 1;  // src: GUESS (medium) (last node index)
    size_t posXY = 0;  // src: GUESS (medium) (packed XY position out-param)
    float posZ = 0.0f;  // src: GUESS (low) (unused vertical position)
    float radius = kFloat_10;  // src: GUESS (medium) (search radius)
    float lastIdxF = lastIdx;  // src: GUESS (medium) (last index as float)

    // Interface sub-object embedded at this+0x28 (IMovementQueryPathFollowing).
    char* subObj = (char*)((Struct_1411cfef0_vftable_IMovementQueryPathFollowing*)this)->__vftable_IMovementQueryPathFollowing_;  // src: GUESS (high) (embedded interface)
    bool ok = (*(bool (**)(void*, void*, float*))(*(char**)subObj + 0x28))(subObj, &posXY, &radius);
    if (!ok || radius <= 0.0f) {
        return outIndex;
    }

    radius += kFloat_Neg1;
    Vec3 dir;  // src: GUESS (medium) (direction vector)
    dir.x = NiPoint3_ZERO;
    dir.y = g_HighProcessData_ctor_float;
    dir.z = g_HighProcessData_ctor_float_2;

    MovementAgentPathFollowerStandard* path2 = (MovementAgentPathFollowerStandard*)(this->path);  // src: GUESS (medium) (same path data block)
    uint32_t count = path2->unkA0;  // src: GUESS (medium) (path node count)
    Struct_1411d19a0_lastElem* lastElem;  // src: GUESS (medium) (last path node)
    if (count != 0) {
        uint32_t idx = count - 1;  // src: GUESS (medium) (last node index)
        lastElem = (Struct_1411d19a0_lastElem*)((char*)path2->pathNodes + (uintptr_t)idx * 0x48);
    } else {
        lastElem = nullptr;
    }

    float extra = 0.0f;  // src: GUESS (low) (extra offset term)
    if ((lastElem->flags & 0x10) == 0) {
        PathingRequest* state = this->request;  // src: GUESS (low) (state block)
        extra = state->goal.zDelta;
    }

    if ((uint8_t)BSPathingSolution_FindPointOnPathOnCylinder(path2, (float*)&posXY, radius, extra, lastIdxF, 0, &outIndex, &dir, kFloat_1_copy10)) {
        return outIndex;
    }

    MovementPathRecord* path3 = this->path;  // src: GUESS (medium) (path data block)
    Opaque_1411d19a0_nodes* nodes = nullptr;  // src: GUESS (medium) (path node array)
    if (path3->pathNodes.size != 0) {
        nodes = (Opaque_1411d19a0_nodes*)path3->pathNodes.data;
    }

    float distSq = BSNavmeshMath_SqrLengthFromVerticalSegment(nodes, &posXY, extra);  // src: GUESS (medium) (squared distance)
    if (distSq >= radius * radius) {
        return lastIdxF;
    }
    return 0.0f;
}

// sub_1411d1bb0  name: MovementAgentPathFollowerStandard::GetCurrentNormalizedSpeedAtGoal  // src: FO4_PDB (?GetCurrentNormalizedSpeedAtGoal@MovementAgentPathFollowerStandard@@AEBAMXZ, matched within its source file (tools: small pool), confidence: medium: score 16.8, gap 13.5)
// sub_1411d1bb0: state-gated tail call into sub_1411d6ac0 (returns 0.0 otherwise)
// body: MUDCRAB (skyrim/ai/movement/MovementAgentPathFollowerStandard_11d1bb0.cpp)
double MovementAgentPathFollowerStandard::GetPathEndThreshold() {
    SKD_FN(1411d1bb0);
    int state = this->state;  // src: GUESS (medium) compared against 1..8 and 0xD
    if ((unsigned)(state - 1) <= 7 || state == 0xD) {
        MovementPathRecord* pathData = this->path;  // src: GUESS (low) path-state block
        if (pathData && pathData->pathNodes.size != 0) {
            uint32_t count = pathData->pathNodes.size;  // src: GUESS (low) element count
            // last node: 0x48-byte entries after the node array
            Struct_1411d1bb0_unk90_el* last = (Struct_1411d1bb0_unk90_el*)pathData->pathNodes.data + (count - 1);
            Struct_141204080* node = (Struct_141204080*)last;  // src: GUESS (low) 0x48-byte entries
            if (node == 0 ||
                (!pathData->isIncomplete &&
                 pathData->lastLoadedVirtualNodeIndex == pathData->virtualNodeCount - 1 &&
                 !BSPathingNode_IsTeleportDoorNode(node))) {
                return ((double (*)(void* a, float b))IMovementState_DenormalizeSpeed)((void*)this->movementState,
                                                                                       ((PathingRequest*)this->request)->goal.normalizeSpeedAtGoal);
            }
        }
    }
    return 0.0;
}

namespace {
// Struct_1411d1c80_rec: a record only this function uses, as far as it is known; src: SHAPE (array element: the code strides 0x48; class not known)
struct Struct_1411d1c80_rec {
    unsigned char _pad_0[0x48];
};
static_assert(sizeof(Struct_1411d1c80_rec) == 0x48, "Struct_1411d1c80_rec layout");
}
// sub_1411d1c80  name: MovementAgentPathFollowerStandard::UpdateGoalValue  // src: GUESS (confidence: low) (caller UpdateFollowState; indexed record table lookup; writes float to +0x158)
// sub_1411d1c80: indexed record lookup with virtual query and float fallback; stores float at +0x158.
void MovementAgentPathFollowerStandard::UpdateGoalValue(Opaque_1411d1c80_queryCtx* queryCtx /* src: GUESS (low) */, unsigned int recordIndex /* src: GUESS (medium) */) {
    SKD_FN(1411d1c80);
    MovementPathRecord* recordTable = this->path;  // src: GUESS (medium)
    MovementMessage* ref = 0;  // src: GUESS (medium) (sub_1412041b0 hands out the record's +0x30 MovementMessage, ref counted)
    if (recordIndex < recordTable->pathNodes.size &&
        BSPathingNode_GetActionAtNode(&((Struct_1411d1c80_rec*)recordTable->pathNodes.data)[recordIndex], (void**)&ref)) {
        IPathFollowerAction* query = (IPathFollowerAction*)((void* (*)(void*))(*(MovementMessage_vtbl**)ref)->GetPathFollowerActionInterface)(ref);  // src: GUESS (medium)
        float outValue = 0.0f;  // src: GUESS (medium)
        if (query && ((IPathFollowerAction*)query)->Prepare((void*)queryCtx, (void*)&outValue)) {
            this->nextActionSpeed = outValue;
        } else {
            // no usable query result: fall back to the configured default
            PathingRequest* cfg = this->request;  // src: GUESS (medium)
            IMovementParameters* fallbackObj = cfg->defaultParameters;  // src: COMMONLIB (BSPathingRequest::defaultParameters)
            IMovementInterface* agentObj = (IMovementInterface*)(this->movementState);  // src: GUESS (medium)
            float fallbackValue = ((float (*)(void*))(*(IMovementParameters_vtbl**)fallbackObj)->GetMaxSpeed)(fallbackObj);  // src: GUESS (medium)
            this->nextActionSpeed = ((float (*)(IMovementInterface* self, float v))IMovementState_DenormalizeSpeed)(agentObj, fallbackValue);
        }
    } else {
        float fallback = 0.0f;  // src: GUESS (medium)
        int kind = this->state;  // src: GUESS (medium)
        if ((unsigned int)(kind - 1) <= 7 || kind == 0xD) {
            MovementPathRecord* table = this->path;  // src: GUESS (medium)
            if (table) {
                unsigned int count = table->pathNodes.size;  // src: GUESS (medium)
                if (count) {
                    Struct_141204080* lastEntry = (Struct_141204080*)&((Struct_1411d1c80_rec*)table->pathNodes.data)[count - 1];  // src: GUESS (medium)
                    if (!lastEntry ||
                        (!table->isIncomplete &&
                         table->lastLoadedVirtualNodeIndex == table->virtualNodeCount - 1 &&
                         !BSPathingNode_IsTeleportDoorNode(lastEntry))) {
                        PathingRequest* cfg = this->request;  // src: GUESS (medium)
                        fallback = ((float (*)(IMovementInterface* self, float v))IMovementState_DenormalizeSpeed)((IMovementInterface*)(this->movementState), cfg->goal.normalizeSpeedAtGoal);
                    }
                }
            }
        }
        this->nextActionSpeed = fallback;
    }
    // release the reference taken above; destroy when the count drops to zero
    if (ref) {
        if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(MovementMessage_vtbl**)ref)->vf0)(ref, 1);
    }
}

// sub_1411d1e20  name: MovementAgentPathFollowerStandard::PlayActionAtNode  // src: LE_MAP (matched by hand, confidence: medium: body, callers; MovementAgentPathFollowerStandard::PlayActionAtNode: takes the action of the node with an index and sends it as a message to be played; the follower does so when it passes a node)
// sub_1411d1e20: fetch 0x48-byte record by index, query interface, clamp float at this+0x100 to (count-1), release ref.
long long MovementAgentPathFollowerStandard::PlayActionAtNode(char* queryArg /* src: GUESS (low) */, unsigned int index /* src: GUESS (high) */) {
    SKD_FN(1411d1e20);
    RefGuard g;  // src: GUESS (medium)
    g.p = 0;
    char* recordBase = (char*)this->path->pathNodes.data;  // src: GUESS (medium)
    unsigned char found = BSPathingNode_GetActionAtNode((char*)&((Struct_MovementPathRecord_unk90_el*)recordBase)[(size_t)index], &g.p);  // src: GUESS (low)
    long long result = found;  // src: GUESS (medium)
    if (found) {
        MovementControllerNPC* controls = this->registerInterface;  // src: GUESS (medium)
        if (controls) {
            void* ctrlIface = ((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controls))->GetInterface_3)(controls, IMovementMessageInterface_TypeString);  // src: GUESS (low)
            result = (long long)ctrlIface;
            if (ctrlIface) {
                IPathFollowerAction* followerIface = (IPathFollowerAction*)((MovementMessage*)g.p)->GetPathFollowerActionInterface();  // src: GUESS (low) [retyped followerIface -> IPathFollowerAction: GUESS (confidence: medium), read off the code]
                if (followerIface) {
                    float queryValue = 0.0f;  // src: GUESS (medium)
                    if (followerIface->Execute((void*)queryArg, (void*)&queryValue)) {
                        this->lastParameter = queryValue;
                        int lastIndex = (int)this->path->pathNodes.size - 1;  // src: GUESS (medium)
                        float clampLimit = (float)(unsigned int)lastIndex;  // src: GUESS (medium)
                        if (queryValue > clampLimit)
                            this->lastParameter = clampLimit;
                    }
                }
                result = ((long long (*)(void*, void**))(*(const IMovementMessageInterface_vtbl**)ctrlIface)->PostMessage)(ctrlIface, &g.p);
            }
        }
    }
    return result;
}

// sub_1411d2170  name: MovementAgentPathFollowerStandard::TryComputeTargetAngles  // src: GUESS (confidence: medium) (builds a 6-dword box, gates on sub_1411d1ff0 success, then calls ComputeTargetAngles with a scale fr)
// sub_1411d2170: fill local 6-dword box from globals, call sub_1411d1ff0; on success call vfunc+0x68 and sub_141244480.
bool MovementAgentPathFollowerStandard::TryComputeTargetAngles(NiPoint3* arg2 /* src: GUESS (low) */, NiPoint3* arg3 /* src: GUESS (low) */, NiPoint3* arg4 /* src: GUESS (low) */) {
    SKD_FN(1411d2170);
    struct Box {
        unsigned z0;
        float f1;
        float f2;
        float f3;
        float f4;
        float f5;
    };
    // box is filled from globals before sub_1411d1ff0 writes into it
    Box box;  // src: GUESS (medium)
    box.z0 = 0;
    box.f1 = *(float*)NiPoint3_INFINITY_POINT3;
    box.f2 = *(float*)g_ConstructElem34Range_float;
    box.f3 = *(float*)g_ConstructElem34Range_float_2;
    box.f4 = 0.0f;
    box.f5 = *(float*)kFloat_Max;
    bool ok = MovementAgentPathFollowerStandard_GetCurrentGoalFaceTarget(this, &box);  // src: GUESS (medium)
    if (ok) {
        // unk10 holds the controller whose vfunc+0x68 yields the scale for the follow call
        IMovementState* controller = (IMovementState*)this->movementState;  // src: GUESS (medium)
        float scale = ((float (*)(void*))(*(IMovementState_vtbl**)controller)->DoGetLookingHeight)(controller);  // src: GUESS (low)
        BSPathingFaceTarget_ComputeTargetAngle(&box, (long long)arg2, (long long)arg3, scale, (long long)arg4);
    }
    return ok;  // src: GUESS (low)
}

// sub_1411d2230  name: MovementAgentPathFollowerStandard::SetNextActionParameter  // src: LE_MAP (?SetNextActionParameter@MovementAgentPathFollowerStandard@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411d2230: scan for next valid slot index from this+0x15c, store it, update float slot at +0x154.
long long MovementAgentPathFollowerStandard::AdvanceToNextPathSlot() {
    SKD_FN(1411d2230);
    MovementPathRecord* pathData = this->path;  // src: GUESS (medium) (shared path table pointer)
    unsigned slot = this->nextNodeWithAction + 1;  // src: GUESS (medium) (next candidate slot after the current one)
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium) (-1 means no valid slot found yet)
    unsigned slotCount = pathData->pathNodes.size;  // src: GUESS (medium) (number of slots)
    long long result;
    while (slot < slotCount) {
        if (found != 0xFFFFFFFFu) break;
        unsigned long long idx = slot;  // src: GUESS (low) (index into the 72-byte slot array)
        found = slot++;
        result = ((Struct_1411d2230_unk90_el*)pathData->pathNodes.data)[idx].action;
        if (!result) found = 0xFFFFFFFFu;
    }
    this->nextNodeWithAction = found;
    if (pathData && (result = (long long)(unsigned)(pathData->pathNodes.size - 1), found < (unsigned)result)) {
        this->nextActionParameter = (float)(long long)found;
        return (long long)(unsigned long long)found;
    } else {
        this->nextActionParameter = this->pointOnRadiusParameter;  // copies the float slot bits as-is
    }
    return result;
}

// sub_1411d2350  name: MovementAgentPathFollowerStandard::FlushStoredIdle  // src: FO4_PDB (order: between 1411d1f80 and 1411d23e0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 87, here 134)
void MovementAgentPathFollowerStandard::FlushStoredIdle() {
    SKD_FN(1411d2350);
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (low)
    if (controller) {
        IMovementSelectIdle* resultObj = (IMovementSelectIdle*)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->GetInterface_3)(controller, IMovementSelectIdle_TypeString);  // src: GUESS (low)
        if (resultObj)
            resultObj->FlushIdle();
    }
    // +0x130 is inside the unnamed pad of the layout, so it is accessed by raw offset.
    char* refCounted = (char*)this->storedIdle;  // src: GUESS (medium)
    if (refCounted) {
        this->storedIdle = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)refCounted, -1) == 1) {
            BSFixedString_Release((clib::BSFixedString*)(refCounted + 0xE8));
            EmptyDtor(refCounted + 4);
            operator_delete_sized(refCounted, 0xf8);
        }
    }
}

// sub_1411d23e0  name: MovementAgentPathFollowerStandard::GetDistanceToParameterImpl  // src: FO4_PDB (order: between 1411d1f80 and 1411d2b50; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 110, here 108)
// sub_1411d23e0: state-gated float query; writes result to *a3 and returns success flag.
char MovementAgentPathFollowerStandard::GetDistanceToParameterImpl(float limit /* src: GUESS (low) */, float* outResult /* src: GUESS (medium) */) {
    SKD_FN(1411d23e0);
    uint32_t state = this->state;  // src: GUESS (medium) — gate value from unk118
    if ((unsigned)(state - 1) > 7 && state != 0xD)
        return 0;
    MovementAgentPathFollowerStandard* pathData = (MovementAgentPathFollowerStandard*)(this->path);  // src: GUESS (low) — pointer checked for field +0xA0
    if (!pathData || pathData->unkA0 == 0)
        return 0;
    if (this->lastParameter < limit) {
        float result = ((BSPathingSolution*)pathData)->ComputeDistanceBetweenParameters(this->lastParameter, limit);  // src: GUESS (medium)  // retail 0x1411d2417: xmm1 = (char*)&this->unk100, xmm2 = a2
        *outResult = result;
    } else {
        *(int*)outResult = 0;
    }
    return 1;
}

// sub_1411d25d0  name: MovementAgentPathFollowerStandard::MovementAgentPathFollowerStandard  // src: GUESS (confidence: high) (zeroes the object header, returns self, copies a static BSFixedString into a member under a thread-s)
MovementAgentPathFollowerStandard* MovementAgentPathFollowerStandard::Construct_1411d25d0() {
    SKD_FN(1411d25d0);
    // Zero the 9-qword header (vtable slots through IMovementHandlerAgent_).
    void** slots = (void**)this;  // src: GUESS (high)
    slots[0] = 0;
    ((Struct_1411d25d0_a0*)slots)->unk08 = 0;
    ((Struct_1411d25d0_a0*)slots)->unk10 = 0;
    ((Struct_1411d25d0_a0*)slots)->unk18 = 0;
    ((Struct_1411d25d0_a0*)slots)->unk20 = 0;
    ((Struct_1411d25d0_a0*)slots)->unk28 = 0;
    ((Struct_1411d25d0_a0*)slots)->unk30 = 0;
    ((Struct_1411d25d0_a0*)slots)->unk38 = 0;
    ((Struct_1411d25d0_a0*)slots)->unk40 = 0;
    void** dst = slots + 0xB;  // src: GUESS (medium) (+0x58 string slot)
    if (PathFollowerStatePlayIdle_LoadGame_guard > *(int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
        if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
            BSFixedString_ctor_b0f90((char**)PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
            crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
            crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
        }
    }
    BSFixedString_ctor_b1040(dst, (void* const*)PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
    return (MovementAgentPathFollowerStandard*)slots;  // src: GUESS (low)
}

// sub_1411da7e0  name: BSPathingSolution::FindClosestPointOnPathImpl<bool __cdecl(NiPoint3 const &,NiPoint3 const &,NiPoint3 const &,NiPoint3 &,float &,float &)>  // src: LE_MAP (??$FindClosestPointOnPathImpl@$$A6A_NABVNiPoint3@@00AAV1@AAM2@Z@BSPathingSolution@@AAEXA6A_NABVNiPoint3@@00AAV1@AAM2@Z0M21@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411da7e0: evaluates closest point along a multi-segment spline curve
void MovementAgentPathFollowerStandard::FindClosestPointOnPath(Opaque_1411da7e0_query_ctx* query_ctx /* src: GUESS (low) */, float* fallback_pt /* src: GUESS (medium) */, float param_t /* src: GUESS (low) */, float* out_param /* src: GUESS (medium) */, float* out_pt /* src: GUESS (medium) */) {
    SKD_FN(1411da7e0);
    uint32_t count = this->unkA0;  // src: GUESS (medium)
    s64 idx = param_t;  // src: GUESS (low)
    uint32_t u_idx = idx;  // src: GUESS (medium)

    if (u_idx + 1 < count) {
        bool keep_going = true;  // src: GUESS (medium)
        float best_param = 0.0f;  // src: GUESS (medium)
        float best_dist = (*(float*)&kFloat_Max);  // src: GUESS (medium)
        float best_x = (*(float*)&NiPoint3_INFINITY_POINT3);  // src: GUESS (medium)
        float best_y = (*(float*)&g_ConstructElem34Range_float);  // src: GUESS (medium)
        float best_z = (*(float*)&g_ConstructElem34Range_float_2);  // src: GUESS (medium)
        float threshold = kFloat_10;  // src: GUESS (low)
        float local_t = param_t - (float)(unsigned int)u_idx;  // src: GUESS (medium)

        do {
            if (!keep_going)
                break;

            uint32_t next_idx = u_idx + 1;  // src: GUESS (medium)
            float def_x = NiPoint3_ZERO;  // src: GUESS (medium)
            float def_y = g_HighProcessData_ctor_float;  // src: GUESS (medium)
            float def_z = g_HighProcessData_ctor_float_2;  // src: GUESS (medium)

            char* nodes = (char*)this->pathNodes;  // src: GUESS (medium)
            Struct_1411da7e0_node0* node0 = (Struct_1411da7e0_node0*)&((Struct_MovementAgentPathFollowerStandard_unk90_el*)nodes)[(uint64_t)u_idx];  // src: GUESS (medium)
            Struct_1411da7e0_node0* node1 = (Struct_1411da7e0_node0*)&((Struct_MovementAgentPathFollowerStandard_unk90_el*)nodes)[(uint64_t)next_idx];  // src: GUESS (medium)

            SplineSeg seg;  // src: GUESS (medium)
            seg.p[0].x = def_x;
            seg.p[0].y = def_y;
            seg.p[0].z = def_z;
            seg.p[1].x = def_x;
            seg.p[1].y = def_y;
            seg.p[1].z = def_z;
            seg.p[2].x = def_x;
            seg.p[2].y = def_y;
            seg.p[2].z = def_z;
            seg.p[3].x = def_x;
            seg.p[3].y = def_y;
            seg.p[3].z = def_z;
            seg.p[4].x = def_x;
            seg.p[4].y = def_y;
            seg.p[4].z = def_z;
            seg.max_dist_bits = 0x7F7FFFFF;

            BSPathingSpline_SetKeys(&seg.p[0].x, (float*)node0, &node0->tangent, (float*)node1, &node1->tangent);

            Vec3_1411da7e0 cur_pt;  // src: GUESS (medium)
            *(uint64_t*)&cur_pt.x = 0;
            cur_pt.z = 0.0f;
            float seg_t = 0.0f;  // src: GUESS (medium)
            float seg_dist = 0.0f;  // src: GUESS (medium)

            PathCurve_FindClosestPoint(&seg, query_ctx, fallback_pt, local_t, 10, &seg_t, &cur_pt.x, &seg_dist);

            if (seg_dist <= best_dist) {
                best_dist = seg_dist;
                float max_param = (float)(unsigned int)(count - 1);  // src: GUESS (medium)
                float cand_param = (float)(unsigned int)u_idx + seg_t;  // src: GUESS (medium)
                if (cand_param <= max_param) {
                    best_param = cand_param > 0.0f ? cand_param : 0.0f;
                } else {
                    best_param = max_param;
                }
                best_x = cur_pt.x;
                best_y = cur_pt.y;
                best_z = cur_pt.z;
                keep_going = (best_dist >= threshold);
            }

            local_t = 0.0f;
            u_idx = next_idx;
        } while (u_idx + 1 < count);

        *out_param = best_param;
        out_pt[0] = best_x;
        out_pt[1] = best_y;
        out_pt[2] = best_z;
    } else {
        if (count != 0) {
            uint32_t last = count - 1;  // src: GUESS (medium)
            *out_param = (float)(unsigned int)last;
            float* node = (float*)&((Struct_MovementAgentPathFollowerStandard_unk90_el*)this->pathNodes)[(uint64_t)last];  // src: GUESS (medium)
            out_pt[0] = node[0];
            out_pt[1] = node[1];
            out_pt[2] = node[2];
        } else {
            *out_param = 0.0f;
            out_pt[0] = fallback_pt[0];
            out_pt[1] = fallback_pt[1];
            out_pt[2] = fallback_pt[2];
        }
    }
}

// sub_1411d1f80  name: MovementAgentPathFollowerStandard::SelectIdleResultIncRef  // src: FO4_PDB (order: between 1411cd050 and 1411d2b50; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
// sub_1411d1f80: interlocked increment of the dword at this-0x30 (secondary-base AddRef thunk).
void MovementAgentPathFollowerStandard::SelectIdleResultIncRef() {
    SKD_FN(1411d1f80);
    IMovementPlayIdleResult* self /* src: GUESS (high) */ = (IMovementPlayIdleResult*)this;
    // self points at the IMovementSetPathFollowing subobject (+0x30); step back to the object start
    _InterlockedIncrement((volatile long*)&((Struct_1411d1f80_self*)self)[-1].refCount[0]);
}

// sub_1411d1f90  name: MovementAgentPathFollowerStandard::SelectIdleResultDecRef  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of IMovementPlayIdleResult; the LE vtable of the class has the same number of slots and this function there)
// sub_1411d1f90: interlocked decrement of the dword at this-0x30; returns the new value.
unsigned int MovementAgentPathFollowerStandard::SelectIdleResultDecRef() {
    SKD_FN(1411d1f90);
    IMovementPlayIdleResult* self /* src: GUESS (medium) */ = (IMovementPlayIdleResult*)this;
    return _InterlockedDecrement((volatile long*)&((Struct_1411d1f90_self*)self)[-1].refCount[0]);
}

// sub_1411cfde0  name: MovementAgentPathFollowerStandard::GetHandlerAgentType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IMovementHandlerAgent; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: low) (named from their use)
void MovementAgentPathFollowerStandard::GetHandlerAgentType() {
    SKD_FN(1411cfde0);
    char* a = (char*)this;
    char* owner = ((Struct_1411cfde0_a*)a)[-1].unk00;
    ((void (*)(char*))((const MovementAgent_vtbl*)owner)->GetAgentType)((a - 0x40));  // class: GUESS (confidence: medium) (read, not recorded)
    return;
}

// sub_1411ced30  name: MovementAgentPathFollowerStandard::FindClosestPointOnPath  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
// sub_1411ced30: lock-guarded query of this+0xE8 state; computes a delta vector and calls sub_141246250.
__int64 MovementAgentPathFollowerStandard::FindClosestPointOnPath_1411ced30(float* startPos /* src: GUESS (medium) */, int* outScalar /* src: GUESS (low) */, float* endPos /* src: GUESS (medium) */, __int64 extra /* src: GUESS (low) */) {
    SKD_FN(1411ced30);
    Struct_1411ced30_self* self /* src: GUESS (high) */ = (Struct_1411ced30_self*)this;
    // Lock the state at +0xE8 for the duration of the query; released by LockGuard.
    BSReadWriteLock_LockForRead(&((MovementAgentPathFollowerStandard*)self)->lastMovementEulerX);
    LockGuard g;  // src: GUESS (low)
    g.p = &((MovementAgentPathFollowerStandard*)self)->lastMovementEulerX;
    unsigned char result = 0;  // src: GUESS (medium)
    int stateType = self->stateType;  // src: GUESS (medium)
    if (((unsigned)(stateType - 1) <= 7 || stateType == 0xD)) {
        Struct_1411ced30_controller* controller = (Struct_1411ced30_controller*)*(char**)&self->path;  // src: GUESS (medium)
        if (controller && controller->nodeCount) {
            *outScalar = self->outScalar;
            ActorState* owner = *(ActorState**)&((Struct_1411ced30_self_b*)self)[-1].movementState;  // src: GUESS (low) [retyped owner -> ActorState: GUESS (confidence: medium), read off the code]
            int queryResult = owner->DoGetCharacterState();  // src: GUESS (low)
            bool noVertical = (queryResult == 0);  // src: GUESS (medium)
            MovementAgentPathFollowerStandard* target = (MovementAgentPathFollowerStandard*)self->path;  // src: GUESS (medium)
            float speed = *(float*)&self->outScalar;  // src: GUESS (low)
            if (queryResult)
                BSPathingSolution_FindClosestPointOnPath(target, startPos, speed, outScalar, endPos);
            else
                BSPathingSolution_FindClosestPointOnPathXY(target, startPos, speed, outScalar, endPos);
            float delta[3];  // src: GUESS (medium)
            delta[0] = endPos[0] - startPos[0];
            delta[1] = endPos[1] - startPos[1];
            delta[2] = endPos[2] - startPos[2];
            // Ignore the vertical component when the query reports no flag.
            if (noVertical)
                delta[2] = 0.0f;
            result = PathFollowerStateFollowPathToParameter_ComputeCurrentPathDirection_46250(self->path, delta, *(float*)outScalar, endPos, (void*)extra);
        }
    }
    return result;
}
