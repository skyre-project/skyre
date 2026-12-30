// MovementMessageActivateDoor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessageActivateDoor.h
#include "types/MovementControllerAI.h"
#include "types/IMovementParameters.h"
#include "types/IMovementMessageInterface.h"
#include "polymorphic_object.h"
#include "types/Struct_1412176b0.h"
#include "types/Struct_1412175d0.h"
#include "types/Struct_1412040c0.h"
#include "types/MovementMessageApproachingDoor.h"
#include <intrin.h>
#include "types/MovementMessageActivateDoor.h"
#include "types/IPathFollowerAction.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include "types/PathingDoor.h"
#include <windows.h>

namespace {
// Struct_141217470_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141217470_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1412175d0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1412175d0_self {
    char* door;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1412176b0_self: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1412176b0_self {
    char* door;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1412176b0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412176b0_held {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1412176b0_held) == 0x10, "Struct_1412176b0_held layout");
}

namespace {
// Struct_1412176b0_ownerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412176b0_ownerRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412176b0_ownerRef) == 0xC, "Struct_1412176b0_ownerRef layout");
}

namespace {
// Struct_141217470_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141217470_self {
    unsigned char _pad_0[0x18];
    void* movementMessageActivateDoorVtbl;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141217470_self) == 0x20, "Struct_141217470_self layout");
}

namespace {
// Struct_1412176b0_ctxParent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412176b0_ctxParent {
    unsigned char _pad_0[0xF8];
    void* ctxChild;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1412176b0_ctxParent) == 0x100, "Struct_1412176b0_ctxParent layout");
}
extern "C" char DAT_141ac44c8[];
extern "C" char DAT_141ac4538[];
extern "C" char DAT_141ac4570[];
extern "C" void IPathFollowerAction_dtor(void** a);  // 1411d2460
extern "C" void MovementMessage_dtor(void** a);  // 141236d50
extern "C" unsigned DAT_143350a74;
extern "C" char str_141ac45b0[];
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void BSPathingSolution_FindPointOnPath(MovementAgentPathFollowerStandard*, float, float, int, void*, void*, float);  // 1411d8c20
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_141b5be28;
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_143350a40[];
#include <stdint.h>
#include "win_macro_names.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141ac4500[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" float IMovementState_DenormalizeSpeed(void* p, float x);  // 1411d6ac0
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_141217470  name: MovementMessageActivateDoor::MovementMessageActivateDoor  // src: GUESS (confidence: medium) (constructor setting vtables, storing target ref with locked refcount increment)
// sub_141217470: MovementMessageActivateDoor ctor: this(+0x10) = *a2 (refcount at +8, locked inc), two vtable slots set.
MovementMessageActivateDoor* MovementMessageActivateDoor::Construct(Struct_1412040c0* target /* src: GUESS (medium) */) {
    SKD_FN(141217470);
    Struct_141217470_self* self /* src: GUESS (high) */ = (Struct_141217470_self*)this;
    this->_refCount = 0;
    *(void**)self = MovementMessageDoor_vftable;
    *(long long*)&this->door = (long long)target->ptr;
    // take a reference on the target object when it is non-null
    if (target->ptr)
        _InterlockedIncrement((volatile long*)&((Struct_141217470_unk00*)target->ptr)->refCount[0]);
    *(void**)self = MovementMessageActivateDoor_vftable;
    self->movementMessageActivateDoorVtbl = MovementMessageActivateDoor_vftable_IPathFollowerAction;
    return (MovementMessageActivateDoor*)self;  // src: GUESS (low)
}

// sub_1412174c0  name: MovementMessageActivateDoor::~MovementMessageActivateDoor  // src: EXE (stores the vtables MovementMessageActivateDoor -> MovementMessageDoor into its object in this order (RTTI))
void MovementMessageActivateDoor::Destruct() {
    SKD_FN(1412174c0);
    ((void**)this)[0] = MovementMessageActivateDoor_vftable;
    ((void**)this)[3] = MovementMessageActivateDoor_vftable_IPathFollowerAction;
    IPathFollowerAction_dtor((void**)this + 3);
    PathingDoor* refCounted = (PathingDoor*)((void**)this)[2];  // src: GUESS (medium) (object at this[2] is refcounted)
    ((void**)this)[0] = MovementMessageDoor_vftable;
    // Drop one reference; destroy the object when the count reaches zero.
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
        ((PolymorphicObject*)refCounted)->DeletingDtor(1);
    MovementMessage_dtor((void**)this);
}

// sub_141217530  name: MovementMessageActivateDoor::GetType  // src: FO4_PDB (MovementMessageActivateDoor::GetType, Diaphora partial match (Local affinity, ratio 0.742), agrees with candidate rank 1)
unsigned MovementMessageActivateDoor::GetType_141217530() {
    SKD_FN(141217530);
    unsigned cached = MovementMessageActivateDoor_GetClassType_icrc;  // src: GUESS (medium) (value read before the lazy-init check)
    if (!MovementMessageActivateDoor_GetClassType_icrc) {
        BSCRC32_GenerateCRC_e2240(&MovementMessageActivateDoor_GetClassType_icrc, str_MovementMessageActivateDoor, 0);
        return MovementMessageActivateDoor_GetClassType_icrc;
    }
    return cached;  // src: GUESS (low)
}

namespace {
struct Point3 {
    float x, y, z;
};
}

// sub_1412175d0  name: MovementMessageActivateDoor::Init  // src: FO4_PDB (MovementMessageActivateDoor::Init, vtable sim 0.81)
// sub_1412175d0: vtable(+0x70) gate on *(a1-8); if >0, call sub_1411d8c20 with a stack float block and raise *a4 to a2->f40.
// body: MUDCRAB (skyrim/ai/movement/MovementMessageActivateDoor_12175d0.cpp)
bool MovementMessageActivateDoor::Init(Struct_1412175d0* ctx /* src: GUESS (low) */, float dt /* src: GUESS (low) */, float* outValue /* src: GUESS (medium) */) {
    SKD_FN(1412175d0);
    IPathFollowerAction* self /* src: GUESS (medium) */ = (IPathFollowerAction*)(void*)this;
    PathingDoor* obj = (PathingDoor*)((Struct_1412175d0_self*)self)[-1].door;  // src: GUESS (medium) [retyped obj -> PathingDoor: GUESS (confidence: medium), read off the code]
    float speed = 0.0f;  // src: GUESS (low)
    if (obj) {
        speed = obj->GetApproachDistance();
    }
    const bool positive = speed > 0.0f;  // src: GUESS (medium)
    if (positive) {
        Point3 origin = { NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2 };
        BSPathingSolution_FindPointOnPath((MovementAgentPathFollowerStandard*)ctx->path, dt, speed, 0, outValue, &origin, kFloat_1_copy10);
        if (ctx->currentParameter > *outValue)
            *outValue = ctx->currentParameter;
    }
    return positive;
}

// sub_1412176b0  name: MovementMessageActivateDoor::Prepare  // src: FO4_PDB (order: between 1412175d0 and 141217a10; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 359, here 396)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1412176b0: door approach check; posts MovementMessageApproachingDoor to the owner's queue and writes a float result to a3.
char MovementMessageActivateDoor::Prepare(Struct_1412176b0* ctx /* src: GUESS (low) */, unsigned* outResult /* src: GUESS (medium) */) {
    SKD_FN(1412176b0);
    IPathFollowerAction* self /* src: GUESS (medium) */ = (IPathFollowerAction*)(void*)this;
    PathingDoor* owner = (PathingDoor*)((Struct_1412176b0_self*)self)[-1].door;  // src: GUESS (medium) [retyped owner -> PathingDoor: GUESS (confidence: medium), read off the code]
    if (!owner) {
        *outResult = 0;
        return 1;
    }
    float approachDist = owner->GetApproachDistance();  // src: GUESS (low)
    if (approachDist <= 0.0f) {
        *outResult = 0;
        return 1;
    }
    char* queue = (char*)ctx->unk30;  // src: GUESS (medium)
    if (queue) {
        IMovementMessageInterface* msgSink = (IMovementMessageInterface*)((void* (*)(void*, void*))(*(const MovementControllerAI_vtbl**)queue)->GetInterface_3)(queue, IMovementMessageInterface_TypeString);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        if (msgSink) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
            MovementMessageApproachingDoor* msg = (MovementMessageApproachingDoor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
            MovementMessageApproachingDoor* msgRef = msg;  // src: GUESS (medium)
            // splitlocal_fix: retail stack record rsp+0x50..0x70 {messageSlot +0x0, messageRef +0x18} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v16[0x0 + 0x20];
            using slf_v16_t0 = void*;
            slf_v16_t0& messageSlot = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x0 + 0x0);
            static_assert(sizeof(slf_v16_t0) <= 0x18, "splitlocal_fix: messageSlot overruns its retail slot");
            using slf_v16_t1 = void*;
            slf_v16_t1& messageRef = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x0 + 0x18);
            static_assert(sizeof(slf_v16_t1) <= 0x8, "splitlocal_fix: messageRef overruns its retail slot");
            messageSlot = msg;
            if (msg) {
                msg->_refCount = 0;
                *(void**)msg = MovementMessageDoor_vftable;
                *(void**)&msg->door = *(void**)&((Struct_1412176b0_self*)self)[-1].door;
                Struct_1412176b0_ownerRef* ownerRef = (Struct_1412176b0_ownerRef*)((Struct_1412176b0_self*)self)[-1].door;  // src: GUESS (medium)
                if (ownerRef)
                    _InterlockedIncrement((volatile long*)&ownerRef->refCount);
                *(void**)msg = MovementMessageApproachingDoor_vftable;
            } else {
                msgRef = 0;
            }
            messageRef = msgRef;
            (void)messageRef;
            if (msgRef)
                _InterlockedIncrement((volatile long*)&msgRef->_refCount);
            messageSlot = msgRef;
            if (msgRef)
                _InterlockedIncrement((volatile long*)&msgRef->_refCount);
            msgSink->PostMessage(&messageSlot);
            Struct_1412176b0_held* held = (Struct_1412176b0_held*)messageSlot;  // src: GUESS (medium)
            if (held && _InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1)
                ((PolymorphicObject*)held)->DeletingDtor(1);
            if (msgRef && _InterlockedExchangeAdd((volatile long*)&msgRef->_refCount, -1) == 1)
                ((PolymorphicObject*)msgRef)->DeletingDtor(1);
        }
    }
    Struct_1412176b0_ctxParent* ctxParent = (Struct_1412176b0_ctxParent*)ctx->unk18;  // src: GUESS (low)
    char* ctxChild = (char*)ctxParent->ctxChild;  // src: GUESS (low)
    float scale = ((IMovementParameters*)ctxChild)->GetMaxSpeed();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    float scaledDelta = IMovementState_DenormalizeSpeed(ctx->unk28, scale);  // src: GUESS (low)
    *(float*)outResult = scaledDelta;
    return 1;
}

// sub_1412178a0  name: MovementMessageActivateDoor::~MovementMessageActivateDoor  // src: GUESS (confidence: medium) (resets vtables, releases unk10 refcount, frees self when a2 bit 0 set)
MovementMessageActivateDoor* MovementMessageActivateDoor::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1412178a0);
    (*(void**)(this)) = MovementMessageActivateDoor_vftable;
    (*(void**)&static_cast<IPathFollowerAction&>(*this)) = MovementMessageActivateDoor_vftable_IPathFollowerAction;
    IPathFollowerAction_dtor((void**)this + 3);
    PathingDoor* pathingDoor = this->door;  // src: GUESS (medium)
    (*(void**)(this)) = MovementMessageDoor_vftable;
    // drop the reference held on the door; destroy it when the last ref goes
    if (pathingDoor && _InterlockedExchangeAdd((volatile long*)&pathingDoor->BSPathingDoor::_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const PathingDoor_vtbl**)(pathingDoor))->vf0)(pathingDoor, 1);
    MovementMessage_dtor((void**)this);
    if ((freeFlag & 1) != 0)
        operator_delete_sized((void**)this, 0x20);
    return this;
}

// sub_141217570  name: MovementMessageActivateDoor::GetClassType  // src: FO4_PDB (MovementMessageActivateDoor::GetClassType, Diaphora partial match (Local affinity, ratio 0.742), agrees with candidate rank 1)
// sub_141217570 -- lazy-register the "MovementMessageActivateDoor" message id.
// static
int MovementMessageActivateDoor::GetClassType() {
    SKD_FN(141217570);
    if ((*(int*)&MovementMessageActivateDoor_GetClassType_icrc) == 0) ((void (*)(void*, const char*, int))BSCRC32_GenerateCRC_e2240)(&(*(int*)&MovementMessageActivateDoor_GetClassType_icrc), "MovementMessageActivateDoor", 0);
    return (*(int*)&MovementMessageActivateDoor_GetClassType_icrc);
}

// sub_1412175b0  name: MovementMessageActivateDoor::GetPathFollowerActionInterface  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of MovementMessage; the LE vtable of the class has the same number of slots and this function there)
// sub_1412175b0: adjust pointer to base subobject at +0x18 (null-safe)
IPathFollowerAction* MovementMessageActivateDoor::GetPathFollowerActionInterface() {
    SKD_FN(1412175b0);
    return this ? (&static_cast<IPathFollowerAction&>(*this)) : nullptr;
}
