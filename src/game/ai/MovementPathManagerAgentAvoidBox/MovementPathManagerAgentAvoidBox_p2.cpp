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
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
};
static_assert(sizeof(Struct_14122fb60_follow) == 0xC, "Struct_14122fb60_follow layout");
}

// Opaque_1408e1ff0_startRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e1ff0_startRef;

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void MovementUtils_ComputeTimeAndDistanceToStop(float a1, float a2, float* a3, float* a4);  // 14120ff20
extern "C" float IMovementState_DenormalizeAcceleration(void* a1, float a2);  // 1411d6c80
extern "C" void* BSPathingLocation_ctor_b65c0(void* a1);  // 1411b65c0
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
extern "C" void* BSPathingLocation_assign(void* self, void* src);  // 1411b6ae0
extern "C" void* BSPathingLocation_ctor_b6950(void* out, void* a2, void* a3);  // 1411b6950
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void BSPathingLocation_SetLocation(void* out, void* src);  // 1411b6bf0
extern "C" bool BSPathing_GetNavMeshZForLocation(void* a1, float* a2, float* a3);  // 1411bcfb0
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" bool sub_141210b40(void* a1, unsigned a2, const float* a3, void* a4);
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
        void* v20 = *(void**)BSPathingLocation_GetCell(rec56);
        addref((MovementMessage*)v20);
        void* held = v20;
        if (v20 && ((BSPathingCell*)v20)->QAttached()) {
            float v22 = ((IMovementState*)(*(void**)&this->movementState))->DoGetMovementSpeed();
            float spd = IMovementState_DenormalizeAcceleration((void*)this->movementState, this->normalizedDeceleration);
            float v36 = 0.0f;
            float v58 = 0.0f;
            if (spd > 5.0f)
                MovementUtils_ComputeTimeAndDistanceToStop(v22, spd, &v36, &v58);
            mover = (IMovementState*)this->movementState;
            float t = mover->DoGetMovementWidth();
            this->avoidBoxQueryRadius = (float)(t * 0.5f) * 0.80000001f;
            mover = (IMovementState*)this->movementState;
            t = mover->DoGetMovementHeight();
            this->avoidBoxQueryHeightOffset = t * 0.25f;
            Struct_14122fb60_follow* follow = (Struct_14122fb60_follow*)&this->unk38;  // follow record // src: GUESS (medium)
            BSPathingLocation_assign(follow, rec56);
            float v40[4];
            ((long long*)v40)[0] = 0;
            v40[2] = 0.0f;
            mover = (IMovementState*)this->movementState;
            mover->DoGetEulerAngles((clib::NiPoint3*)v40);
            this->avoidBoxQueryZAngle = v40[2];
            float v34[4];
            ((long long*)v34)[0] = 0;
            v34[2] = 0.0f;
            float v59 = 0.0f;
            if (((IMovementQueryPathFollowing*)pathIface)->GetStoppingPoint(v34, &v59)) {
                mover = (IMovementState*)this->movementState;
                float h = mover->DoGetMovementLength();
                v58 = v58 + (float)(h * 0.5f);
                float v42[4];
                v42[0] = v34[0];
                v42[1] = v34[1];
                v42[2] = v34[2];
                float v38[4];
                v38[0] = *(float*)NiPoint3_ZERO;
                v38[1] = *(float*)g_HighProcessData_ctor_float;
                v38[2] = *(float*)g_HighProcessData_ctor_float_2;
                float v26 = v59;
                if (v26 >= v58) {
                    if (((char (*)(void*, float, float*, float*))(*(const IMovementQueryPathFollowing_vtbl**)pathIface)->FindPointOnPath)(pathIface, v58, v42, v38)) {
                        goto label68;
                    }
                }
                v58 = v26;
            label68:
                alignas(16) char rec57[0x50];
                Opaque_1408e1ff0_startRef* nrec = (Opaque_1408e1ff0_startRef*)BSPathingLocation_ctor_b6950(rec57, v42, rec56);
                BSPathingLocation_assign(follow, nrec);
                BSPathingLocation_dtor_b6ab0(rec57);
                SkipJumpFunctor sj;
                sj.vtbl = SkipJumpNode_vftable;
                sj.dist = v58;
                sj.node = follow;
                sj.pt = v38;
                sj.flag = 0;
                ((void (*)(void*, void*))(*(const IMovementQueryPathFollowing_vtbl**)pathIface)->IterateOverNextNodes)(pathIface, &sj);
                float x6 = follow->unk00;
                float x7 = follow->unk04;
                float v60 = follow->unk08;
                BSPathing_GetNavMeshZForLocation(*(void**)BSPathing_pInstance, (float*)follow, &v60);
                float v46[4];
                v46[0] = x6;
                v46[1] = x7;
                v46[2] = v60;
                BSPathingLocation_SetLocation(follow, v46);
                this->avoidBoxQueryZAngle = NiPoint3_GetZAngleFromVector(v38);
                IMovementQueryPathFollowing_INodeVisitor_dtor((void**)&sj);
            }
            sub_141210b40(*(void**)MovementAvoidBoxManager_pInstance, this->unk20, (const float*)follow, &this->unk78);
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
        int v32 = this->unk78;
        void* src = this->avoidBoxResultDoor;
        if (src != resultObj) {
            addref((MovementMessage*)src);
            resultObj = src;
        }
        _InterlockedExchange((volatile long*)&this->avoidBoxResultState, 0);
        if (v32 != 1) {
            result = 1;
            if (*bAvoidBoxTriggersFailure_Pathfinding)
                result = 4;
        }
        this->state = 0;
        if (v32 != 1 && resultObj && !((BSPathingDoor*)resultObj)->IsClosing() &&
            !((BSPathingCell*)resultObj)->QAttached()) {
            if (((BSPathingDoor*)resultObj)->IsClosed() && this->canOpenDoors) {
                PathingLockData* a0 = this->lockData;
                if (!a0 || a0->CanTraverse_3(&resultObj)) {
                    void* v37 = 0;
                    char r = ((BSPathingDoor*)resultObj)->GetOtherSideDoor(&v37);
                    MovementControllerNPC* m = this->registerInterface;
                    if (r) {
                        void* v17 = ((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)m)->GetInterface_3)(m, IMovementQueryPathFollowing_TypeString);
                        if (v17) {
                            TeleportFunctor tf;
                            tf.vtbl = IsTeleportDoorOnPath_vftable;
                            tf.pv37 = &v37;
                            tf.flag = 0;
                            ((void (*)(void*, void*))(*(const IMovementQueryPathFollowing_vtbl**)v17)->IterateOverNextNodes)(v17, &tf);
                            if (tf.flag)
                                result = 0;
                            IMovementQueryPathFollowing_INodeVisitor_dtor((void**)&tf);
                        }
                    } else if (m) {
                        IMovementMessageInterface* v12 = (IMovementMessageInterface*)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)m)->GetInterface_3)(m, IMovementMessageInterface_TypeString);
                        if (v12) {
                            MovementMessageActivateDoor* mem = (MovementMessageActivateDoor*)MemoryManager_Allocate_0b9f0(0x20);
                            if (mem)
                                newMsg = mem->Construct((Struct_1412040c0*)(&resultObj));
                            addref(newMsg);
                            MovementMessageActivateDoor* v44 = newMsg;
                            addref(newMsg);
                            v12->PostMessage(&v44);
                            release(v44);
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
                    release((MovementMessage*)v37);
                }
            } else if (((char (*)(void*))(*(const BSPathingDoor_vtbl**)resultObj)->IsOpen)(resultObj)) {  // class: GUESS (confidence: medium) (read, not recorded)
                result = 3;
            }
        }
    }
    release((MovementMessage*)resultObj);
    return result;
}
