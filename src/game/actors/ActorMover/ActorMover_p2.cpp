// ActorMover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorMover.h
#include "types/IMovementSetGoal.h"
#include "polymorphic_object.h"
#include "types/IMovementSetState.h"
#include "types/IMovementQueryPathingState.h"
#include "types/MovementControllerAI.h"
#include "types/MovementControllerNPC.h"
#include "types/Actor.h"
#include "types/ActorMover.h"
#include <intrin.h>
#include "types/MemoryManager.h"
#include "types/PathingRequestRotate.h"
#include "types/TESObjectREFR.h"
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include "types/IMovementControllerRegisterInterface.h"
#include <windows.h>
#include "field_vcall_array_lock_bit_helpers.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
#include "types/Pathing.h"
#include "types/PathingRequest.h"
#include "types/TESWorldSpace.h"
#include "types/Character.h"
#include "types/TESObjectCELL.h"
#include "types/Struct_1411b6f20.h"

namespace {
// Struct_140791750_x: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140791750_x {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140790830_NiHold_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140790830_NiHold_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_140790830_NiHold_obj) == 0x10, "Struct_140790830_NiHold_obj layout");
}

namespace {
// Struct_140791750_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140791750_obj {
    char* unk00;                        // 00
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140791750_obj) == 0x10, "Struct_140791750_obj layout");
}

namespace {
// Struct_140791b50_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140791b50_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140791b50_refObj) == 0xC, "Struct_140791b50_refObj layout");
}

namespace {
// Struct_140791f50_outObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140791f50_outObj {
    unsigned char _pad_0[0x58];
    unsigned char goalLocation[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_60[0x22];
    signed char flags;  // 82  src: GUESS (medium)
};
static_assert(sizeof(Struct_140791f50_outObj) == 0x83, "Struct_140791f50_outObj layout");
}

namespace {
// Struct_140790ef0_rawObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140790ef0_rawObj {
    unsigned char _pad_0[0x10];
    unsigned char start[0x38];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char goal[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char end[0x2B];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char flags[0x5];           // 83  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140790ef0_rawObj) == 0x88, "Struct_140790ef0_rawObj layout");
}

// Opaque_140790830_q: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140790830_q;

namespace {
// Struct_140790830_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140790830_res {
    void* controller;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140790830_res) == 0x8, "Struct_140790830_res layout");
}

extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" float DAT_1420a0e98;
extern "C" char DAT_143350900[];
namespace {
struct Self;
struct T {
    char data[0x30];
};
struct Rec {
    char data[0x30];
};
}
extern "C" Self* DAT_1431df208;
extern "C" char DAT_143350980[];
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, Actor* key);  // 1404d71a0
extern "C" PathingRequestRotate* PathingRequestRotate_ctor_f8fc0(char* self);  // 1404f8fc0
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" void BSPathingGoal_SetFaceTarget(void* self, const void* src);  // 1411cb0e0
namespace {

struct TagScope_140790ef0 {
    unsigned old;
    __forceinline TagScope_140790ef0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140790ef0() {
        core1_tlsAllocTag = old;
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
    int pad;

    __forceinline void AddRef() {
        _InterlockedIncrement(&refCount);
    }
    __forceinline void Release() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            ((PolymorphicObject*)this)->DeletingDtor(1);
        }
    }
};

template <typename U>
struct SmartPtr {
    U* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline explicit SmartPtr(U* ptr) : p(ptr) {
        if (p)
            p->AddRef();
    }
    __forceinline ~SmartPtr() {
        if (p)
            p->Release();
    }
};

struct TempRec {
    T storage;
    __forceinline TempRec(Self* s, char* key) {
        Pathing_MakePathingLocation_d71a0(s, &storage, (Actor*)key);
    }
    __forceinline ~TempRec() {
        BSPathingLocation_dtor_b6ab0(&storage);
    }
};

struct AllocObj : RefObj {
    char payload[0x100 - sizeof(RefObj)];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline AllocObj() {
        PathingRequestRotate_ctor_f8fc0((char*)this);
    }
};

struct TurnParams {
    int mode;
    float x;
    float y;
    float z;
    float zero;
    float angle;
};

}
extern "C" char DAT_143350988[];
namespace {
struct NiHold {
    void* obj;  // src: GUESS (medium)
    explicit NiHold(void* object /* src: GUESS (medium) */) : obj(object) {
        if (obj) _InterlockedIncrement((volatile long*)((Struct_140790830_NiHold_obj*)obj)->unk08);
    }
    ~NiHold() { RelNi(obj); }
};
}
namespace {
struct RefGuard {
    char* obj;
    volatile long* rc;
    ~RefGuard() {
        if (obj && _InterlockedExchangeAdd(rc, -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
};
}
namespace {
// Struct_140791e60_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140791e60_record {
    void* unk00;                        // 00
    long refCount;                         // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4C];
    unsigned int goalX;                 // 58  src: GUESS (low)
    unsigned int goalY;                 // 5C  src: GUESS (low)
    unsigned int goalZ;                 // 60  src: GUESS (low)
    unsigned char _pad_64[0x1E];
    unsigned char flags;  // 82  src: GUESS (medium)
    unsigned char _pad_83[0x5];
};
static_assert(sizeof(Struct_140791e60_record) == 0x88, "Struct_140791e60_record layout");
}
struct Rec_140791f50;
namespace {
struct Hold {
    void* volatile p;
    Hold(void* q) : p(q) { RcInc(p); }
    ~Hold() { RcDec(p); }
};
}
struct Pathing;
namespace {
// Struct_140790020_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140790020_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x40];
    float goalRange;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x8];
    float goalSlack;  // 54  src: GUESS (low)
    unsigned char _pad_58[0x2B];
    char flags;  // 83  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_140790020_obj) == 0x88, "Struct_140790020_obj layout");
}
// sub_140790020: lazy-init pool alloc, build request via sub_1404d75a0/sub_140792650, set flags/floats on result object, release and return sub_14078fca0 result.
struct Traversal;
extern "C" unsigned char ActorMover_SetGoal_8fca0(ActorMover* self, void* a);
struct MemoryManager;
namespace {
// Struct_140790180_req: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140790180_req {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140790180_req) == 0x10, "Struct_140790180_req layout");
}
namespace {
// Struct_140790180_reqBytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140790180_reqBytes {
    unsigned char _pad_0[0x48];
    float goalAngle;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x8];
    float unk54;  // 54
    unsigned char _pad_58[0x2B];
    char flags;  // 83  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_140790180_reqBytes) == 0x88, "Struct_140790180_reqBytes layout");
}
struct Traversal_140790180;
// 1411b6ab0
namespace {
struct Scratch {
    char d[104];
    __forceinline ~Scratch() { BSPathingLocation_dtor_b6ab0(d); }
};
}
struct Actor;
struct MovementAgentPathFollowerStandard;
struct MovementControllerAI;
namespace {
}
// Opaque_1406a6ea0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a6ea0_context;
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" char BSPathingSolution_ComputeDistanceFromPathAndGoal(MovementAgentPathFollowerStandard* obj, void* start, void* out);
namespace {
struct RefRel {
    volatile long* p;  // src: GUESS (medium) (refcounted object to release on scope exit)
    __forceinline ~RefRel() {
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

// sub_140790830  name: ActorMover::SetLookAtTarget  // src: FO4_PDB (ActorMover::SetLookAtTarget, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 2.27; callees same 0, other 1)
__int64 ActorMover::SendPositionRequest(float* pos /* src: GUESS (medium) */, float angleDeg /* src: GUESS (medium) */, float turnSpeedIn /* src: GUESS (low) */, float turnSpeedOut /* src: GUESS (low) */) {
    SKD_FN(140790830);
    float heading = angleDeg;  // src: GUESS (medium)
    if (angleDeg == -1.0f)
        heading = fDefaultAngleTolerance * 0.017453292f;
    Struct_140790830_res* res = (Struct_140790830_res*)Actor_QMovementControllerNPC((char*)this->actor);
    volatile signed __int32* holder = (volatile int*)res->controller;  // src: GUESS (medium)
    volatile signed __int32* heldRef = holder;  // src: GUESS (medium)
    IMovementSetState* result = 0;
    __int64 unusedResult = 0;  // src: GUESS (low)
    if (res->controller) {
        _InterlockedIncrement((volatile long*)(holder + 2));
        holder = heldRef;
    }
    if (holder) {
        Opaque_140790830_q* q = (Opaque_140790830_q*)holder;
        result = (IMovementSetState*)(long long)((IMovementControllerRegisterInterface*)q)->GetInterface_3((void*)IMovementSetState_TypeString);
        unusedResult = (__int64)result;
        if (result) {
            int actorFlags = (int)this->actor->actorState1.lifeState & 0x1c0000;  // src: GUESS (medium)
            int recordType = (!actorFlags || actorFlags == 0x140000) ? 2 : 3;  // src: GUESS (medium)
            int record[6];  // src: GUESS (medium)
            record[0] = recordType;
            *(float*)&record[1] = pos[0];
            *(float*)&record[2] = pos[1];
            *(float*)&record[3] = pos[2];
            record[4] = 0;
            *(float*)&record[5] = heading;
            result = (IMovementSetState*)((long long (*)(void*, void*, float, float))(*(const IMovementSetState_vtbl**)result)->SetFaceTarget)(result, record, turnSpeedIn, turnSpeedOut);
        }
    }
    if (holder) {
        long prevCount = _InterlockedExchangeAdd((volatile long*)(holder + 2), -1);  // src: GUESS (medium)
        result = (IMovementSetState*)prevCount;
        if (prevCount == 1) {
            void** vt = *(void***)heldRef;
            return (long long)((PolymorphicObject*)heldRef)->DeletingDtor(1);
        }
    }
    (void)unusedResult;
    return (__int64)result;
}

// sub_140790ef0  name: ActorMover::RequestRotateActor  // src: LE_MAP (?RequestRotateActor@ActorMover@@QAE_NVNiPoint3@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140790ef0: checks heading angle threshold and dispatches a turn event / package action on the actor's graph
bool ActorMover::RequestRotateActor(float* targetPos /* src: GUESS (medium) */, float angleThreshold /* src: GUESS (medium) */) {
    SKD_FN(140790ef0);
    float threshold = angleThreshold;  // src: GUESS (medium)
    if (angleThreshold == -1.0f) {
        threshold = fDefaultAngleTolerance * 0.017453292f;
    }

    Actor* actor = this->actor;  // src: GUESS (high)
    float diff[3];  // src: GUESS (medium)
    float dz = targetPos[2] - actor->data.location.z;  // src: GUESS (medium)
    float dy = targetPos[1] - actor->data.location.y;  // src: GUESS (medium)
    diff[0] = targetPos[0] - actor->data.location.x;
    diff[1] = dy;
    diff[2] = dz;

    float targetAngle = NiPoint3_GetZAngleFromVector(diff);  // src: GUESS (medium)
    Actor* actorNow = this->actor;  // src: GUESS (high)
    float curAngle = actorNow->GetHeading(false);  // src: GUESS (medium)
    float delta = curAngle - targetAngle;  // src: GUESS (medium)

    if (delta > 3.1415927f) {
        delta = fmodf(delta - -3.1415927f, 6.2831855f) - 3.1415927f;
    } else if (delta < -3.1415927f) {
        delta = fmodf(delta - -3.1415927f, 6.2831855f) + 3.1415927f;
    }

    if (fabsf(delta) <= threshold) {
        return false;
    }

    TagScope_140790ef0 tag(0x4E);

    AllocObj* rawObj = new AllocObj();  // src: GUESS (medium)
    SmartPtr<AllocObj> objGuard(rawObj);

    {
        TempRec tmp1(Pathing_pInstance, (char*)this->actor);
        BSPathingLocation_assign((Rec*)((Struct_140790ef0_rawObj*)rawObj)->start, (const Rec*)&tmp1.storage);
    }

    {
        TempRec tmp2(Pathing_pInstance, (char*)this->actor);
        unsigned char savedByte = *((unsigned char*)((Struct_140790ef0_rawObj*)rawObj)->flags);  // src: GUESS (low)
        BSPathingLocation_assign((Rec*)((Struct_140790ef0_rawObj*)rawObj)->end, (const Rec*)&tmp2.storage);
        *((unsigned char*)((Struct_140790ef0_rawObj*)rawObj)->flags) = savedByte;
    }

    unsigned int flags = this->actor->actorState1.lifeState & 0x1C0000u;  // src: GUESS (medium)
    int mode;  // src: GUESS (medium)
    if (!flags || (mode = 3, flags == 0x140000u)) {
        mode = 2;
    }

    TurnParams params;  // src: GUESS (medium)
    params.mode = mode;
    params.x = targetPos[0];
    params.y = targetPos[1];
    params.z = targetPos[2];
    params.zero = 0.0f;
    params.angle = threshold;
    BSPathingGoal_SetFaceTarget(((Struct_140790ef0_rawObj*)rawObj)->goal, &params);

    RefObj* mgr = *(RefObj**)Actor_QMovementControllerNPC((char*)this->actor);  // src: GUESS (medium)
    SmartPtr<RefObj> mgrGuard(mgr);

    if (mgr) {
        Struct_140790830_res* sink = (Struct_140790830_res*)((IMovementControllerRegisterInterface*)mgr)->GetInterface_3((void*)IMovementSetGoal_TypeString);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
        if (sink) {
            SmartPtr<AllocObj> argPtr(rawObj);
            ((void (*)(void*, SmartPtr<AllocObj>*))(*(const IMovementSetGoal_vtbl**)sink)->SetGoal)(sink, &argPtr);
        }
    }

    return true;
}

// sub_140791750  name: ActorMover::DidPathingFail  // src: FO4_PDB (?DidPathingFail@ActorMover@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.6, 4.2 above the next one)
unsigned char ActorMover::DidPathingFail() {
    SKD_FN(140791750);
    struct RefRelease {
        char* o;  // src: GUESS (medium) (refcounted object to release)
        ~RefRelease() {
            if (o && _InterlockedExchangeAdd((volatile long*)&((Struct_140791750_x*)o)->refCount[0], -1) == 1)
                ((PolymorphicObject*)o)->DeletingDtor(1);
        }
    };
    Struct_140790830_res* slot = (Struct_140790830_res*)Actor_QMovementControllerNPC((char*)this->actor);  // src: GUESS (low) (lookup result, only shape known)
    Struct_140791750_obj* obj = (Struct_140791750_obj*)slot->controller;  // src: GUESS (medium) (refcounted object held in slot)
    RefRelease objRef = {(char*)obj};  // src: GUESS (low)
    unsigned char flagByte = 0;  // returned flag byte, zero if no sub-interface (src: GUESS (low))
    if (obj) {
        _InterlockedIncrement((volatile long*)&obj->refCount);
    }
    if (obj) {
        char* subIface = (char*)((IMovementControllerRegisterInterface*)obj)->GetInterface_3(IMovementQueryPathingState_TypeString);  // src: GUESS (medium) (queried sub-interface)
        if (subIface) {
            flagByte = ((unsigned char (*)(char*))(*(const IMovementQueryPathingState_vtbl**)subIface)->DidPathingFail)(subIface);
        }
    }
    return flagByte;  // src: GUESS (low)
}

// sub_140791800  name: ActorMover::IsPathingComplete  // src: FO4_PDB (?IsPathingComplete@ActorMover@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 6.3)
// sub_140791800 -- (self): grab the ref-counted object published through sub_1406a51b0(self->+8); if present, query its
// interface for DAT_143350988 (vfunc[3]) and, if that exists, return its vfunc[10]() result; default true. The
// temporary reference is released on exit.
unsigned char ActorMover::IsPathingComplete() {
    SKD_FN(140791800);
    unsigned char result = 1;  // src: GUESS (high)
    NiHold tempRef(*((void** (*)(void*))Actor_QMovementControllerNPC)(this->actor));  // src: GUESS (medium)
    if (tempRef.obj) {
        Struct_140790830_res* iface = (Struct_140790830_res*)((IMovementControllerRegisterInterface*)tempRef.obj)->GetInterface_3((void*)IMovementQueryPathingState_TypeString);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
        if (iface) result = ((unsigned char (*)(void*))(*(const IMovementQueryPathingState_vtbl**)iface)->IsPathingComplete)(iface);
    }
    return result;
}

// sub_140791b50  name: ActorMover::IsWaitingOnPath  // src: FO4_PDB (order: between 140791800 and 140791c00; position, no other candidate close, 2 direct neighbours paired; FO4 size 107, here 163)
unsigned char ActorMover::IsWaitingOnPath() {
    SKD_FN(140791b50);
    unsigned char result = 0;  // src: GUESS (medium) returned byte from the queried object's vtbl+0x68 call
    Struct_140791b50_refObj* refObj = (Struct_140791b50_refObj*)*(char**)Actor_QMovementControllerNPC((char*)this->actor);  // src: GUESS (medium) object held by the actor's ref slot
    volatile long* refCount = (volatile long*)&refObj->refCount;  // src: GUESS (medium) refcount field of refObj
    if (refObj)
        _InterlockedIncrement(refCount);
    RefGuard g = {(char*)refObj, refCount};  // releases the acquired ref on scope exit
    if (refObj) {
        char* queried = (char*)((IMovementControllerRegisterInterface*)refObj)->GetInterface_3(IMovementQueryPathingState_TypeString);  // src: GUESS (medium) object returned by vtbl+0x18 query
        if (queried)
            result = ((unsigned char (*)(char*))(*(const IMovementQueryPathingState_vtbl**)queried)->IsWaitingOnPath)(queried);
    }
    return result;
}

// sub_140791e60  name: ActorMover::GetCurrentGoal  // src: FO4_PDB (order: between 140791c00 and 140792040; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 221, here 234)
unsigned char ActorMover::GetCurrentGoal(unsigned int* outRecord /* src: GUESS (high) */) {
    SKD_FN(140791e60);
    unsigned char success = 0;  // src: GUESS (medium)
    volatile long* provider = *(volatile long**)Actor_QMovementControllerNPC((char*)this->actor);  // src: GUESS (medium)
    if (provider) {
        _InterlockedIncrement(provider + 2);
        IMovementQueryPathingState* queried = (IMovementQueryPathingState*)(char*)((IMovementControllerRegisterInterface*)provider)->GetInterface_3((void*)IMovementQueryPathingState_TypeString);  // src: GUESS (low)
        if (queried) {
            char* recordOut = 0;  // src: GUESS (medium)
            char ok = queried->GetCurrentRequest(&recordOut);  // src: GUESS (medium)
            Struct_140791e60_record* record = (Struct_140791e60_record*)recordOut;  // src: GUESS (medium)
            if (ok && (record->flags & 2) == 0) {
                outRecord[0] = record->goalX;
                outRecord[1] = record->goalY;
                outRecord[2] = record->goalZ;
                success = 1;
            }
            // Release the record reference taken by the query.
            if (record && _InterlockedExchangeAdd(&record->refCount, -1) == 1)
                ((PolymorphicObject*)record)->DeletingDtor(1);
        }
    }
    // Release the provider reference taken above.
    if (provider && _InterlockedExchangeAdd(provider + 2, -1) == 1)
        ((PolymorphicObject*)provider)->DeletingDtor(1);
    return success;  // src: GUESS (low)
}

// sub_140791f50  name: ActorMover::GetCurrentGoal  // src: FO4_PDB (order: between 140791c00 and 140792040; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 216, here 229)
// sub_140791f50: resolve a refcounted handle via vfunc, copy a record through sub_1411b6ae0 if unflagged, release refs.
unsigned char ActorMover::GetCurrentGoal(void* dst__p) {
    SKD_FN(140791f50);
    Rec_140791f50* dst /* src: GUESS (medium) */ = (Rec_140791f50*)dst__p;
    unsigned char copied = 0;  // src: GUESS (medium)
    volatile long* handle = *(volatile long**)Actor_QMovementControllerNPC((char*)this->actor);  // src: GUESS (medium)
    volatile long* holder = handle;  // src: GUESS (medium)
    if (holder) {
        _InterlockedIncrement((volatile long*)&((MovementControllerAI*)holder)->_refCount);
        holder = handle;
    }
    if (holder) {
        IMovementQueryPathingState* lookup = (IMovementQueryPathingState*)((IMovementControllerRegisterInterface*)holder)->GetInterface_3(IMovementQueryPathingState_TypeString);  // src: GUESS (low)
        if (lookup) {
            Struct_140791f50_outObj* outObj = 0;  // src: GUESS (low)
            char ok = lookup->GetCurrentRequest(&outObj);  // src: GUESS (low)
            MovementControllerNPC* obj = (MovementControllerNPC*)outObj;  // src: GUESS (low) [retyped obj -> MovementControllerNPC: GUESS (confidence: medium), read off the code]
            // flag bit 0x2 at +0x82 marks the record as not copyable
            if (ok && (outObj->flags & 2) == 0) {
                BSPathingLocation_assign((Rec*)dst, (const Rec*)&outObj->goalLocation);
                copied = 1;
                obj = (MovementControllerNPC*)outObj;
            }
            if (obj) {
                if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                holder = handle;
            }
        }
    }
    if (holder && _InterlockedExchangeAdd((volatile long*)&((MovementControllerAI*)holder)->_refCount, -1) == 1)
        ((PolymorphicObject*)handle)->DeletingDtor(1);
    return copied;  // src: GUESS (low)
}

// sub_140792040  name: ActorMover::GetCurrentRequest  // src: FO4_PDB (?GetCurrentRequest@ActorMover@@QEBA_NAEAV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.4, gap 4.9)
// sub_140792040 -- fetch the manager ptr (via sub_1406a51b0(this->+8)), ref it, QI it (vfunc[3]) for DAT_143350988,
// ask the result (vfunc[1]) for a ref-counted handle and, if different, assign it into *out (ref-counted); returns success.
bool ActorMover::GetCurrentRequest(void** outHandle /* src: GUESS (medium) */) {
    SKD_FN(140792040);
    bool success = false;  // src: GUESS (high)
    Struct_140790830_res* managerSlot = (Struct_140790830_res*)((void** (*)(void*))Actor_QMovementControllerNPC)(this->actor);  // src: GUESS (medium)
    Hold managerRef(managerSlot->controller);  // src: GUESS (medium) -- holds a counted ref to the manager for the call
    if (managerRef.p) {
        Struct_140790830_res* resultObj = (Struct_140790830_res*)(((void* (*)(void*, void*))(*(const IMovementControllerRegisterInterface_vtbl**)managerRef.p)->GetInterface_3)(managerRef.p, IMovementQueryPathingState_TypeString));  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
        if (resultObj) {
            void* volatile handle = 0;  // src: GUESS (medium)
            if (((char (*)(void*, void* volatile*))(*(const IMovementQueryPathingState_vtbl**)resultObj)->GetCurrentRequest)(resultObj, &handle)) {  // class: RECORDED (receiver seen in the original game)
                void* oldHandle = *outHandle;  // src: GUESS (medium)
                if (handle != oldHandle) {
                    RcInc(handle);
                    *outHandle = handle;
                    RcDec(oldHandle);
                }
                success = true;
            }
            RcDec(handle);
        }
    }
    return success;  // src: GUESS (low)
}

// sub_140790020  name: ActorMover::SetGoalAndAngle  // src: LE_MAP (?SetGoalAndAngle@ActorMover@@QAE_NABVNiPoint3@@PAVTESObjectCELL@@PAVTESWorldSpace@@MMMPAVBSPathingAvoidNodeArray@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 6.4)
unsigned long long ActorMover::SetGoalAndAngle(void* goalPos /* src: GUESS (low) */, int goalCellId /* src: GUESS (low) */, TESWorldSpace* goalWorld /* src: GUESS (low) */, float goalRange /* src: GUESS (low) */, float tolerance /* src: GUESS (medium) passed as tolerance to sub_140792650 */, float goalSlack /* src: GUESS (low) */, void* trav__p) {
    SKD_FN(140790020);
    Traversal* trav /* src: GUESS (medium) passed through to sub_140792650 */ = (Traversal*)trav__p;
    char buf[0x30];  // src: GUESS (medium) scratch buffer filled by sub_1404d75a0
    PathingRequest* pool;  // src: GUESS (medium) pool allocation result
    PathingRequest* req;  // src: GUESS (medium) request object, refcounted
    unsigned char ret;  // src: GUESS (medium) result of sub_14078fca0
    Character* actor;  // src: GUESS (high) actor from this->actor
    Struct_140790020_obj* obj;  // src: GUESS (medium) request object viewed as bytes

    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    pool = (PathingRequest*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x100, 0, 0);
    if (pool)
        pool = pool->Construct_1404e3260();
    req = pool;
    if (req)
        _InterlockedIncrement((volatile long*)&req->_refCount);
    actor = (Character*)this->actor;
    (*(Pathing**)&Pathing_pInstance)->MakePathingLocation(buf, goalPos, (TESObjectCELL*)(long long)goalCellId, goalWorld);
    ActorMover::BuildRequest(actor, (char**)&req, (Struct_1411b6f20*)buf, tolerance, (Opaque_140792650_trav__p*)trav);
    BSPathingLocation_dtor_b6ab0(buf);
    obj = (Struct_140790020_obj*)req;
    obj->flags = ((unsigned char)obj->flags & 0xF7) | 4;
    obj->goalRange = goalRange;
    obj->goalSlack = goalSlack;
    ret = ActorMover_SetGoal_8fca0(this, &req);  // src: GUESS (low)
    if (req && _InterlockedExchangeAdd((volatile long*)&req->_refCount, -1) == 1) {
        void** vt = *(void***)req;
        ((PolymorphicObject*)req)->DeletingDtor(1);
    }
    return ret;  // src: GUESS (low)
}

// sub_140790180  name: ActorMover::SetGoalAndAngle  // src: LE_MAP (?SetGoalAndAngle@ActorMover@@QAE_NPAVTESObjectREFR@@MMPAVBSPathingAvoidNodeArray@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140790180: pooled request object setup, traversal, field update and ref release (returns bool).
unsigned char ActorMover::SetGoalAndAngle_140790180(TESObjectREFR* request /* src: GUESS (medium) */, float tolerance /* src: GUESS (medium) */, float valueAt54 /* src: GUESS (low) */, void* trav__p) {
    SKD_FN(140790180);
    Traversal_140790180* trav /* src: GUESS (medium) */ = (Traversal_140790180*)trav__p;
    TESObjectCELL* parentCell = request->parentCell;
    float floatAt50 = request->data.angle.z;  // src: GUESS (low)
    TESWorldSpace* worldSpace = request->GetWorldSpace();  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    PathingRequest* rawBlock = (PathingRequest*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x100, 0, 0);  // src: GUESS (medium) [retyped rawBlock -> PathingRequest: GUESS (confidence: medium), read off the code]
    // splitlocal_fix: retail stack record rsp+0xc0..0xd0 {req +0x0, reqSlot +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_req[0x0 + 0x10];
    using slf_req_t0 = void*;  // src: GUESS (low)
    slf_req_t0& req = *reinterpret_cast<slf_req_t0*>(slf_req + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_req_t0) <= 0x8, "splitlocal_fix: req overruns its retail slot");
    using slf_req_t1 = volatile void*;  // src: GUESS (low)
    slf_req_t1& reqSlot = *reinterpret_cast<slf_req_t1*>(slf_req + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_req_t1) <= 0x8, "splitlocal_fix: reqSlot overruns its retail slot");
    reqSlot = rawBlock;
    if (rawBlock)
        rawBlock = rawBlock->Construct_1404e3260();
    req = rawBlock;
    if (rawBlock)
        _InterlockedIncrement((volatile long*)&rawBlock->_refCount);
    Actor* actorBase = this->actor;  // src: GUESS (low)
    {
        Scratch s;
        (*(Pathing**)&Pathing_pInstance)->MakePathingLocation(s.d, &request->data.location, parentCell, worldSpace);
        ActorMover::BuildRequest(actorBase, (char**)&req, (Struct_1411b6f20*)s.d, tolerance, (Opaque_140792650_trav__p*)trav);
    }
    Struct_140790180_reqBytes* reqBytes = (Struct_140790180_reqBytes*)req;  // src: GUESS (low)
    reqBytes->flags = (reqBytes->flags & 0xF7) | 4;  // keeps flag bit 2 set, clears bit 3
    reqBytes->goalAngle = floatAt50;
    reqBytes->unk54 = valueAt54;
    unsigned char result = ActorMover_SetGoal_8fca0(this, &req);  // src: GUESS (medium)
    void** reqObj = (void**)req;  // src: GUESS (low)
    if (req && _InterlockedExchangeAdd((volatile long*)((Struct_140790180_req*)req)->refCount, -1) == 1)
        ((PolymorphicObject*)reqObj)->DeletingDtor(1);
    return result;
}

// sub_140792160  name: ActorMover::ComputeDistanceFromPathAndGoal  // src: LE_MAP (?ComputeDistanceFromPathAndGoal@ActorMover@@QBE_NABVBSPathingLocation@@AAUDistanceFromPointToPathInfo@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
__int64 ActorMover::ComputeDistanceFromPathAndGoal(Struct_1411b6f20* targetLocation /* src: GUESS (low) */, void* arg3__p) {
    SKD_FN(140792160);
    ActorMover* self /* src: GUESS (medium) */ = this;
    Opaque_1406a6ea0_context* distanceInfo /* src: GUESS (low) */ = (Opaque_1406a6ea0_context*)arg3__p;
    unsigned char result = 0;  // src: GUESS (medium) (returned flag)
    volatile long* outer = *(volatile long**)((char* (*)(Actor* a))Actor_QMovementControllerNPC)((Actor*)self->actor);  // retail +0x25: mov rcx,[rcx+8]  // src: GUESS (medium)
    RefRel guard = {outer};  // src: GUESS (medium) (releases outer ref on exit)
    if (outer) {
        _InterlockedIncrement(outer + 2);
        __int64 iface = (*(__int64 (**)(volatile long*, void*))(*(char**)outer + 0x18))(outer, IMovementQueryPathingState_TypeString);  // src: GUESS (medium)
        if (iface) {
            volatile long* inner = nullptr;  // src: GUESS (medium) (out-param of query)
            if (((unsigned char (*)(long long, volatile long**))(*(const IMovementQueryPathingState_vtbl**)iface)->GetCurrentPath)(iface, &inner))  // class: GUESS (confidence: medium) (read, not recorded)
                result = BSPathingSolution_ComputeDistanceFromPathAndGoal((MovementAgentPathFollowerStandard*)inner, targetLocation, distanceInfo);
            volatile long* innerRef = inner;  // src: GUESS (medium) (inner ref to release)
            if (innerRef && _InterlockedExchangeAdd(innerRef, -1) == 1) {
                BSPathingSolution_dtor((MovementControllerAI*)innerRef);
                operator_delete_sized((char*)innerRef, 0xb0);
            }
        }
    }
    return result;
}
