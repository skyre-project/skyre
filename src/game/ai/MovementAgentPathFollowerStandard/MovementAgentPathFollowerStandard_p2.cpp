// MovementAgentPathFollowerStandard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAgentPathFollowerStandard.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementAgentPathFollowerStandard.cpp.
#include "types/MovementControllerAI.h"
#include "placeholder_slots.h"
#include "types/ICheckEndReachedFunctorMapper.h"
#include "types/IPathFollowerState.h"
#include "types/ICheckEndReachedFunctor.h"
#include "types/IMovementQueryPathFollowing.h"
#include "polymorphic_object.h"
#include "types/IMovementState.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiPoint3.h"
#include <stdint.h>
#include "types/PathingStreamLoadGame.h"
#include "types/MovementPathRecord.h"
#include "types/IMovementSelectIdle.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411cd150_a1_b: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1411cd150_a1_b {
    char* owner;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1411cd150_pathPtrAddr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411cd150_pathPtrAddr {
    unsigned char _pad_0[0xA0];
    int pointCount;  // A0  src: GUESS (medium)
};
}

namespace {
// Struct_MovementAgentPathFollowerStandard_registerInterface: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MovementAgentPathFollowerStandard_registerInterface {
    unsigned char _pad_0[0xC0];
    float unkC0;  // C0
};
}

namespace {
// Struct_1411cd150_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cd150_a1_2 {
    unsigned char _pad_0[0x68];
    unsigned char followPathState[0x40];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char idleReachedFunctor[0x8];           // A8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float idleParameter;                        // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
    unsigned char endReachedFunctor[0x1C];          // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int turnDeltaY;                 // D4  src: GUESS (low)
    unsigned char _pad_D8[0x4];
    unsigned char closestPoint[0x60];          // DC  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float endParameter;                       // 13C  src: GUESS (medium)
    unsigned char _pad_140[0x4];
    unsigned int nodeIndex;  // 144  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cd150_a1_2) == 0x148, "Struct_1411cd150_a1_2 layout");
}

namespace {
// Struct_1411cd150_movementState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cd150_movementState {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411cd150_movementState) == 0x88, "Struct_1411cd150_movementState layout");
}

namespace {
// Struct_1411ce290_refA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ce290_refA {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411ce290_refA) == 0x10, "Struct_1411ce290_refA layout");
}

namespace {
// Struct_1411cf220_unk90_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cf220_unk90_el {
    unsigned char location[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_1411cf220_unk90_el) == 0x48, "Struct_1411cf220_unk90_el layout");
}

namespace {
// Struct_1411cd150_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cd150_a1 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x98];
    float unkB0;  // B0
    unsigned char _pad_B4[0xC];
    float unkC0;  // C0
    unsigned char _pad_C4[0xC];
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned char _pad_DC[0x14];
    char* unkF0;  // F0
    unsigned char _pad_F8[0x8];
    unsigned int unk100;  // 100
    unsigned char _pad_104[0x4];
    long long unk108;  // 108
    unsigned char _pad_110[0x8];
    char* unk118;  // 118
    unsigned char _pad_120[0x10];
    char* unk130;                       // 130
    float unk138;                       // 138
    float unk13C;                       // 13C
    float unk140;                       // 140
    unsigned int unk144;                // 144
    int unk148;                         // 148
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_1411cd150_a1) == 0x150, "Struct_1411cd150_a1 layout");
}

namespace {
// Struct_1411cd150_DAT_1420d3e40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cd150_DAT_1420d3e40 {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cd150_DAT_1420d3e40) == 0xC, "Struct_1411cd150_DAT_1420d3e40 layout");
}

namespace {
// Struct_1411cd150_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cd150_DAT_14331c458 {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cd150_DAT_14331c458) == 0xC, "Struct_1411cd150_DAT_14331c458 layout");
}

namespace {
// Struct_1411cd150_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cd150_p {
    unsigned char _pad_0[0x80];
    int nodeCount;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x8];
    int nodeIndex;  // 8C  src: GUESS (low)
    unsigned char _pad_90[0x10];
    int pointCount;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
    unsigned char hasPathAction;  // A8  src: GUESS (low)
    unsigned char _pad_A9[0x3];
};
static_assert(sizeof(Struct_1411cd150_p) == 0xAC, "Struct_1411cd150_p layout");
}

namespace {
// Struct_1411ce6f0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ce6f0_a1 {
    unsigned char _pad_0[0xF8];
    char* unkF8;  // F8
};
static_assert(sizeof(Struct_1411ce6f0_a1) == 0x100, "Struct_1411ce6f0_a1 layout");
}

namespace {
// Struct_1411cfab0_checkParameterReachedFunctor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cfab0_checkParameterReachedFunctor {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411cfab0_checkParameterReachedFunctor) == 0x20, "Struct_1411cfab0_checkParameterReachedFunctor layout");
}

// Opaque_1411cf220_outRec__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411cf220_outRec__p;

// Opaque_1411cd150_v22: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411cd150_v22;

// Opaque_1411cf220_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411cf220_record;

namespace {
// Struct_1411cd150_path: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cd150_path {
    unsigned char _pad_0[0xA0];
    int pointCount;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_1411cd150_path) == 0xA8, "Struct_1411cd150_path layout");
}

namespace {
// Struct_1411cd150_v40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cd150_v40 {
    unsigned char _pad_0[0xF0];
    unsigned char isStopRequired;  // F0  src: GUESS (low)
    unsigned char _pad_F1[0x7];
};
static_assert(sizeof(Struct_1411cd150_v40) == 0xF8, "Struct_1411cd150_v40 layout");
}

namespace {
// Struct_1411ce290_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ce290_self {
    unsigned char _pad_0[0xE0];
    int unkE0;  // E0
    unsigned char _pad_E4[0xC];
    unsigned char unkF0[0x8];           // F0
    int unkF8;                          // F8
    unsigned char _pad_FC[0x4];
    void* unk100;                       // 100
    void* unk108;                       // 108
};
static_assert(sizeof(Struct_1411ce290_self) == 0x110, "Struct_1411ce290_self layout");
}
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" long long BSPathingSolution_FindClosestPointOnPath(void* self, void* a2, float a3, void* a4, void* a5);  // 1411d9020
extern "C" void* BSPathingSolution_FindClosestPointOnPathXY(void* self, void* a2, float a3, void* a4, void* a5);  // 1411d9050
extern "C" void* PathFollowerStateUpdateData_ctor(void* self, void* a2, void* refCounter, void* owner, void* a5, void* a6, float a7, float a8);  // 1412455b0
extern "C" bool IMovementState_CanStrafe(long long* self);  // 1411d69f0
extern "C" bool MovementAgentPathFollowerStandard_ShouldRotateAtGoal(MovementAgentPathFollowerStandard* self);  // 1411d16a0
extern "C" unsigned long long sub_141245e50(char* a, char* b, float c, float d, float e, char* f);
extern "C" unsigned long long PathFollower_SetTargetLocation(char* a, char* b, char* c, float d, unsigned long long e);  // 141246b70
extern "C" unsigned int PathFollowerStateTurnToAngle_Init(char* a, char* b);  // 141246900
extern "C" void PathFollowerStateFollowPathToParameter_ComputeCurrentMovementDirection(char* req, float* outVec);  // 141246500
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" void** MovementAgentPathFollowerStandard_ctor_d25d0(void** self);  // 1411d25d0
extern "C" char* ZeroInit_0x78(char* a);  // 141218830
extern "C" void EmptyDtor(char* a);  // 141218890
extern "C" int* MovementCorrection_assign(int* dst, int* src);  // 141218990
extern "C" bool sub_141234bd0(void* a1, IMovementSelectIdle* a2, void* a3, void* a4, void* a5);
struct MemoryManager;
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* PathIdleData_ctor(char* self);  // 1411d26a0
extern "C" volatile long** BSTSmartPointer_PathIdleData_assign(volatile long** slot, volatile long* newObj);  // 1411d28e0
extern "C" char* IdleResultMovementData_assign(char* dst, char* src);  // 1411d2950
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" bool MovementAgentPathFollowerStandard_IsReadyToPlayEndIdle(MovementAgentPathFollowerStandard* self);  // 1411d11e0
extern "C" bool MovementAgentPathFollowerStandard_ShouldRotateTowardsPath(MovementAgentPathFollowerStandard* self);  // 1411d1240
extern "C" bool MovementAgentPathFollowerStandard_PickPathEndIdle(char* self);  // 1411d0630
extern "C" bool MovementAgentPathFollowerStandard_PickPathStartIdle(MovementAgentPathFollowerStandard* self);  // 1411d0ee0
extern "C" long long MovementAgentPathFollowerStandard_StartPlayStartIdleState(MovementAgentPathFollowerStandard* self, long long a2);  // 1411d0380
extern "C" unsigned long long MovementAgentPathFollowerStandard_StartMovingTowardsHalfwayPoint(MovementAgentPathFollowerStandard* self, char* a2);  // 1411d0080
extern "C" void sub_1411d1c80(MovementAgentPathFollowerStandard* self, void* a2, unsigned int recordIndex);
extern "C" long long MovementAgentPathFollowerStandard_PlayActionAtNode(MovementAgentPathFollowerStandard* self, char* a2, unsigned int index);  // 1411d1e20
extern "C" long long MovementAgentPathFollowerStandard_SetNextActionParameter(MovementAgentPathFollowerStandard* self);  // 1411d2230
extern "C" void MovementAgentPathFollowerStandard_FlushStoredIdle(MovementAgentPathFollowerStandard* self);  // 1411d2350
extern "C" long long MovementAgentPathFollowerStandard_StartPlayingEndIdle(MovementAgentPathFollowerStandard* self, char* a2);  // 1411cfef0
extern "C" unsigned int MovementAgentPathFollowerStandard_StartRotatingTowardsGoal(char* self);  // 1411cfff0
extern "C" float MovementAgentPathFollowerStandard_GetCurrentNormalizedSpeedAtGoal(MovementAgentPathFollowerStandard* self);  // 1411d1bb0
extern "C" void PathFollowerStateUpdateData_dtor(char* self);  // 1411d2870
extern "C" char DAT_143350a30[];
extern "C" char DAT_143350a10[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_1420ced88[];
extern "C" char DAT_1420d3e40[];
extern "C" char DAT_1420d3e58[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
// its init state (2 = ready)
namespace {
struct LockGuard {
    void* lock;
    explicit LockGuard(void* l) : lock(l) { BSReadWriteLock_LockForWrite((volatile unsigned long*)l); }
    ~LockGuard() {
        if (lock) BSReadWriteLock_UnlockForWrite((char*)lock);
    }
};
}
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// src: GUESS (medium) (ReleaseCachedPathRefs)
namespace {
struct LockGuard_1411ce290 {
    char* p;  // src: GUESS (medium) (lock pointer kept for unlock in dtor)
    explicit LockGuard_1411ce290(char* lk) : p(lk) { BSReadWriteLock_LockForWrite((volatile unsigned long*)lk); }
    ~LockGuard_1411ce290() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" unsigned char MovementAgentPathFollowerStandard_TryComputeTargetAngles(void* self, void* a, void* b, NiPoint3* c);  // 1411d2170
namespace {
struct LockGuard_1411ce6f0 {
    unsigned* p;
    __forceinline LockGuard_1411ce6f0(unsigned* l) : p(l) { BSReadWriteLock_LockForRead(l); }
    ~LockGuard_1411ce6f0() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
struct Rec;
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" char BSPathingNode_GetActionAtNode(void* rec, void*);  // 1412041b0
struct ScrapArray {
    void* unk00;
    void* data;
    void* unk10;
    uint32_t size;
    uint32_t pad1C;
};
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void* CheckEndReachedFunctorMapper_ctor(void* self, void* paramReachedFunctor, void* goalReachedFunctor, void* stoppedMovingFunctor);  // 1411d2490
extern "C" bool BSPathingSolution_IsValid(char* p);  // 1411d7a50
extern "C" void ICheckEndReachedFunctorMapper_dtor(void** a);  // 1412456c0
extern "C" void* vtbl_141abe4b0[];
namespace {

struct RefObject {
    void** vtbl;

    __forceinline void IncRef() {
        ((void (*)(void*))(*(const ICheckEndReachedFunctorMapper_vtbl**)this)->GetCheckEndReachedFunctorFromIndex)(this);  // class: GUESS (confidence: low) (read, not recorded)
    }

    __forceinline uint32_t DecRef() {
        return ((uint32_t (*)(RefObject*))((const EndReachedTests_vtbl*)((char*)vtbl))->Slot_03)(this);  // class: GUESS (confidence: low) (placeholder: class not known)
    }

    __forceinline void Destroy() {
        ((PolymorphicObject*)this)->DeletingDtor(1);
    }
};

struct SmartPtr {
    RefObject* p;

    __forceinline explicit SmartPtr(RefObject* obj) : p(obj) {
        if (p) {
            p->IncRef();
        }
    }

    __forceinline ~SmartPtr() {
        if (p && p->DecRef() == 0) {
            p->Destroy();
        }
    }
};

struct ScrapArrayMember {
    ScrapArray arr;

    __forceinline ~ScrapArrayMember() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        reinterpret_cast<void (*)(void*)>(BSTArrayBase_dtor_e0ca0)(&arr.size);
    }
};

struct MapperBase {
    void* vtbl;

    __forceinline ~MapperBase() {
        ICheckEndReachedFunctorMapper_dtor(&vtbl);
    }
};

struct CheckEndReachedFunctorMapper : MapperBase {
    ScrapArrayMember arrayMember;

    __forceinline CheckEndReachedFunctorMapper(void* a2, void* a3, void* a4) {
        CheckEndReachedFunctorMapper_ctor(this, a2, a3, a4);
    }

    __forceinline ~CheckEndReachedFunctorMapper() {
        vtbl = vtbl_141abe4b0;
    }
};

}
extern "C" char DAT_1420ced8c[];
extern "C" char DAT_1420ced90[];
extern "C" char DAT_1417ed6a8[];
extern "C" void MovementAgentPathFollowerStandard_GetCurrentGoalFaceTarget(MovementAgentPathFollowerStandard* a, char* b);  // 1411d1ff0
namespace {
struct Blk {
    int a;
    float f1;
    float f2;
    float f3;
    int z;
    float mx;
};
}

// sub_1411cd150  name: MovementAgentPathFollowerStandard::UpdateSmallDelta  // src: FO4_PDB (order: between 1411cd130 and 1411cdb10; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1868, here 2476)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411cd150: PathFollowerStandard state machine step (secondary base at agent+0x18; follower is that sub-object).
// Under the agent lock, resolves the path cursor (sub_1411d9020/d9050), builds the follow request
// (sub_1412455b0) and then runs the current movement sub-state (follower+0x100, 16 states) until the active
// sub-controller (follower+0x130) stops accepting the request. The state transitions pick the next sub-controller
// (follower+0x48 / 0x68 / 0x88 ...), starting the idle (d0630), repath (d1240) and pop (d0ee0) helpers.
// On exit publishes turnRecord's turn data (turnRecord[1..3]) when turnRecord[0] > 0.
void MovementAgentPathFollowerStandard::UpdateSmallDelta(float* deltaTime /* src: GUESS (medium) */, float* turnRecord /* src: GUESS (medium) */) {
    SKD_FN(1411cd150);
    MovementAgentPathFollowerStandard* follower = this;
    LockGuard guard(((char*)&follower->lastPointOnPathY));

    if (!follower->registerInterface)
        return;
    void** pathPtrAddr = (void**)&follower->lock[0];  // src: GUESS (medium) slot holding the path pointer
    Struct_1411cd150_path* path = (Struct_1411cd150_path*)*pathPtrAddr;  // src: GUESS (medium) current path object
    if (!path)
        return;
    if (path->pointCount == 0)
        return;

    MovementAgentPathFollowerStandard* agent = (MovementAgentPathFollowerStandard*)((char*)follower - 0x18);  // src: GUESS (medium) primary agent behind the sub-object
    IMovementState* ownerObj = (IMovementState*)((Struct_1411cd150_a1_b*)follower)[-1].owner;  // src: GUESS (medium) owner controller

    float cur[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) current position
    ownerObj->DoGetLocation((clib::NiPoint3*)cur);
    ownerObj = (IMovementState*)((Struct_1411cd150_a1_b*)follower)[-1].owner;
    int flag88 = ownerObj->DoGetCharacterState();  // src: GUESS (low) mode flag from owner
    float* cursor = &follower->lastMovementEulerX;  // src: GUESS (medium) path cursor
    if (flag88)
        BSPathingSolution_FindClosestPointOnPath(*pathPtrAddr, cur, *cursor, cursor, ((Struct_1411cd150_a1_2*)follower)->closestPoint);
    else
        BSPathingSolution_FindClosestPointOnPathXY(*pathPtrAddr, cur, *cursor, cursor, ((Struct_1411cd150_a1_2*)follower)->closestPoint);

    float lastSeg = (float)(unsigned long long)(unsigned int)(((Struct_1411cd150_pathPtrAddr*)(*pathPtrAddr))->pointCount - 1);  // src: GUESS (medium) last segment index
    float clampedCursor = *cursor;
    if (clampedCursor > lastSeg) {
        *cursor = lastSeg;
        clampedCursor = lastSeg;
    }

    alignas(16) char req[0x50];  // src: GUESS (high) follow request buffer
    PathFollowerStateUpdateData_ctor(req, (long long*)&follower->registerInterface, pathPtrAddr, *(void**)&((Struct_1411cd150_a1_b*)follower)[-1].owner, *(char**)&follower->lastMovementEulerZ, ((Struct_1411cd150_a1_2*)follower)->closestPoint, clampedCursor, *deltaTime);

    const float zero = 0.0f;  // src: GUESS (high) constant 0
    for (;;) {
        {
            char* sub = (char*)follower->storedIdle;  // src: GUESS (medium) active sub-controller
            if (sub) {
                int r = ((int (*)(char*, char*, float*))(*(const IPathFollowerState_vtbl**)sub)->Update)(sub, req, turnRecord);  // src: GUESS (low) accept result
                if (r != 1)
                    break;
            }
        }
        switch ((*(unsigned int*)&follower->lastParameter)) {
        case 0:
        case 9:
        case 0xb:
        case 0xc:
            goto done;
        case 1: {
            (*(float*)&follower->parameterReachedFunctor) = (*(float*)&follower->pathDebugGeometry);
            char* o = (char*)((Struct_1411cd150_a1_2*)follower)->endReachedFunctor;  // src: GUESS (low) sub-controller at +0xb8
            if (!((unsigned char (*)(char*, char*))(*(const ICheckEndReachedFunctor_vtbl**)o)->IsEndReached)(o, req)) {
                float stopDistance = 0.0f;  // src: GUESS (low) out value
                float k = ((Struct_1411cd150_DAT_1420d3e40*)Setting_fShortPathRadiusMult_Pathfinding)->settingValue;  // src: GUESS (medium) setting scale
                if (IMovementState_CanStrafe(*(long long**)&((Struct_1411cd150_a1_b*)follower)[-1].owner) &&
                    ((IMovementQueryPathFollowing*)&*(char**)&follower->movementState)->GetDistanceToStoppingPoint(&stopDistance) &&
                    stopDistance < ((Struct_MovementAgentPathFollowerStandard_registerInterface*)(*(long long*)&follower->registerInterface))->unkC0 * k) {
                    char* idleObject;  // src: GUESS (low) chosen sub-controller
                    char* reachFunctor;  // src: GUESS (low) secondary sub-controller
                    float goalParameter;  // src: GUESS (low) speed value
                    if (MovementAgentPathFollowerStandard_ShouldRotateAtGoal(agent)) {
                        bool ok = MovementAgentPathFollowerStandard_PickPathEndIdle((char*)agent);  // src: GUESS (low) idle check result
                        goalParameter = (((Struct_1411cd150_a1_2*)follower)->endParameter);
                        idleObject = (char*)((Struct_1411cd150_a1_2*)follower)->followPathState;
                        if (ok) {
                            (((Struct_1411cd150_a1_2*)follower)->idleParameter) = goalParameter;
                            reachFunctor = (char*)((Struct_1411cd150_a1_2*)follower)->idleReachedFunctor;
                        } else {
                            (*(float*)&follower->parameterReachedFunctor) = goalParameter;
                            reachFunctor = (char*)((Struct_1411cd150_a1_2*)follower)->endReachedFunctor;
                        }
                    } else {
                        goalParameter = (((Struct_1411cd150_a1_2*)follower)->endParameter);
                        (*(float*)&follower->parameterReachedFunctor) = goalParameter;
                        idleObject = (char*)((Struct_1411cd150_a1_2*)follower)->followPathState;
                        reachFunctor = (char*)((Struct_1411cd150_a1_2*)follower)->endReachedFunctor;
                    }
                    sub_141245e50(idleObject, req, goalParameter, (*(float*)&follower->currentStateDebugGeometry), goalParameter, reachFunctor);
                    *(unsigned int*)&follower->lastParameter = 0xd;
                    follower->storedIdle = idleObject;
                } else {
                    if (!MovementAgentPathFollowerStandard_ShouldRotateTowardsPath(agent))
                        goto label50;
                    if (MovementAgentPathFollowerStandard_PickPathStartIdle(agent)) {
                        if ((*(int*)&follower->currentState)) {
                            *(unsigned int*)&follower->lastParameter = 0xe;
                            follower->storedIdle = nullptr;
                        } else {
                            goto label44;
                        }
                    } else {
                        float R2[3];  // src: GUESS (low) direction vector
                        R2[0] = ((Struct_1411cd150_DAT_14331c458*)NiPoint3_ZERO)->x;
                        R2[1] = ((Struct_1411cd150_DAT_14331c458*)NiPoint3_ZERO)->y;
                        R2[2] = ((Struct_1411cd150_DAT_14331c458*)NiPoint3_ZERO)->z;
                        PathFollowerStateFollowPathToParameter_ComputeCurrentMovementDirection(req, R2);
                        float lim = ((Struct_1411cd150_DAT_1420d3e40*)Setting_fRotateTowardsPathThreshold_Pathfinding)->settingValue;  // src: GUESS (medium) angle limit setting
                        float ang = NiPoint3_GetZAngleFromVector(R2);  // src: GUESS (low) angle of direction
                        struct {
                            int a;
                            float v[3];
                            float ang;
                            float lim;
                        } s54;  // src: GUESS (low) turn request block
                        s54.a = 1;
                        s54.v[0] = ((Struct_1411cd150_DAT_14331c458*)NiPoint3_INFINITY_POINT3)->x;
                        s54.v[1] = ((Struct_1411cd150_DAT_14331c458*)NiPoint3_INFINITY_POINT3)->y;
                        s54.v[2] = ((Struct_1411cd150_DAT_14331c458*)NiPoint3_INFINITY_POINT3)->z;
                        s54.ang = ang;
                        s54.lim = lim * 0.017453292f;
                        PathFollowerStateTurnToAngle_Init((char*)&follower->playIdleState, (char*)&s54);
                        *(unsigned int*)&follower->lastParameter = 3;
                        follower->storedIdle = &follower->playIdleState;
                    }
                }
                continue;
            }
            if (!MovementAgentPathFollowerStandard_ShouldRotateAtGoal(agent))
                goto label69;
            {
                char* mgr = (*(char**)&follower->lastMovementEulerZ);  // src: GUESS (medium) animation manager
                bool ok = mgr != 0;  // src: GUESS (low) manager present
                if (mgr) {
                    IMovementSelectIdle* selectIdle = (IMovementSelectIdle*)((char* (*)(char*, void*))(*(const MovementControllerAI_vtbl**)mgr)->GetInterface_3)(mgr, IMovementSelectIdle_TypeString);  // src: GUESS (low) first lookup
                    char* mgr2 = (*(char**)&follower->lastMovementEulerZ);  // src: GUESS (low) manager reloaded
                    Opaque_1411cd150_v22* stateInterface = (Opaque_1411cd150_v22*)((char* (*)(char*, void*))(*(const MovementControllerAI_vtbl**)mgr2)->GetInterface_3)(mgr2, MovementManager_CurrentMovementStateInterfaceName);  // src: GUESS (low) second lookup
                    if (!selectIdle || !stateInterface)
                        goto label76;
                    alignas(16) char idleRequest[0x68];  // src: GUESS (low) scratch block A
                    alignas(16) char idleResult[0xb0];  // src: GUESS (low) scratch block B
                    MovementAgentPathFollowerStandard_ctor_d25d0((void**)idleRequest);
                    ZeroInit_0x78(idleResult);
                    ok = sub_141234bd0(stateInterface, selectIdle, &*(char**)&follower->movementState, idleRequest, idleResult) != 0;
                    if (ok) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
                        char* p = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xf8, 0, false);  // src: GUESS (medium) new object
                        if (p)
                            p = PathIdleData_ctor(p);
                        BSTSmartPointer_PathIdleData_assign((volatile long**)&(*(char**)&follower->state), (volatile long*)p);
                        IdleResultMovementData_assign((*(char**)&follower->state) + 0x90, idleRequest);
                        MovementCorrection_assign((int*)((*(char**)&follower->state) + 4), (int*)idleResult);
                    }
                    EmptyDtor(idleResult);
                    BSFixedString_Release((clib::BSFixedString*)(idleRequest + 0x58));
                }
                if (!ok)
                    goto label76;
            }
            if (MovementAgentPathFollowerStandard_IsReadyToPlayEndIdle(agent))
                goto label30;
            goto label31;
        }
        case 2:
            MovementAgentPathFollowerStandard_FlushStoredIdle(agent);
            goto label50;
        case 3:
            goto label50;
        case 4: {
            sub_1411d1c80(agent, req, (((Struct_1411cd150_a1_2*)follower)->nodeIndex));
            Struct_1411cd150_p* p = (Struct_1411cd150_p*)*pathPtrAddr;  // src: GUESS (medium) current path
            bool early = false;  // src: GUESS (medium) early-switch flag
            if (p && (((Struct_1411cd150_a1_2*)follower)->nodeIndex) < (unsigned int)(p->pointCount - 1))
                early = true;
            else if (MovementAgentPathFollowerStandard_ShouldRotateAtGoal(agent) && MovementAgentPathFollowerStandard_PickPathEndIdle((char*)agent))
                early = true;
            float endParameter = (((Struct_1411cd150_a1_2*)follower)->endParameter);  // src: GUESS (low) speed value
            char* stopFunctor;  // src: GUESS (low) secondary sub-controller
            if (early) {
                (((Struct_1411cd150_a1_2*)follower)->idleParameter) = endParameter;
                stopFunctor = (char*)((Struct_1411cd150_a1_2*)follower)->idleReachedFunctor;
            } else {
                (*(float*)&follower->parameterReachedFunctor) = endParameter;
                stopFunctor = (char*)((Struct_1411cd150_a1_2*)follower)->endReachedFunctor;
            }
            sub_141245e50((char*)((Struct_1411cd150_a1_2*)follower)->followPathState, req, endParameter, (*(float*)&follower->currentStateDebugGeometry), endParameter, stopFunctor);
            *(unsigned int*)&follower->lastParameter = 0xd;
            follower->storedIdle = ((Struct_1411cd150_a1_2*)follower)->followPathState;
            continue;
        }
        case 6:
            MovementAgentPathFollowerStandard_FlushStoredIdle(agent);
            goto label78;
        case 7:
            goto label78;
        case 8:
            goto label69;
        case 0xa: {
            MovementAgentPathFollowerStandard_PlayActionAtNode(agent, req, ((MovementPathRecord*)agent->path)->pathNodes.size - 1);
            Struct_1411cd150_p* p = (Struct_1411cd150_p*)*pathPtrAddr;  // src: GUESS (medium) current path
            if (p->hasPathAction) {
                PathFollower_SetTargetLocation((char*)&follower->followerState, req, (char*)&(*(unsigned int*)&follower->goalReachedFunctor), zero, (unsigned long long)&follower->parameterReachedFunctorParameter);
                *(unsigned int*)&follower->lastParameter = 9;
                follower->storedIdle = &follower->followerState;
            } else if (p->nodeIndex == p->nodeCount - 1) {
                *(unsigned int*)&follower->lastParameter = 0xc;
                follower->storedIdle = nullptr;
            } else {
                PathFollower_SetTargetLocation((char*)&follower->followerState, req, (char*)&(*(unsigned int*)&follower->goalReachedFunctor), zero, (unsigned long long)&follower->parameterReachedFunctorParameter);
                *(unsigned int*)&follower->lastParameter = 0xb;
                follower->storedIdle = &follower->followerState;
            }
            continue;
        }
        case 0xd: {
            Struct_1411cd150_p* p = (Struct_1411cd150_p*)*pathPtrAddr;  // src: GUESS (medium) current path
            if (p) {
                unsigned int idx = (((Struct_1411cd150_a1_2*)follower)->nodeIndex);  // src: GUESS (medium) segment index
                if (idx < (unsigned int)(p->pointCount - 1)) {
                    MovementAgentPathFollowerStandard_PlayActionAtNode(agent, req, idx);
                    MovementAgentPathFollowerStandard_SetNextActionParameter(agent);
                    goto label50;
                }
            }
            if (MovementAgentPathFollowerStandard_ShouldRotateAtGoal(agent)) {
                Struct_1411cd150_v40* stateObject = (Struct_1411cd150_v40*)(*(char**)&follower->state);  // src: GUESS (low) turn helper object
                if (!stateObject)
                    goto label76;
                if ((*(int*)&follower->currentState))
                    goto label31;
                if (stateObject->isStopRequired) {
                    char* o = ((Struct_1411cd150_a1_b*)follower)[-1].owner;  // src: GUESS (low) owner controller
                    float sp = ((IMovementState*)o)->DoGetMovementSpeed();  // src: GUESS (low) speed from owner
                    if (sp >= 5.0f)
                        goto label31;
                }
                goto label30;
            }
            MovementAgentPathFollowerStandard_FlushStoredIdle(agent);
            if (MovementAgentPathFollowerStandard_GetCurrentNormalizedSpeedAtGoal(agent) > zero)
                goto label69;
            goto label78;
        }
        case 0xe:
            if (!(*(int*)&follower->currentState))
                goto label44;
            goto done;
        case 0xf: {
            Struct_1411cd150_v40* stateRecord = (Struct_1411cd150_v40*)(*(char**)&follower->state);  // src: GUESS (low) turn helper object
            if (stateRecord) {
                if ((*(int*)&follower->currentState))
                    goto done;
                if (stateRecord->isStopRequired) {
                    char* o = ((Struct_1411cd150_a1_b*)follower)[-1].owner;  // src: GUESS (low) owner controller
                    float sp = ((IMovementState*)o)->DoGetMovementSpeed();  // src: GUESS (low) speed from owner
                    if (sp >= 5.0f)
                        goto done;
                }
                goto label30;
            }
            if (MovementAgentPathFollowerStandard_ShouldRotateAtGoal(agent))
                goto label76;
            goto label69;
        }
        default:
            continue;
        }
        // targets shared by several cases; each ends by re-entering the loop
    label30:
        MovementAgentPathFollowerStandard_StartPlayingEndIdle(agent, req);
        continue;
    label31:
        *(unsigned int*)&follower->lastParameter = 0xf;
        follower->storedIdle = nullptr;
        continue;
    label44:
        MovementAgentPathFollowerStandard_StartPlayStartIdleState(agent, (long long)req);
        continue;
    label50:
        MovementAgentPathFollowerStandard_StartMovingTowardsHalfwayPoint(agent, req);
        continue;
    label69: {
        float f = MovementAgentPathFollowerStandard_GetCurrentNormalizedSpeedAtGoal(agent);  // src: GUESS (low) distance value
        PathFollower_SetTargetLocation((char*)&follower->followerState, req, (char*)&(*(unsigned int*)&follower->goalReachedFunctor), f, (unsigned long long)&follower->parameterReachedFunctorParameter);
        *(unsigned int*)&follower->lastParameter = 0xa;
        follower->storedIdle = &follower->followerState;
    }
        continue;
    label76:
        MovementAgentPathFollowerStandard_StartRotatingTowardsGoal((char*)agent);
        continue;
    label78:
        PathFollower_SetTargetLocation((char*)&follower->followerState, req, (char*)&(*(unsigned int*)&follower->goalReachedFunctor), zero, (unsigned long long)&follower->parameterReachedFunctorParameter);
        *(unsigned int*)&follower->lastParameter = 8;
        follower->storedIdle = &follower->followerState;
        continue;
    }

done:
    if (!(zero >= turnRecord[0])) {
        (*(unsigned int*)&follower->goalReachedFunctor) = ((unsigned int*)turnRecord)[1];
        (((Struct_1411cd150_a1_2*)follower)->turnDeltaY) = ((unsigned int*)turnRecord)[2];
        follower->goalReachedParameter = ((unsigned int*)turnRecord)[3];
    }
    PathFollowerStateUpdateData_dtor(req);
}

// sub_1411ce290  name: MovementAgentPathFollowerStandard::ClearPath  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of IMovementPathManagerAgent; 6 of 6 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1411ce290: release refs at +0x100/+0x108 under lock at +0xF0, reset state at +0xF8.
void MovementAgentPathFollowerStandard::ClearPath() {
    SKD_FN(1411ce290);
    MovementAgentPathFollowerStandard* self = this;
    LockGuard_1411ce290 g((char*)&(*(unsigned char(*)[8])(&self->lastMovementEulerZ)));  // src: GUESS (medium) (scoped write lock on +0xF0)
    Struct_1411ce290_refA* refA = (Struct_1411ce290_refA*)(*(void**)&self->lastParameter);  // src: GUESS (medium) (ref object at +0x100)
    if (refA) {
        (*(void**)&self->lastParameter) = 0;
        // refcount release; last ref calls the object's vtable dtor slot 0
        if (_InterlockedExchangeAdd((volatile long*)&refA->refCount, -1) == 1)
            ((PolymorphicObject*)refA)->DeletingDtor(1);
    }
    volatile long* refB = (volatile long*)self->registerInterface;  // src: GUESS (medium) (refcounted object at +0x108)
    if (refB) {
        self->registerInterface = 0;
        if (_InterlockedExchangeAdd(refB, -1) == 1) {
            BSPathingSolution_dtor((char*)refB);
            operator_delete_sized((void*)refB, 0xB0);
        }
    }
    (*(int*)&self->stoppedMovingFunctor) = 0;
    switch ((*(int*)&self->lastPointOnPathY)) {
    case 1:
    case 3:
    case 4:
    case 7:
    case 8:
    case 0xA:
    case 0xB:
        goto LABEL_9;
    case 2:
    case 5:
    case 6:
    case 0xD:
    case 0xE:
    case 0xF:
        MovementAgentPathFollowerStandard_FlushStoredIdle((MovementAgentPathFollowerStandard*)((char*)self - 0x20));
    LABEL_9:
        *(int*)&self->lastPointOnPathY = 9;
        break;
    case 0xC:
        *(int*)&self->lastPointOnPathY = 0;
        break;
    default:
        break;
    }
}

// sub_1411ce6f0  name: MovementAgentPathFollowerStandard::GetCurrentGoalAngle  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
// sub_1411ce6f0: lock this+0xE8, call sub_1411d2170 with this-0x28 / field+0x58, unlock, return its byte result.
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int MovementAgentPathFollowerStandard::GetCurrentGoalAngle(NiPoint3* point) {
    SKD_FN(1411ce6f0);
    MovementAgentPathFollowerStandard* pathFollowerStandard = this;
    unsigned char v;
    {
        LockGuard_1411ce6f0 g((unsigned*)&pathFollowerStandard->lastMovementEulerX);
        v = MovementAgentPathFollowerStandard_TryComputeTargetAngles((char*)pathFollowerStandard - 0x28, (*(char**)&pathFollowerStandard->lastPointOnPathY) + 0x58, NiPoint3_ZERO, point);
    }
    return (unsigned int)(unsigned char)(v);
}

// sub_1411cf220  name: MovementAgentPathFollowerStandard::GetNextAction  // src: LE_MAP (by vtable slot, confidence: high: slot 0x12 of IMovementQueryPathFollowing; the LE vtable of the class has the same number of slots and this function there)
// sub_1411cf220: validate owner state, fetch record at index +0x134, on success write float index and copy record.
unsigned int MovementAgentPathFollowerStandard::GetNextAction(void** ctx /* src: GUESS (low) */, float* outIndex /* src: GUESS (medium) */, Opaque_1411cf220_outRec__p* outRec__p) {
    SKD_FN(1411cf220);
    // `this` is the IMovementQueryPathFollowing sub-object at +0x28 (retail: MovementAgentPathFollowerStandard's vtable for IMovementQueryPathFollowing, slot 0x12); the object is `outer`
    MovementAgentPathFollowerStandard* outer = reinterpret_cast<MovementAgentPathFollowerStandard*>(reinterpret_cast<char*>(this) - 0x28);
    Rec* outRec /* src: GUESS (medium) */ = (Rec*)outRec__p;
    int stateKind = (outer->state);  // src: GUESS (low)
    // Accept state kinds 1..8 and 0xD only.
    if ((unsigned)(stateKind - 1) > 7 && stateKind != 0xD)
        return 0;
    MovementPathRecord* pathData = outer->path;  // src: GUESS (low)
    if (!pathData)
        return 0;
    unsigned recordCount = pathData->pathNodes.size;  // src: GUESS (medium)
    if (!recordCount)
        return 0;
    unsigned recordIndex = outer->nextNodeWithAction;  // src: GUESS (medium)
    if (recordIndex >= recordCount)
        return 0;
    Opaque_1411cf220_record* record = (Opaque_1411cf220_record*)((Struct_1411cf220_unk90_el*)pathData->pathNodes.data)[(unsigned long long)recordIndex].location;  // src: GUESS (medium)
    char ok = BSPathingNode_GetActionAtNode(record, ctx);  // src: GUESS (medium)
    if (ok) {
        // Publish the index only when the record was accepted.
        *outIndex = outer->nextNodeWithAction;
        BSPathingLocation_assign(outRec, (Rec*)record);
    }
    return (unsigned int)(unsigned char)(ok);
}

// sub_1411cfab0  name: MovementAgentPathFollowerStandard::LoadGame  // src: FO4_PDB (order: between 1411cf840 and 1411cfff0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1228, here 808)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411cfab0: deserializes state fields, sub-objects, and end-reached functor mapper from stream
void MovementAgentPathFollowerStandard::LoadGame(PathingStreamLoadGame* reader /* src: GUESS (medium) */) {
    SKD_FN(1411cfab0);
    uint32_t temp = 0;

    reader->DoRead_4(&temp);
    this->state = temp;

    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoReadPathingRequest)(reader, (char*)this + 0x120);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoReadPathingSolution)(reader, (char*)this + 0x128);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)this + 0xE8);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)this + 0xEC);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)this + 0xF0);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)this + 0xF4);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)this + 0xF8);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)this + 0xFC);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)this + 0x100);

    SmartPtr ptr((RefObject*)((char*)this + 0x38));
    ((void (*)(void*, RefObject**))(*(PathingStreamLoadGame_vtbl**)(reader))->DoReadPlayIdleResult)(reader, &ptr.p);

    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)this + 0x150);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)this + 0x154);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)this + 0x158);
    reader->DoRead_4((char*)this + 0x15C);
    reader->DoRead_4(&temp);
    this->cannedTurnState = temp;

    (*(void (**)(void*, void*))((Struct_1411cfab0_checkParameterReachedFunctor*)this->parameterReachedFunctor)->unk18)((char*)this + 0xC0, reader);
    (*(void (**)(void*, void*))((Struct_1411cfab0_checkParameterReachedFunctor*)this->goalReachedFunctor)->unk18)((char*)this + 0xD0, reader);
    (*(void (**)(void*, void*))((Struct_1411cfab0_checkParameterReachedFunctor*)this->stoppedMovingFunctor)->unk18)((char*)this + 0xE0, reader);

    CheckEndReachedFunctorMapper mapper((char*)this + 0xC0, (char*)this + 0xD0, (char*)this + 0xE0);

    char* sub48 = (char*)this + 0x48;
    (*(void (**)(void*, void*, void*))(*(char**)sub48 + 0x18))(sub48, reader, &mapper);

    char* sub80 = (char*)this + 0x80;
    (*(void (**)(void*, void*, void*))(*(char**)sub80 + 0x18))(sub80, reader, &mapper);

    char* sub60 = (char*)this + 0x60;
    (*(void (**)(void*, void*, void*))(*(char**)sub60 + 0x18))(sub60, reader, &mapper);

    char* subA0 = (char*)this + 0xA0;
    (*(void (**)(void*, void*, void*))(*(char**)subA0 + 0x18))(subA0, reader, &mapper);

    switch (this->state) {
    case 2:
    case 6:
        *(char**)&this->currentState = sub48;
        break;
    case 3:
    case 7:
        *(char**)&this->currentState = sub60;
        break;
    case 4:
    case 13:
        *(char**)&this->currentState = sub80;
        break;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
        *(char**)&this->currentState = subA0;
        break;
    default:
        this->currentState = nullptr;
        break;
    }

    MovementPathRecord* pathRecord = this->path;
    if (pathRecord && !BSPathingSolution_IsValid((char*)pathRecord)) {
        (*(void (**)(void*))(*(char**)((char*)this + 0x20) + 0x30))((char*)this + 0x20);
    }
}

// sub_1411cfff0  name: MovementAgentPathFollowerStandard::StartRotatingTowardsGoal  // src: FO4_PDB (order: between 1411cd130 and 1411d16a0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 137, here 136)
// sub_1411cfff0: init a 0x18-byte local block, call sub_1411d1ff0 and sub_141246900 on it, set self+0x148/+0x118.
unsigned int MovementAgentPathFollowerStandard::StartRotatingTowardsGoal() {
    SKD_FN(1411cfff0);
    Blk b;
    b.f1 = *(float*)NiPoint3_INFINITY_POINT3;
    b.f3 = *(float*)g_ConstructElem34Range_float_2;
    b.mx = *(float*)kFloat_Max;
    b.f2 = *(float*)g_ConstructElem34Range_float;
    b.z = 0;
    b.a = 0;
    MovementAgentPathFollowerStandard_GetCurrentGoalFaceTarget(this, (char*)&b);
    unsigned int r = PathFollowerStateTurnToAngle_Init((char*)&this->turnToAngleState, (char*)&b);
    *(char**)&this->currentState = (char*)&this->turnToAngleState;
    this->state = 7;
    return r;
}
