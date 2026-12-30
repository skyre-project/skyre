// MovementAgentActorState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAgentActorState.h
#include "types/IMovementQueryPathFollowing.h"
#include "types/IMovementSetState.h"
#include "polymorphic_object.h"
#include "types/Struct_1411ca920.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/IMovementState.h"
#include "types/MemoryManager.h"
#include "types/MovementPlannerAgent.h"
#include "types/MovementAgentActorState.h"
#include <intrin.h>
#include <windows.h>
#include "types/MovementControllerNPC.h"
#include "types/MovementControllerAI.h"
#include "types/BSPathingStreamSimpleBufferRead.h"
#include <math.h>
#include <stdint.h>
#include "types/IMovementQueryState.h"
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include "types/MovementParameters.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411ca920_self_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1411ca920_self_b {
    void* movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1411cac80_a1_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1411cac80_a1_b {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1411cac80_unk40: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411cac80_unk40 {
    unsigned char _pad_0[0x1C];
    float maxRotationSpeedMult;                        // 1C  src: GUESS (medium)
    float rotationAcceleration;                        // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1411cad90_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411cad90_this {
    unsigned char unk00[0x10];          // 00
    char* movementState;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];        // 18
};
}

namespace {
// Struct_1411cac80_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cac80_a1 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    int unk18;                          // 18
    int unk1C;                          // 1C
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char _pad_28[0x10];
    int faceState;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    char* rotationParameters;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1411cac80_a1) == 0x48, "Struct_1411cac80_a1 layout");
}

namespace {
// Struct_1411cad40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cad40_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x38];          // 08  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cad40_self) == 0x48, "Struct_1411cad40_self layout");
}

namespace {
// Struct_1411ca920_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ca920_self {
    unsigned char _pad_0[0x18];
    unsigned char faceTarget[0x14];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float angleThreshold;                        // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    void* registerInterface;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    void* rotationParameters;                        // 48  src: GUESS (low)
    unsigned char lock[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ca920_self) == 0x58, "Struct_1411ca920_self layout");
}

// Opaque_1411cad90_candidate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411cad90_candidate;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230
extern "C" char DAT_141abd018[];
extern "C" char DAT_141abd088[];
extern "C" char DAT_141abd0b0[];
extern "C" char DAT_141abd0d0[];
extern "C" char DAT_1418cc528[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" char DAT_143350900[];
extern "C" char DAT_143350908[];
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" bool IMovementState_CanStrafe(long long* self);  // 1411d69f0
extern "C" bool BSPathingFaceTarget_HasFaceTarget(char* a);  // 1412442c0
extern "C" void ComputeAimAngles_442d0(char* a, void* b, void* out);  // 1412442d0
extern "C" float DAT_1420d4920;
extern "C" char DAT_143350950[];
namespace {

struct Vec3 {
    float x;
    float y;
    float z;
    __forceinline Vec3() : x(0.0f), y(0.0f), z(0.0f) {}
};

struct LockGuard {
    unsigned* lock;
    __forceinline explicit LockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline explicit SmartPtr(RefObj* obj) : p(obj) {
        if (obj)
            _InterlockedIncrement(&obj->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

__forceinline float WrapAngle(float a) {
    if (a > 3.1415927f)
        return fmodf(a - -3.1415927f, 6.2831855f) - 3.1415927f;
    if (a < -3.1415927f)
        return fmodf(a - -3.1415927f, 6.2831855f) + 3.1415927f;
    return a;
}

}
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
namespace {
struct LockRelease {
    char* p;
    ~LockRelease() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" void BSPathingFaceTarget_Write(void*, PathingStreamSaveGame*);  // 1412441c0
extern "C" void BSPathingFaceTarget_Read(void* p, PathingStreamLoadGame*);  // 141244240
extern "C" char DAT_141abcff8[];
extern "C" char DAT_141abcfd8[];
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* MovementPlannerAgent_dtor(MovementPlannerAgent* self);  // 141226660
extern "C" char DAT_141b5be28[];
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143350920;
extern "C" unsigned long long DAT_143350918;
extern "C" void BSFixedString_Release_On_b5d20(void);  // 1417b5d20
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
// 1415a7d0c
namespace {
struct InitGuard {
    int* g;
    InitGuard() : g(&MovementAgentActorState_GetStateName_guard) {}
    ~InitGuard() {}
};
}

// sub_1411ca500  name: MovementAgentActorState::MovementAgentActorState  // src: EXE (RTTI MovementAgentActorState; stores vtbl_141abd018 as its own vptr)
MovementAgentActorState* MovementAgentActorState::Construct_1411ca500() {
    SKD_FN(1411ca500);
    MovementParameters* params;  // src: GUESS (medium)
    this->Construct();
    (*(void**)this) = MovementAgentActorState_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementAgentActorState_vftable_IMovementPlannerAgent;
    (*(void**)&static_cast<IMovementSetState&>(*this)) = MovementAgentActorState_vftable_IMovementSetState;
    (*(void**)&static_cast<IMovementQueryState&>(*this)) = MovementAgentActorState_vftable_IMovementQueryState;
    this->currentFaceTargetType = 0;
    this->currentFaceTargetPoint.x = NiPoint3_INFINITY_POINT3;
    this->currentFaceTargetPoint.y = g_ConstructElem34Range_float;
    this->currentFaceTargetPoint.z = g_ConstructElem34Range_float_2;
    this->unk40 = 0;
    *(unsigned long long*)&this->currentFaceTargetAngleToleranceCCW = 0x7F7FFFFFULL;
    this->registerInterface = 0;
    this->state = 1;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    params = (MovementParameters*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    if (params) {
        params->_refCount = 0;
        *(void**)params = MovementParameters_vftable;
        *(int*)&params->maxSpeed = 0;
        params->acceleration = 1.0f;
        params->deceleration = 1.0f;
        params->maxRotationSpeed = 1.0f;
        params->angleAcceleration = 1.0f;
    } else {
        params = 0;
    }
    this->parameters = params;
    if (params)
        _InterlockedIncrement((volatile long*)&params->_refCount);
    BSReadWriteLock_ctor((unsigned int*)&this->lock[0]);
    this->priority = 0;
    return this;
}

// sub_1411ca720  name: MovementAgentActorState::RegisterWithController  // src: FO4_PDB (MovementAgentActorState::RegisterWithController, obj order: same position between paired neighbours, sim 0.88)
// sub_1411ca720: store a2 at this+0x50, vcall a2[1](a2, &DAT_143350900, this+0x20), then tail vcall this->[0x50][1](obj, &DAT_143350908, this+0x28).
long long MovementAgentActorState::RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */) {
    SKD_FN(1411ca720);
    this->registerInterface = (MovementControllerNPC*)controller;
    ((void (*)(void*, void*, void*))(*(MovementControllerAI_vtbl**)(controller))->RegisterInterface)(controller, IMovementSetState_TypeString, &static_cast<IMovementSetState&>(*this));
    MovementControllerNPC* obj = this->registerInterface;  // src: GUESS (medium)
    return ((long long (*)(void*, void*, void*))(*(MovementControllerNPC_vtbl**)(obj))->RegisterInterface)(obj, IMovementQueryState_TypeString, &static_cast<IMovementQueryState&>(*this));
}

// sub_1411ca770  name: MovementAgentActorState::UnregisterWithController  // src: FO4_PDB (MovementAgentActorState::UnregisterWithController, exact hash of the masked bytes, unique on both sides)
// sub_1411ca770: if this->+0x50 non-null, call its vslot4 with two globals, then clear +0x50.
// body: MUDCRAB (unmapped/support/Obj11ca770.cpp)
void MovementAgentActorState::ReleaseMovementController() {
    SKD_FN(1411ca770);
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium) controller pointer at +0x50
    if (controller) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementSetState_TypeString);
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(this->registerInterface))->UnregisterInterface)(this->registerInterface, IMovementQueryState_TypeString);
        this->registerInterface = 0;
    }
}

// sub_1411ca7c0  name: MovementAgentActorState::Activate  // src: FO4_PDB (MovementAgentActorState::Activate, Diaphora partial match (Local affinity, ratio 0.901), agrees with candidate rank 1)
// sub_1411ca7c0: call vfunc[1] on this->+0x10, store eax to this->+0x48, return it.
int MovementAgentActorState::UpdateCachedState() {
    SKD_FN(1411ca7c0);
    // +0x10 is in the padding block; its class is not known, so the object stays void*
    IMovementState* child = (IMovementState*)this->movementState;  // src: GUESS (low) [retyped child -> IMovementState: GUESS (confidence: medium), read off the code]
    int stateValue = child->DoGetNumericID();  // src: GUESS (medium)
    this->myID = stateValue;
    return stateValue;  // src: GUESS (low)
}

// sub_1411ca7f0  name: MovementAgentActorState::Init  // src: FO4_PDB (MovementAgentActorState::Init, Diaphora partial match (Local affinity, ratio 0.801), agrees with candidate rank 1)
// sub_1411ca7f0: queries two virtuals on obj, stores int at self+0x70 and 2-(flag!=0) at self+0x58, returns -flag
// body: MUDCRAB (skyrim/ai/movement/MovementAgentActorState_11ca7f0.cpp)
void MovementAgentActorState::Init(BSPathingStreamSimpleBufferRead* obj /* src: GUESS (medium) */) {
    SKD_FN(1411ca7f0);
    int queried;  // src: GUESS (low)
    ((void (*)(char*, int*))(*(BSPathingStreamSimpleBufferRead_vtbl**)(obj))->DoRead_4)((char*)obj, &queried);
    this->priority = queried;
    bool flag /* src: GUESS (medium) */ = true;
    ((void (*)(char*, bool*))(*(BSPathingStreamSimpleBufferRead_vtbl**)(obj))->DoRead_A)((char*)obj, &flag);
    if (flag)
        this->state = 1;
    else
        this->state = 2;
}

// sub_1411ca920  name: MovementAgentActorState::UpdateSmallDelta  // src: FO4_PDB (order: between 1411ca7f0 and 1411cac80; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 503, here 804)
// sub_1411ca920: updates movement/rotation state and target smart pointer under a lock
void MovementAgentActorState::UpdateSmallDelta(void* unused /* src: GUESS (high) */, Struct_1411ca920* out /* src: GUESS (medium) */) {
    SKD_FN(1411ca920);
    // `this` is the IMovementPlannerAgent sub-object at +0x18 (retail: MovementAgentActorState's vtable for IMovementPlannerAgent, slot 0x2); the object is `outer`
    MovementAgentActorState* outer = reinterpret_cast<MovementAgentActorState*>(reinterpret_cast<char*>(this) - 0x18);
    Struct_1411ca920_self* self /* src: GUESS (high) */ = (Struct_1411ca920_self*)this;
    (void)unused;
    LockGuard guard((unsigned*)&self->lock);  // src: GUESS (medium)

    if (((MovementAgentActorState*)self)->unk40 != 2 && BSPathingFaceTarget_HasFaceTarget((char*)&self->faceTarget)) {
        Vec3 pos;  // src: GUESS (medium)
        ComputeAimAngles_442d0((char*)&self->faceTarget, ((Struct_1411ca920_self_b*)self)[-1].movementState, &pos);
        float px = pos.x;  // src: GUESS (medium)
        float py = pos.y;  // src: GUESS (medium)
        float pz = pos.z;  // src: GUESS (medium)

        IMovementState* owner = (IMovementState*)((Struct_1411ca920_self_b*)self)[-1].movementState;  // src: GUESS (medium)
        float speed = owner->DoGetMovementSpeed();  // src: GUESS (medium)
        if (speed <= 5.0f) {
            Vec3 cur;  // src: GUESS (medium)
            owner = (IMovementState*)((Struct_1411ca920_self_b*)self)[-1].movementState;
            ((void (*)(void*, Vec3*))(*(IMovementState_vtbl**)owner)->DoGetEulerAngles)(owner, &cur);
            float curZ = cur.z;  // src: GUESS (medium)
            float diff = WrapAngle(pos.z - curZ);  // src: GUESS (medium)

            int state = ((MovementAgentActorState*)self)->unk40;  // src: GUESS (medium)
            if (state == 0) {
                if (fabsf(diff) <= 0.017453292f)
                    ((MovementAgentActorState*)self)->unk40 = 1;
            } else if (state == 1) {
                if (fabsf(diff) > self->angleThreshold)
                    ((MovementAgentActorState*)self)->unk40 = 0;
                else
                    pz = curZ;
            }
        }

        float targetAngle = pos.z;  // src: GUESS (medium)
        IMovementControllerRegisterInterface* subObj = (IMovementControllerRegisterInterface*)self->registerInterface;  // src: GUESS (low)
        if (subObj) {
            void* iface = subObj->GetInterface_3(IMovementQueryPathFollowing_TypeString);  // src: GUESS (low)
            if (iface) {
                Vec3 dir;  // src: GUESS (medium)
                if (((IMovementQueryPathFollowing*)iface)->GetCurrentPathDirection(&dir))
                    targetAngle = NiPoint3_GetZAngleFromVector(&dir.x);
            }
        }

        float angleDiff = WrapAngle(targetAngle - pos.z);  // src: GUESS (medium)
        float thresholdScale = fBackPedalAngle_Pathfinding;  // src: GUESS (low)
        float weight = 1.0f;  // src: GUESS (medium)
        if (!::IMovementState_CanStrafe(*(long long**)&((Struct_1411ca920_self_b*)self)[-1].movementState) &&
            (outer->priority) == 0 &&
            fabsf(angleDiff) < thresholdScale * 0.017453292f) {
            weight = 0.1f;
        }

        out->unk14 = weight;
        out->unk18 = px;
        out->unk1C = py;
        out->unk20 = pz;

        SmartPtr sp((RefObj*)self->rotationParameters);  // src: GUESS (medium)
        out->unk28 = 0.1f;

        RefObj* old = (RefObj*)out->unk30;  // src: GUESS (medium)
        if (sp.p != old) {
            if (sp.p)
                _InterlockedIncrement(&sp.p->refCount);
            out->unk30 = sp.p;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
                ((PolymorphicObject*)old)->DeletingDtor(1);
        }
    }
}

// sub_1411cac80  name: MovementAgentActorState::SetFaceTarget  // src: FO4_PDB (MovementAgentActorState::SetFaceTarget, vtable sim 0.79)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411cac80: lock this+0x48, copy 6 dwords to this+0x10.., store floats via this+0x40, conditional reset, unlock.
void MovementAgentActorState::SetFaceTarget(int* arNewFaceTargetC /* name src: FO4_PDB */, float afMaxRotationSpeedMultC /* name src: FO4_PDB */, float afNormalizedRotationAccelerationC /* name src: FO4_PDB */) {
    SKD_FN(1411cac80);
    MovementAgentActorState* agentState = this;
    char* lock = (char*)(int32_t*)&((MovementAgentActorState*)&((Struct_1411cac80_a1_b*)agentState)[-1].unk00[0])->lock;
    BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
    LockRelease g;
    g.p = lock;
    *(int*)(uint64_t*)&((MovementAgentActorState*)&((Struct_1411cac80_a1_b*)agentState)[-1].unk00[0])->currentFaceTargetType = arNewFaceTargetC[0];
    ((Struct_1411cac80_a1*)agentState)->unk20 = arNewFaceTargetC[4];
    ((Struct_1411cac80_a1*)agentState)->unk14 = arNewFaceTargetC[1];
    ((Struct_1411cac80_a1*)agentState)->unk18 = arNewFaceTargetC[2];
    ((Struct_1411cac80_a1*)agentState)->unk1C = arNewFaceTargetC[3];
    ((Struct_1411cac80_a1*)agentState)->unk24 = arNewFaceTargetC[5];
    ((Struct_1411cac80_unk40*)(((Struct_1411cac80_a1*)agentState)->rotationParameters))->maxRotationSpeedMult = afMaxRotationSpeedMultC;
    ((Struct_1411cac80_unk40*)(((Struct_1411cac80_a1*)agentState)->rotationParameters))->rotationAcceleration = afNormalizedRotationAccelerationC;
    if (((Struct_1411cac80_a1*)agentState)->faceState != 2) {
        if (!BSPathingFaceTarget_HasFaceTarget((char*)(uint64_t*)&((MovementAgentActorState*)&((Struct_1411cac80_a1_b*)agentState)[-1].unk00[0])->currentFaceTargetType))
            *(int*)(float*)&((MovementAgentActorState*)&((Struct_1411cac80_a1_b*)agentState)[-1].unk00[0])->state = 0;
    }
}

// sub_1411cad40  name: MovementAgentActorState::QFaceTarget  // src: FO4_PDB (MovementAgentActorState::QFaceTarget, vtable sim 0.80)
// sub_1411cad40: calls sub_140ce3250(this+0x40), then sub_140ce3510 if non-null; returns this+8.
char* MovementAgentActorState::GetLockedSubobject() {
    SKD_FN(1411cad40);
    IMovementQueryState* self = (IMovementQueryState*)(void*)this;
    char* lockObj;  // src: GUESS (confidence: medium)
    try {
        lockObj = (char*)((Struct_1411cad40_self*)self)->lock;
        BSReadWriteLock_LockForRead((unsigned*)lockObj);
        if (lockObj)
            BSReadWriteLock_UnlockForRead(lockObj);
    } catch (...) {
        throw;
    }
    return (char*)((Struct_1411cad40_self*)self)->unk08;
}

// sub_1411cad90  name: MovementAgentActorState::CanIgnoreFaceTarget  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementQueryState; the LE vtable of the class has the same number of slots and this function there)
// sub_1411cad90: virtual-dispatch predicate; returns true unless object passes sub_1412442c0 and sub_1411d69f0 checks and this->[0x48]==0.
bool MovementAgentActorState::IsMovementBlocked() {
    SKD_FN(1411cad90);
    MovementAgentActorState* self = (MovementAgentActorState*)&((Struct_1411cad90_this*)this)[-1].unk00[0];  // `this` is the IMovementQueryState part
    Opaque_1411cad90_candidate* candidate = (Opaque_1411cad90_candidate*)((char* (*)(char*))(*(MovementAgentActorState_vtbl**)this)->GetAgentType)((char*)this);  // src: GUESS (low)
    if (!BSPathingFaceTarget_HasFaceTarget((char*)candidate))
        return true;
    if (((bool (*)(char* a))::IMovementState_CanStrafe)(((Struct_1411cad90_this*)this)[-1].movementState))  // a field 0x18 BEFORE this (the method runs on a sub-object; owner layout unknown)
        return false;
    return self->priority == 0;
}

// sub_1411cade0  name: MovementAgentActorState::SaveGame  // src: FO4_PDB (MovementAgentActorState::SaveGame, grow rv6 G2)
// sub_1411cade0: calls sub_1412441c0(a1+0x30), two float vcalls (slot 1) from a1->[0x60], then two uint vcalls (slot 4)
long long MovementAgentActorState::SaveGame(PathingStreamSaveGame* target /* src: GUESS (low) */) {
    SKD_FN(1411cade0);
    BSPathingFaceTarget_Write(&this->currentFaceTargetType, target);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(target))->DoWrite_1)(target, this->parameters->maxRotationSpeed);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(target))->DoWrite_1)(target, this->parameters->angleAcceleration);
    ((void (*)(void*, unsigned))(*(PathingStreamSaveGame_vtbl**)(target))->DoWrite_4)(target, this->state);
    return ((long long (*)(void*, unsigned))(*(PathingStreamSaveGame_vtbl**)(target))->DoWrite_4)(target, this->priority);
}

// sub_1411cae50  name: MovementAgentActorState::LoadGame  // src: LE_MAP (?LoadGame@MovementAgentActorState@@UAEXAAVBSPathingStreamRead@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1411cae50: init a1 from a2 vtable queries (count >= 0x1b selects extra fetch), stores u32 at +0x58 and +0x70
unsigned int MovementAgentActorState::LoadGame(PathingStreamLoadGame* query /* src: GUESS (medium) */) {
    SKD_FN(1411cae50);
    PathingStreamLoadGame* obj = query;  // src: GUESS (medium)
    BSPathingFaceTarget_Read(&this->currentFaceTargetType, query);
    // slot 1 (+0x8) takes a pointer derived from unk60 treated as an integer; the raw arithmetic is kept as-is
    ((void (*)(void*, long long))(*(PathingStreamLoadGame_vtbl**)obj)->DoRead_1)(obj, (long long)this->parameters + 0x1c);
    // query count at slot 0x98 gates the second fetch
    if ((unsigned int)obj->GetDynamicDataVersionNumber() >= 0x1b)
        ((void (*)(void*, long long))(*(PathingStreamLoadGame_vtbl**)obj)->DoRead_1)(obj, (long long)this->parameters + 0x20);
    unsigned int fetched;  // src: GUESS (low)
    obj->DoRead_4(&fetched);
    this->state = fetched;
    obj->DoRead_4(&fetched);
    this->priority = fetched;
    return fetched;  // src: GUESS (low)
}

// sub_1411cafd0  name: MovementAgentActorState::~MovementAgentActorState  // src: GUESS (confidence: high) (resets vtables, releases members and refcounts, then frees `this` 0x78 when bit 0 is set, the scalar)
MovementAgentActorState* MovementAgentActorState::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1411cafd0);
    MovementControllerNPC* controllerNPC;  // src: GUESS (medium)
    MovementParameters* params;  // src: GUESS (medium)
    (*(void**)this) = MovementAgentActorState_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementAgentActorState_vftable_IMovementPlannerAgent;
    (*(void**)&static_cast<IMovementSetState&>(*this)) = MovementAgentActorState_vftable_IMovementSetState;
    (*(void**)&static_cast<IMovementQueryState&>(*this)) = MovementAgentActorState_vftable_IMovementQueryState;
    controllerNPC = this->registerInterface;
    if (controllerNPC) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controllerNPC))->UnregisterInterface)(controllerNPC, IMovementSetState_TypeString);
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(this->registerInterface))->UnregisterInterface)(this->registerInterface, IMovementQueryState_TypeString);
        this->registerInterface = 0;
    }
    params = this->parameters;
    if (params && _InterlockedExchangeAdd((volatile long*)&params->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(MovementParameters_vtbl**)(params))->vf0)(params, 1);
    (*(void**)&static_cast<IMovementQueryState&>(*this)) = IMovementQueryState_vftable;
    IMovementInterface_dtor_15fa0((void**)this + 5);
    (*(void**)&static_cast<IMovementSetState&>(*this)) = IMovementSetState_vftable;
    IMovementInterface_dtor_15fa0((void**)this + 4);
    this->Destruct();
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x78);
    return this;
}

// sub_1411ca630  name: MovementAgentActorState::~MovementAgentActorState  // src: FO4_PDB (MovementAgentActorState::~MovementAgentActorState, obj order: same position between paired neighbours, sim 0.78)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411ca630: MovementAgentActorState ctor body (vptr setup, release members, base-dtor tail call)
void* MovementAgentActorState::Destruct_1411ca630() {
    SKD_FN(1411ca630);
    ((void**)this)[0] = MovementAgentActorState_vftable;
    ((void**)this)[3] = MovementAgentActorState_vftable_IMovementPlannerAgent;
    ((void**)this)[4] = MovementAgentActorState_vftable_IMovementSetState;
    ((void**)this)[5] = MovementAgentActorState_vftable_IMovementQueryState;
    MovementControllerNPC* movementControllerNPC = (MovementControllerNPC*)((void**)this)[10];
    if (movementControllerNPC) {
        ((void (*)(MovementControllerNPC*, void*))(*(MovementControllerNPC_vtbl**)movementControllerNPC)->UnregisterInterface)(movementControllerNPC, IMovementSetState_TypeString);
        MovementControllerNPC* again = (MovementControllerNPC*)((void**)this)[10];  // src: GUESS (medium) (reloaded after the first call)
        ((void (*)(MovementControllerNPC*, void*))(*(MovementControllerNPC_vtbl**)again)->UnregisterInterface)(again, IMovementQueryState_TypeString);
        ((void**)this)[10] = 0;
    }
    MovementParameters* movementParameters = (MovementParameters*)((void**)this)[12];
    if (movementParameters && _InterlockedExchangeAdd((volatile long*)&movementParameters->_refCount, -1) == 1)
        ((void (*)(MovementParameters*, int))(*(MovementParameters_vtbl**)movementParameters)->vf0)(movementParameters, 1);
    ((void**)this)[5] = IMovementQueryState_vftable;
    ((void (*)(void* a))IMovementInterface_dtor_15fa0)((void**)this + 5);
    ((void**)this)[4] = IMovementSetState_vftable;
    ((void (*)(void* a))IMovementInterface_dtor_15fa0)((void**)this + 4);
    return MovementPlannerAgent_dtor(this);
}

// sub_1411cac60  name: MovementAgentActorState::SetFaceTarget  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementSetState; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
void MovementAgentActorState::SetFaceTarget_1411cac60(char* b) {
    SKD_FN(1411cac60);
    char* a = (char*)this;
    float t1 = *(float*)(kFloat_1_copy10);
    char* vtable = *(char**)(a);
    ((void (*)(char*, char*, float, float))((const IMovementSetState_vtbl*)vtable)->SetFaceTarget)(a, b, t1, t1);  // class: GUESS (confidence: medium) (read, not recorded)
    return;
}

// sub_1411ca860  name: MovementAgentActorState::GetStateName  // src: GUESS (confidence: medium) (lazy-init static BSFixedString "Actor State")
// static
unsigned long long* MovementAgentActorState::GetStateName() {
    SKD_FN(1411ca860);
    InitGuard guard;
    unsigned long long* stateName = &MovementAgentActorState_GetStateName_static_data;  // src: GUESS (medium) (static BSFixedString storage)
    if (MovementAgentActorState_GetStateName_guard > *(int*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08)) {
        crt_Init_thread_header(&MovementAgentActorState_GetStateName_guard);
        if (MovementAgentActorState_GetStateName_guard == -1) {
            BSFixedString_ctor_b0f90(stateName, "Actor State");  // src: GUESS (low)
            crt_atexit(BSFixedString_Release_On_b5d20);
            crt_Init_thread_footer(&MovementAgentActorState_GetStateName_guard);
        }
    }
    return stateName;  // src: GUESS (low)
}
