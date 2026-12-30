// MovementPathManagerAgentAvoidBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPathManagerAgentAvoidBox.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementPathManagerAgentAvoidBox.cpp.
#include "types/MovementMessage.h"
#include "ref_release.h"
#include "types/BSPathingCell.h"
#include "types/IMovementMessageInterface.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/BSPathingDoor.h"
#include "types/IMovementState.h"
#include "types/PathingLockData.h"
#include "types/MovementControllerNPC.h"
#include "types/MovementMessageActivateDoor.h"
#include "types/MovementPathManagerAgentAvoidBox.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14122fb60_follow: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122fb60_follow {
    float targetX;                        // 00  src: GUESS (low)
    float targetY;                        // 04  src: GUESS (low)
    float targetZ;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14122fb60_follow) == 0xC, "Struct_14122fb60_follow layout");
}

// Opaque_1408e1ff0_startRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e1ff0_startRef;

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void MovementUtils_ComputeTimeAndDistanceToStop(float a1, float a2, float* a3, float* a4);  // 14120ff20
extern "C" float IMovementState_DenormalizeAcceleration(void* self, float a2);  // 1411d6c80
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
extern "C" void* BSPathingLocation_assign(void* self, void* src);  // 1411b6ae0
extern "C" void* BSPathingLocation_ctor_b6950(void* out, void* a2, void* a3);  // 1411b6950
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void BSPathingLocation_SetLocation(void* out, void* src);  // 1411b6bf0
extern "C" bool BSPathing_GetNavMeshZForLocation(void* self, float* position, float* outHeight);  // 1411bcfb0
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" bool sub_141210b40(void* container, unsigned key, const float* src, void* a4);
extern "C" void IMovementQueryPathFollowing_INodeVisitor_dtor(void** a);  // 1411cc680
extern "C" char DAT_143350950[];
extern "C" char DAT_143350a40[];
extern "C" char DAT_141ac9528[];
extern "C" char DAT_141ac9510[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_1420d49f8[];
extern "C" char DAT_1431ec8d8[];
extern "C" char DAT_143230010[];
namespace {
typedef void (*DelFn)(void*, unsigned);

inline void addref(MovementMessage* p) {
    if (p)
        _InterlockedIncrement((volatile long*)&p->_refCount);
}
inline void release(MovementMessage* p) {
    if (p) {
        refs::Release((refs::CountedObject*)p);
    }
}
inline void* vcall0(void* o, int off) { return (*(void* (**)(void*))(*(char**)o + off))(o); }

// Visitor functors passed to the path interface's vslot 0x98.
struct TeleportFunctor {  // IsTeleportDoorOnPath
    void* vtbl;
    void* pv37;
    char flag;
};
struct SkipJumpFunctor {  // SkipJumpNode
    void* vtbl;
    float dist;
    void* node;
    void* pt;
    char flag;
};
}

// sub_14122fb60  name: MovementPathManagerAgentAvoidBox::Update  // src: FO4_PDB (order: between 14122fac0 and 1412302c0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1920, here 1702)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14122fb60: movement path-manager agent step (state machine on a1+0x30). Returns a result code (0..4).
//   state 0: query the path interface (a1+0x28 -> DAT_143350950), fetch the target record from the mover (a1+0x10),
//            fill the follow record at a1+0x38 (plus speed limits a1+0x68/+0x6c, heading a1+0x70), apply the path
//            "skip jump" visitor, register it with the path manager (DAT_143230010) and go to state 1.
//   state 1: if the pending result flag (a1+0x88, 1 -> -1 -> 0) is set, consume the result object (a1+0x80) and classify
//            it (returns 1/4, 3, or, for door results, builds a MovementMessageActivateDoor (sub_141217470) -> state 2).
//   state 2: while the held object (a1+0x98) is alive keep returning 2; else release it and go back to state 0.
unsigned MovementPathManagerAgentAvoidBox::Update() {
    SKD_FN(14122fb60);
    MovementMessageActivateDoor* newMsg = 0;  // rdi: the new message object // src: GUESS (medium)
    unsigned result = 0;  // result code // src: GUESS (medium)
    unsigned state = this->state;

    if (state == 0) {
        MovementControllerNPC* mgr = this->registerInterface;
        void** pathIface = (void**)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)mgr)->GetInterface_3)(mgr, IMovementQueryPathFollowing_TypeString);  // src: GUESS (medium)
        if (!pathIface)
            return 0;
        alignas(16) char rec56[0x30];
        BSPathingLocation_ctor_b65c0(rec56);
        IMovementState* mover = (IMovementState*)this->movementState;
        ((void (*)(void*, void*))(*(const IMovementState_vtbl**)mover)->DoGetPathingLocation)(mover, rec56);
        void* cell = *(void**)BSPathingLocation_GetCell(rec56);
        addref((MovementMessage*)cell);
        void* held = cell;
        if (cell && ((BSPathingCell*)cell)->QAttached()) {
            float speed = ((IMovementState*)(*(void**)&this->movementState))->DoGetMovementSpeed();
            float spd = IMovementState_DenormalizeAcceleration((void*)this->movementState, this->normalizedDeceleration);
            float stopTime = 0.0f;
            float stopDistance = 0.0f;
            if (spd > 5.0f)
                MovementUtils_ComputeTimeAndDistanceToStop(speed, spd, &stopTime, &stopDistance);
            mover = (IMovementState*)this->movementState;
            float t = mover->DoGetMovementWidth();
            this->avoidBoxQueryRadius = (float)(t * 0.5f) * 0.80000001f;
            mover = (IMovementState*)this->movementState;
            t = mover->DoGetMovementHeight();
            this->avoidBoxQueryHeightOffset = t * 0.25f;
            Struct_14122fb60_follow* follow = (Struct_14122fb60_follow*)&this->avoidBoxQueryLocationX;  // follow record // src: GUESS (medium)
            BSPathingLocation_assign(follow, rec56);
            float euler[4];
            ((long long*)euler)[0] = 0;
            euler[2] = 0.0f;
            mover = (IMovementState*)this->movementState;
            mover->DoGetEulerAngles((clib::NiPoint3*)euler);
            this->avoidBoxQueryZAngle = euler[2];
            float stopPoint[4];
            ((long long*)stopPoint)[0] = 0;
            stopPoint[2] = 0.0f;
            float stopParameter = 0.0f;
            if (((IMovementQueryPathFollowing*)pathIface)->GetStoppingPoint(stopPoint, &stopParameter)) {
                mover = (IMovementState*)this->movementState;
                float h = mover->DoGetMovementLength();
                stopDistance = stopDistance + (float)(h * 0.5f);
                float pathPoint[4];
                pathPoint[0] = stopPoint[0];
                pathPoint[1] = stopPoint[1];
                pathPoint[2] = stopPoint[2];
                float direction[4];
                direction[0] = *(float*)NiPoint3_ZERO;
                direction[1] = *(float*)g_HighProcessData_ctor_float;
                direction[2] = *(float*)g_HighProcessData_ctor_float_2;
                float limitParameter = stopParameter;
                if (limitParameter >= stopDistance) {
                    if (((char (*)(void*, float, float*, float*))(*(const IMovementQueryPathFollowing_vtbl**)pathIface)->FindPointOnPath)(pathIface, stopDistance, pathPoint, direction)) {
                        goto label68;
                    }
                }
                stopDistance = limitParameter;
            label68:
                alignas(16) char rec57[0x50];
                Opaque_1408e1ff0_startRef* nrec = (Opaque_1408e1ff0_startRef*)BSPathingLocation_ctor_b6950(rec57, pathPoint, rec56);
                BSPathingLocation_assign(follow, nrec);
                BSPathingLocation_dtor_b6ab0(rec57);
                SkipJumpFunctor sj;
                sj.vtbl = SkipJumpNode_vftable;
                sj.dist = stopDistance;
                sj.node = follow;
                sj.pt = direction;
                sj.flag = 0;
                ((void (*)(void*, void*))(*(const IMovementQueryPathFollowing_vtbl**)pathIface)->IterateOverNextNodes)(pathIface, &sj);
                float targetX = follow->targetX;
                float targetY = follow->targetY;
                float targetZ = follow->targetZ;
                BSPathing_GetNavMeshZForLocation(*(void**)BSPathing_pInstance, (float*)follow, &targetZ);
                float adjustedPoint[4];
                adjustedPoint[0] = targetX;
                adjustedPoint[1] = targetY;
                adjustedPoint[2] = targetZ;
                BSPathingLocation_SetLocation(follow, adjustedPoint);
                this->avoidBoxQueryZAngle = NiPoint3_GetZAngleFromVector(direction);
                IMovementQueryPathFollowing_INodeVisitor_dtor((void**)&sj);
            }
            sub_141210b40(*(void**)MovementAvoidBoxManager_pInstance, this->operationId, (const float*)follow, &this->avoidBoxResultSignal);
            this->state = 1;
        }
        release((MovementMessage*)held);
        BSPathingLocation_dtor_b6ab0(rec56);
        return result;
    }

    if (state - 1 != 0) {
        if (state - 1 != 1)
            return 0;
        // state 2
        void* held = this->lastDoor;
        if (!held)
            return 0;
        if (((BSPathingCell*)held)->QAttached())
            return 2;
        this->state = 0;
        held = this->lastDoor;
        if (!held)
            return 0;
        this->lastDoor = 0;
        release((MovementMessage*)held);
        return 0;
    }

    // state 1
    void* resultObj = 0;  // consumed path result object // src: GUESS (medium)
    if (_InterlockedCompareExchange((volatile long*)&this->avoidBoxResultState, -1, 1) == 1) {
        int resultState = this->avoidBoxResultSignal;
        void* src = this->avoidBoxResultDoor;
        if (src != resultObj) {
            addref((MovementMessage*)src);
            resultObj = src;
        }
        _InterlockedExchange((volatile long*)&this->avoidBoxResultState, 0);
        if (resultState != 1) {
            result = 1;
            if (*bAvoidBoxTriggersFailure_Pathfinding)
                result = 4;
        }
        this->state = 0;
        if (resultState != 1 && resultObj && !((BSPathingDoor*)resultObj)->IsClosing() &&
            !((BSPathingCell*)resultObj)->QAttached()) {
            if (((BSPathingDoor*)resultObj)->IsClosed() && this->canOpenDoors) {
                PathingLockData* pathLock = this->lockData;
                if (!pathLock || pathLock->CanTraverse_3(&resultObj)) {
                    void* otherDoor = 0;
                    char r = ((BSPathingDoor*)resultObj)->GetOtherSideDoor(&otherDoor);
                    MovementControllerNPC* m = this->registerInterface;
                    if (r) {
                        void* pathQuery = ((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)m)->GetInterface_3)(m, IMovementQueryPathFollowing_TypeString);
                        if (pathQuery) {
                            TeleportFunctor tf;
                            tf.vtbl = IsTeleportDoorOnPath_vftable;
                            tf.pv37 = &otherDoor;
                            tf.flag = 0;
                            ((void (*)(void*, void*))(*(const IMovementQueryPathFollowing_vtbl**)pathQuery)->IterateOverNextNodes)(pathQuery, &tf);
                            if (tf.flag)
                                result = 0;
                            IMovementQueryPathFollowing_INodeVisitor_dtor((void**)&tf);
                        }
                    } else if (m) {
                        IMovementMessageInterface* messageSink = (IMovementMessageInterface*)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)m)->GetInterface_3)(m, IMovementMessageInterface_TypeString);
                        if (messageSink) {
                            MovementMessageActivateDoor* mem = (MovementMessageActivateDoor*)MemoryManager_Allocate_0b9f0(0x20);
                            if (mem)
                                newMsg = mem->Construct((Struct_1412040c0*)(&resultObj));
                            addref(newMsg);
                            MovementMessageActivateDoor* postedMessage = newMsg;
                            addref(newMsg);
                            messageSink->PostMessage(&postedMessage);
                            release(postedMessage);
                            result = 2;
                            this->state = 2;
                            void* old = this->lastDoor;
                            void* nw = resultObj;
                            if (nw != old) {
                                addref((MovementMessage*)nw);
                                this->lastDoor = nw;
                                release((MovementMessage*)old);
                            }
                            release(newMsg);
                        }
                    }
                    release((MovementMessage*)otherDoor);
                }
            } else if (((char (*)(void*))(*(const BSPathingDoor_vtbl**)resultObj)->IsOpen)(resultObj)) {  // class: GUESS (confidence: medium) (read, not recorded)
                result = 3;
            }
        }
    }
    release((MovementMessage*)resultObj);
    return result;
}
