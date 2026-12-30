// MovementAgentPathFollowerVirtual: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAgentPathFollowerVirtual.h
#include "types/IMovementMessageInterface.h"
#include "types/IMovementState.h"
#include "polymorphic_object.h"
#include "types/PathingRequestStopMoving.h"
#include "types/PathingRequestFlee.h"
#include "types/BSPathingRequest.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/MovementPathData.h"
#include "types/PathingRequest.h"
#include "types/MovementAgent.h"
#include "types/MovementAgentPathFollowerVirtual.h"
#include <windows.h>
#include <stdint.h>
#include "types/MovementControllerNPC.h"
#include "types/IMovementPlannerAgent.h"
#include <intrin.h>
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include "types/IMovementInterface.h"
#include "types/ProcessListMovementInterface.h"
#include <float.h>
#include <limits.h>
#include "types/IMovementParameters.h"
#include "win_macro_names.h"
#include "global_names.h"  // global names

namespace {
// Struct_14122a080_newFirst: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14122a080_newFirst {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14122a080_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14122a080_self_b {
    char* movementState;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_14122a080_cache: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14122a080_cache {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14122ac30_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 5 accesses, class not known)
struct Struct_14122ac30_a0 {
    unsigned char _pad_0[0x18];
    void* movementAgentPathFollowerVirtualVtbl;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
};
}

namespace {
// Struct_14122a080_oldFirst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122a080_oldFirst {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14122a080_oldFirst) == 0x10, "Struct_14122a080_oldFirst layout");
}

namespace {
// Struct_14122a480_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122a480_rc {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14122a480_rc) == 0x10, "Struct_14122a480_rc layout");
}

namespace {
// Struct_141229fe0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141229fe0_self {
    unsigned char _pad_0[0x20];
    unsigned char lock[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char followState[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141229fe0_self) == 0x30, "Struct_141229fe0_self layout");
}

namespace {
// Struct_14122a1f0_outer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122a1f0_outer {
    unsigned char _pad_0[0x38];
    unsigned char lock[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14122a1f0_outer) == 0x40, "Struct_14122a1f0_outer layout");
}

namespace {
// Struct_14122a340_outer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122a340_outer {
    unsigned char _pad_0[0x38];
    unsigned int lock;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14122a340_outer) == 0x3C, "Struct_14122a340_outer layout");
}

namespace {
// Struct_14122a080_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122a080_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int state;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    char* firstVal;                        // 28  src: GUESS (low)
    void* secondPtr;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14122a080_self) == 0x38, "Struct_14122a080_self layout");
}

namespace {
// Struct_14122a3f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122a3f0_self {
    unsigned char _pad_0[0x10];
    unsigned char movementState[0x8];   // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (MovementAgent::pMovementState)
    int unk18;                          // 18
};
static_assert(sizeof(Struct_14122a3f0_self) == 0x1C, "Struct_14122a3f0_self layout");
}

// Opaque_141229fe0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141229fe0_ctx;

// Opaque_141229fe0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141229fe0_extra;

// Opaque_141229dc0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141229dc0_key;

namespace {
// Struct_14122a080_firstNow: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14122a080_firstNow {
    void* _refCount;  // 00  src: GUESS (low) (field of BSPathingRequest)
    unsigned char _pad_8[0xF0];
    void* cache;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14122a080_firstNow) == 0x100, "Struct_14122a080_firstNow layout");
}

namespace {
// Struct_14122a270_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14122a270_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    int state;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* refA;                        // 28  src: GUESS (low)
    void* refB;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14122a270_self) == 0x38, "Struct_14122a270_self layout");
}

namespace {
// Struct_14122a480_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14122a480_a1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];           // 08  src: GUESS (medium)
    int state;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* request;                        // 18  src: GUESS (medium)
    void* path;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14122a480_a1) == 0x28, "Struct_14122a480_a1 layout");
}
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230
extern "C" char DAT_141ac7ed0[];
extern "C" char DAT_141ac7f48[];
extern "C" char DAT_141ac7f70[];
extern "C" char DAT_141ac7fb0[];
extern "C" char DAT_141ac8060[];
extern "C" void* DAT_143350990;
extern "C" void* DAT_143351008;
extern "C" char DAT_143350950[];
extern "C" char DAT_143350948[];
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" unsigned int MovementAgentPathFollowerVirtual_ProcessFollowingVirtualPath(char* self, void* a2, void* a3);  // 14122a620
namespace {
struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(reinterpret_cast<volatile unsigned long*>(l));
    }
    __forceinline ~LockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForWrite(lock);
        }
    }
};
}
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct LockGuard_14122a080 {
    char* p;
    explicit LockGuard_14122a080(char* l) : p(l) { BSReadWriteLock_LockForWrite((volatile unsigned long*)l); }
    ~LockGuard_14122a080() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
namespace {
struct LockGuard_14122a270 {
    char* p;
    explicit LockGuard_14122a270(char* q) : p(q) { BSReadWriteLock_LockForWrite((volatile unsigned long*)q); }
    ~LockGuard_14122a270() { BSReadWriteLock_UnlockForWrite(p); }
};
}
namespace {
struct LockGuard_14122a3f0 {
    void* p;
    ~LockGuard_14122a3f0() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" bool BSPathingSolution_IsValid(char* p);  // 1411d7a50
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" unsigned char BSPathingLocation_IsCloseTo(void* self, void* aOtherLoc, float afTolerance);  // 1411b81a0
extern "C" bool BSPathingSolution_FindClosestPointOnVirtualPath(void* self, void* pos, void* out, float* outT);  // 1411d9080
extern "C" int BSPathingSolution_GetPrevAndNextNodeIndex(char* self, float x, int* a, int* b);  // 1411d95d0
extern "C" float IMovementState_DenormalizeSpeed(IMovementInterface* obj, float scale);  // 1411d6ac0
extern "C" float BSPathingSolution_ComputeVirtualDistanceBetweenParameters(char* self, float startT, float endT);  // 1411d7cd0
extern "C" float BSPathingSolution_ComputeVirtualPathLength(char* self, unsigned long long startIndex, unsigned int endIndex);  // 1411d7c10
extern "C" float BSPathingGoal_GetZAngle(float* a, float* b);  // 1411cb160
extern "C" unsigned char BSVirtualPathingNode_GetActionAtNode(void* self, void** a2);  // 141203c00
extern "C" bool BSPathingSolution_ComputeApproxLocationForParameter(char* self, float t, void* out);  // 1411d9970
extern "C" char* DAT_14324ea28;
extern "C" char DAT_143350a40[];
extern "C" char DAT_14331c458[];
namespace {
inline void releaseRef(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
}
extern "C" char DAT_141abe158[];
extern "C" void IMovementQueryPathFollowing_dtor(void** a);  // 1411cc5a0
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void IPipelineStageInterface_dtor(void** a);  // 141215fc0
extern "C" void MovementAgent_dtor_200c0(void** a);  // 1412200c0
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143351080;
extern "C" char DAT_143351078[];
extern "C" void BSFixedString_ctor_b0f90(void* self, const char* str);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(int* guard);
extern "C" void crt_Init_thread_header(int* guard);
extern "C" void BSFixedString_Release_On_b7500(void);

// sub_141229c00  name: MovementAgentPathFollowerVirtual::MovementAgentPathFollowerVirtual  // src: FO4_PDB (??0MovementAgentPathFollowerVirtual@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 6.7 above the next one)
MovementAgentPathFollowerVirtual* MovementAgentPathFollowerVirtual::Construct() {
    SKD_FN(141229c00);
    try {
        ((MovementAgent*)this)->Construct();
        (*(void**)this) = MovementAgentPathFollowerVirtual_vftable;
        this->__vftable_IMovementPlannerAgent_ = MovementAgentPathFollowerVirtual_vftable_IMovementPlannerAgent;
        this->__vftable_IMovementPathManagerAgent_ = MovementAgentPathFollowerVirtual_vftable_IMovementPathManagerAgent;
        this->__vftable_IMovementQueryPathFollowing_ = MovementAgentPathFollowerVirtual_vftable_IMovementQueryPathFollowing;
        this->__vftable_IMovementSetPathFollowing_ = MovementAgentPathFollowerVirtual_vftable_IMovementSetPathFollowing;
        // sub-object at +0x38 (the 8 padding bytes there) is initialised by sub_140ce3230
        BSReadWriteLock_ctor((unsigned int*)this->_pad_38);
        unsigned int zero = 0;  // src: GUESS (low)
        this->state = zero;
        *(uint64_t*)&this->request = zero;
        *(unsigned long long*)&this->path = zero;
        *(unsigned long long*)&this->registerInterface = zero;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_141229dc0  name: MovementAgentPathFollowerVirtual::GetPipelineStageInterface  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
// sub_141229dc0: returns subobject at +0x20 or +0x18 matching key *typeIdPtr, or null
// body: MUDCRAB (skyrim/ai/movement/MovementAgentPathFollowerVirtual_1229dc0.cpp)
void* MovementAgentPathFollowerVirtual::GetPipelineStageInterface(void** typeIdPtr /* src: GUESS (medium) */) {
    SKD_FN(141229dc0);
    void* result = nullptr;
    if ((Opaque_141229dc0_key*)*typeIdPtr == IMovementPathManagerAgent_StageString)
        result = this ? ((char*)&this->__vftable_IMovementPathManagerAgent_) : nullptr;
    else if ((Opaque_141229dc0_key*)*typeIdPtr == IMovementPlannerAgent_StageString)
        result = this ? ((char*)&this->__vftable_IMovementPlannerAgent_) : nullptr;
    return result;
}

// sub_141229e20  name: MovementAgentPathFollowerVirtual::RegisterWithController  // src: FO4_PDB (MovementAgentPathFollowerVirtual::RegisterWithController, vtable sim 0.88)
// sub_141229e20: stores obj at self+0x58, dispatches two vtable slot-1 calls (first non-tail, second tail-returned).
long long MovementAgentPathFollowerVirtual::RegisterWithController(MovementControllerNPC* arRegisterInterface /* name src: FO4_PDB */) {
    SKD_FN(141229e20);
    this->registerInterface = arRegisterInterface;
    ((void (*)(void*, void*, void*))(*(const MovementControllerNPC_vtbl**)(arRegisterInterface))->RegisterInterface)(arRegisterInterface, IMovementQueryPathFollowing_TypeString, &this->__vftable_IMovementQueryPathFollowing_);
    return ((long long (*)(void*, void*, void*))(*(const MovementControllerNPC_vtbl**)(this->registerInterface))->RegisterInterface)(
        this->registerInterface, IMovementSetPathFollowing_TypeString, &this->__vftable_IMovementSetPathFollowing_);
}

// sub_141229e70  name: MovementAgentPathFollowerVirtual::UnregisterWithController  // src: FO4_PDB (MovementAgentPathFollowerVirtual::UnregisterWithController, vtable sim 1.00)
// sub_141229e70: if field +0x58 is non-null, invoke vslot 0x20 with two .rdata tags, then clear the field.
void MovementAgentPathFollowerVirtual::ReleaseController() {
    SKD_FN(141229e70);
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium)
    if (controller) {
        // vslot 0x20 is not in a shown vtbl struct, so the raw call form stays
        ((void (*)(MovementControllerNPC*, char*))(*(const MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementQueryPathFollowing_TypeString);
        controller = this->registerInterface;
        ((void (*)(MovementControllerNPC*, char*))(*(const MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementSetPathFollowing_TypeString);
        this->registerInterface = 0;
    }
}

// sub_141229fe0  name: MovementAgentPathFollowerVirtual::UpdateLargeDelta  // src: FO4_PDB (MovementAgentPathFollowerVirtual::UpdateLargeDelta, vtable sim 0.68)
// sub_141229fe0: acquires lock at +0x20 and runs state step sub_14122a620 while state is 1.
void MovementAgentPathFollowerVirtual::UpdateLargeDelta(Opaque_141229fe0_ctx* ctx /* src: GUESS (low) */, Opaque_141229fe0_extra* extra /* src: GUESS (low) */) {
    SKD_FN(141229fe0);
    IMovementPlannerAgent* self /* src: GUESS (medium) */ = (IMovementPlannerAgent*)this;
    LockGuard guard((char*)((Struct_141229fe0_self*)self)->lock);
    unsigned int stepResult = 0xFFFFFFFF;  // src: GUESS (high)
    do {
        unsigned int state = *reinterpret_cast<unsigned int*>((char*)((Struct_141229fe0_self*)self)->followState);  // src: GUESS (medium)
        if (state == 0) {
            break;
        }
        if (state == 1) {
            // step callee expects the subobject at +0x18, i.e. self - 0x18 is the owning object base
            stepResult = MovementAgentPathFollowerVirtual_ProcessFollowingVirtualPath((char*)self - 0x18, ctx, extra);
        } else if (state - 2 <= 1) {
            break;
        }
    } while (stepResult == 1);
}

// sub_14122a080  name: MovementAgentPathFollowerVirtual::SetNewPath  // src: FO4_PDB (MovementAgentPathFollowerVirtual::SetNewPath, vtable sim 0.61)
// Lock-guarded swap of two refcounted shared pointers (+0x28 and +0x30) and the +0xF8 slot of the +0x28 object.
void MovementAgentPathFollowerVirtual::SetNewPath(int64_t* newFirst /* src: GUESS (medium) */, volatile long** newSecond /* src: GUESS (medium) */) {
    SKD_FN(14122a080);
    Struct_14122a080_self* self /* src: GUESS (medium) */ = (Struct_14122a080_self*)this;
    LockGuard_14122a080 g((char*)&self->lock);
    if (*newSecond != (volatile long*)self->secondPtr) {
        int64_t newFirstVal = *newFirst;  // src: GUESS (medium)
        Struct_14122a080_oldFirst* oldFirst = (Struct_14122a080_oldFirst*)self->firstVal;  // src: GUESS (medium)
        if ((char*)newFirstVal != (char*)oldFirst) {
            if (newFirstVal) _InterlockedIncrement((volatile long*)&((Struct_14122a080_newFirst*)newFirstVal)->refCount[0]);
            *(int64_t*)&self->firstVal = newFirstVal;
            if (oldFirst && _InterlockedExchangeAdd((volatile long*)&oldFirst->refCount, -1) == 1)
                ((PolymorphicObject*)oldFirst)->DeletingDtor(1);
        }
        volatile long* newSecondPtr = *newSecond;  // src: GUESS (medium)
        volatile long* oldSecond = (volatile long*)self->secondPtr;  // src: GUESS (medium)
        if (newSecondPtr != oldSecond) {
            if (newSecondPtr) _InterlockedIncrement(newSecondPtr);
            *(volatile long**)&self->secondPtr = newSecondPtr;
            if (oldSecond && _InterlockedExchangeAdd(oldSecond, -1) == 1) {
                BSPathingSolution_dtor((char*)oldSecond);
                operator_delete_sized((void*)oldSecond, 0xb0);  // retail frees (p, size); this was sub_1415a743c() with no arguments
            }
        }
        BSPathingRequest* first = (BSPathingRequest*)self->firstVal;  // src: GUESS (medium)
        if (!first->defaultParameters) {
            int64_t cache = 0;  // src: GUESS (medium)
            // retail +0xcb: mov rcx,[rbx-0x10]; mov rax,[rcx]; call [rax+0x70] -- the OBJECT is the pointer kept at a1-0x10
            IMovementState* owner = (IMovementState*)((Struct_14122a080_self_b*)self)[-1].movementState;  // src: GUESS (medium)
            ((void (*)(void*, long long*))(*(const IMovementState_vtbl**)owner)->DoMakeDefaultMovementParameters)(owner, &cache);
            Struct_14122a080_firstNow* firstNow = (Struct_14122a080_firstNow*)self->firstVal;  // src: GUESS (medium)
            PathingRequestFlee* oldCache = (PathingRequestFlee*)firstNow->cache;  // src: GUESS (medium) [retyped oldCache -> PathingRequestFlee: GUESS (confidence: medium), read off the code]
            if ((char*)cache != (char*)oldCache) {
                if (cache) _InterlockedIncrement((volatile long*)&((Struct_14122a080_cache*)cache)->refCount[0]);
                *(int64_t*)&firstNow->cache = cache;
                if (oldCache && _InterlockedExchangeAdd((volatile long*)&oldCache->_refCount, -1) == 1)
                    ((PolymorphicObject*)oldCache)->DeletingDtor(1);
            }
            char* cacheObj = (char*)cache;  // src: GUESS (medium)
            if (cache && _InterlockedExchangeAdd((volatile long*)&((Struct_14122a080_cache*)cache)->refCount[0], -1) == 1)
                ((PolymorphicObject*)cacheObj)->DeletingDtor(1);
        }
        self->state = 1;
    }
}

// sub_14122a1f0  name: MovementAgentPathFollowerVirtual::PathManagerUpdate  // src: FO4_PDB (MovementAgentPathFollowerVirtual::PathManagerUpdate, vtable sim 0.83)
// sub_14122a1f0: calls sub_140ce3250(this+0x18), writes *out = (this->+0x20 == 3) ? 4 : 0, then calls sub_140ce3510(this+0x18) if non-null.
void MovementAgentPathFollowerVirtual::PathManagerUpdate(long long a2, unsigned* arReturnData /* name src: FO4_PDB */) {
    SKD_FN(14122a1f0);
    // `this` is the IMovementPathManagerAgent sub-object at +0x20 (retail: MovementAgentPathFollowerVirtual's vtable for IMovementPathManagerAgent, slot 0x3); the object is `outer`
    MovementAgentPathFollowerVirtual* outer = reinterpret_cast<MovementAgentPathFollowerVirtual*>(reinterpret_cast<char*>(this) - 0x20);
    MovementAgentPathFollowerVirtual* a1 = this;
    (void)a2;
    char* lockObj = (char*)((Struct_14122a1f0_outer*)outer)->lock;  // src: GUESS (confidence: medium)
    try {
        BSReadWriteLock_LockForRead((unsigned*)lockObj);
        *arReturnData = 0;
        if (outer->state == 3)
            *arReturnData = 4;
        if (lockObj)
            BSReadWriteLock_UnlockForRead(lockObj);
    } catch (...) {
        throw;
    }
}

// sub_14122a270  name: MovementAgentPathFollowerVirtual::ClearPath  // src: FO4_PDB (MovementAgentPathFollowerVirtual::ClearPath, vtable sim 0.71)
// sub_14122a270 -- releases the owned refs at +0x28 (refcount @+8, virtual deleting dtor) and +0x30 (refcount @+0,
// dtor sub_1411d7300 + sized delete 0xB0), then advances the state at +0x20 (1 -> 3, 2 -> 0), all under the lock
// at +0x18 (scope guard: acquire sub_140ce32d0, release sub_140ce3520).
void MovementAgentPathFollowerVirtual::ClearPath() {
    SKD_FN(14122a270);
    Struct_14122a270_self* self /* src: GUESS (high) */ = (Struct_14122a270_self*)this;
    LockGuard_14122a270 guard((char*)&self->unk18);  // scope lock on the object's lock slot (src: GUESS (low))
    PathingRequestStopMoving* refA = (PathingRequestStopMoving*)self->refA;  // src: GUESS (medium) [retyped refA -> PathingRequestStopMoving: GUESS (confidence: medium), read off the code]
    if (refA) {
        self->refA = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refA->_refCount, -1) == 1)
            ((PolymorphicObject*)refA)->DeletingDtor(1);
    }
    volatile long* refB = (volatile long*)self->refB;  // src: GUESS (medium)
    if (refB) {
        self->refB = 0;
        if (_InterlockedExchangeAdd(refB, -1) == 1) {
            BSPathingSolution_dtor((char*)refB);
            operator_delete_sized((void*)refB, 0xb0);
        }
    }
    int state = self->state;  // src: GUESS (medium)
    if (state) {
        int next = state - 1;  // src: GUESS (low)
        if (next) {
            if (next == 1)
                self->state = 0;
        } else {
            self->state = 3;
        }
    }
}

// sub_14122a340  name: MovementAgentPathFollowerVirtual::QLastGoalReached  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// Lock-protected check of state word at +0x18 (ok if state is 0 or 2); releases lock at +0x10.
unsigned int MovementAgentPathFollowerVirtual::QLastGoalReached() {
    SKD_FN(14122a340);
    // `this` is the IMovementQueryPathFollowing sub-object at +0x28 (retail: MovementAgentPathFollowerVirtual's vtable for IMovementQueryPathFollowing, slot 0x1); the object is `outer`
    MovementAgentPathFollowerVirtual* outer = reinterpret_cast<MovementAgentPathFollowerVirtual*>(reinterpret_cast<char*>(this) - 0x28);
    MovementAgentPathFollowerVirtual* pathFollowerVirtual = this;
    try {
        unsigned* unk38 = &((Struct_14122a340_outer*)outer)->lock;
        BSReadWriteLock_LockForRead(unk38);
        bool idleOrComplete = ((outer->state) & 0xFFFFFFFDu) == 0;
        if (unk38)
            BSReadWriteLock_UnlockForRead(unk38);
        return (unsigned int)(bool)(idleOrComplete);
    } catch (...) {
        throw;
    }
}

// sub_14122a3a0  name: MovementAgentPathFollowerVirtual::QLastPathInterrupted  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
// sub_14122a3a0: acquires lock at this+0x10, returns (this->+0x18 == 3), then releases the lock if non-null.
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int MovementAgentPathFollowerVirtual::QLastPathInterrupted() {
    SKD_FN(14122a3a0);
    // `this` is the IMovementQueryPathFollowing sub-object at +0x28 (retail: MovementAgentPathFollowerVirtual's vtable for IMovementQueryPathFollowing, slot 0x2); the object is `outer`
    MovementAgentPathFollowerVirtual* outer = reinterpret_cast<MovementAgentPathFollowerVirtual*>(reinterpret_cast<char*>(this) - 0x28);
    MovementAgentPathFollowerVirtual* pathFollowerVirtual = this;
    char* unk38 = (char*)((Struct_14122a1f0_outer*)outer)->lock;
    bool complete;
    try {
        BSReadWriteLock_LockForRead((unsigned*)unk38);
        complete = outer->state == 3;
        if (unk38)
            BSReadWriteLock_UnlockForRead(unk38);
    } catch (...) {
        throw;
    }
    return (unsigned int)(bool)(complete);
}

// sub_14122a3f0  name: MovementAgentPathFollowerVirtual::IsPathing  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of IMovementQueryPathFollowing; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
unsigned int MovementAgentPathFollowerVirtual::IsPathing() {
    SKD_FN(14122a3f0);
    Struct_14122a3f0_self* self /* src: GUESS (medium) */ = (Struct_14122a3f0_self*)this;
    unsigned* lock = (unsigned*)&self->movementState;  // src: GUESS (high)
    BSReadWriteLock_LockForRead(lock);
    bool isFollowing = self->unk18 == 1;  // src: GUESS (medium)
    LockGuard_14122a3f0 guard;  // src: GUESS (high) unlocks on scope exit
    guard.p = lock;
    return (unsigned int)(bool)(isFollowing);
}

// sub_14122a480  name: MovementAgentPathFollowerVirtual::StopMoving  // src: FO4_PDB (order: between 14122a270 and 14122a550; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 201, here 193)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14122a480: release two ref-counted members under a lock (release==0), then unlock.
unsigned int MovementAgentPathFollowerVirtual::StopMoving(int release /* src: GUESS (medium) */) {
    SKD_FN(14122a480);
    Struct_14122a480_a1* follower = (Struct_14122a480_a1*)this;
    try {
        clib::BSReadWriteLock* rbx = (clib::BSReadWriteLock*)&follower->lock;
        BSReadWriteLock_LockForWrite((volatile unsigned long*)rbx);
        unsigned int esi = 0;
        if (!release) {
            follower->state = 3;
            Struct_14122a480_rc* rc = (Struct_14122a480_rc*)follower->request;
            if (rc) {
                follower->request = 0;
                if (_InterlockedExchangeAdd((volatile long*)&rc->refCount, -1) == 1)
                    ((PolymorphicObject*)rc)->DeletingDtor(1);
            }
            volatile long* p = (volatile long*)follower->path;
            if (p) {
                follower->path = 0;
                if (_InterlockedExchangeAdd(p, -1) == 1) {
                    BSPathingSolution_dtor((char*)p);
                    operator_delete_sized((void*)p, 0xb0);
                }
            }
            esi = 2;
        }
        if (rbx)
            BSReadWriteLock_UnlockForWrite((char*)rbx);
        return esi;
    } catch (...) {
        throw;
    }
}

// sub_14122a550  name: MovementAgentPathFollowerVirtual::SaveGame  // src: FO4_PDB (MovementAgentPathFollowerVirtual::SaveGame, vtable sim 1.00)
__int64 MovementAgentPathFollowerVirtual::SaveGame(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(14122a550);
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_4)(arStream, this->state);
    ((void (*)(void*, char*))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWritePathingRequest)(arStream, (char*)&this->request);
    return ((__int64 (*)(void*, char*))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWritePathingSolution)(arStream, (char*)&this->path);
}

// sub_14122a5a0  name: MovementAgentPathFollowerVirtual::LoadGame  // src: FO4_PDB (MovementAgentPathFollowerVirtual::LoadGame, vtable sim 0.97)
// sub_14122a5a0: fills a1's cached int at +0x40 and two object slots via a2's vtable, then conditionally calls a1+0x20's vtable slot +0x30.
__int64 MovementAgentPathFollowerVirtual::LoadGame(PathingStreamLoadGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(14122a5a0);
    int value;  // src: GUESS (low)
    arStream->DoRead_4(&value);
    this->state = value;
    ((void (*)(char*, char*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoReadPathingRequest)((char*)arStream, (char*)&this->request);
    __int64 result = ((__int64 (*)(char*, char*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoReadPathingSolution)((char*)arStream, (char*)&this->path);  // src: GUESS (low)
    MovementPathData* target = this->path;  // src: GUESS (low)
    if (target) {
        // Path manager gets a follow-up call only when the target check fails.
        if (!BSPathingSolution_IsValid((char*)target))
            return (*(__int64 (**)(char*))((char*)this->__vftable_IMovementPathManagerAgent_ + 0x30))((char*)&this->__vftable_IMovementPathManagerAgent_);
    }
    return result;
}

namespace virtual_path {

struct Location : clib::BSPathingLocation {
    __forceinline Location() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~Location() { BSPathingLocation_dtor_b6ab0(this); }
};

struct Counted : PolymorphicObject {
    volatile long refCount;
};
__forceinline void Release(void* object) {
    Counted* const counted = (Counted*)object;
    if (counted && _InterlockedExchangeAdd(&counted->refCount, -1) == 1)
        counted->DeletingDtor(1);
}

struct MovementState {  // IMovementState; src: LE_MAP (the names)
    virtual ~MovementState();
    virtual uint32_t DoGetNumericID();
    virtual void DoGetPathingLocation(clib::BSPathingLocation* place);
    virtual void DoGetLocation(clib::NiPoint3* place);
    virtual void DoGetEulerAngles(clib::NiPoint3* angles);
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void DoMakeDefaultMovementParameters(IMovementParameters** parameters);
};

struct Teleporter {  // the interface of the movement controller that puts an actor somewhere
    virtual void Unk0();
    virtual void PutTo(const void* place, const clib::NiPoint3* angles);
    virtual void GoThrough(void** door);
};

struct Node {  // of a path
    unsigned char location[0x30];
    void* door;  // BSPathingDoor; null: just walk on
};
static_assert(sizeof(Node) == 0x38, "retail layout");

__forceinline unsigned int NumNodes(const MovementPathData* path) { return *(const unsigned int*)&path->flags; }
__forceinline Node* NodesOf(MovementPathData* path) {
    const bool isWithin = path->pointCount < 0;  // a short path has its nodes within itself
    return isWithin ? (Node*)&path->points : (Node*)path->points;
}

// BSPathingLocation::clientData of a goal, as the game uses it
enum : unsigned char { kStopMask = 3,
                       kStopsExactly = 1,
                       kAngleMask = 0xC,
                       kTurnsAtGoal = 4 };

__forceinline bool HasToWait(const BSPathingRequest* request) {
    const unsigned int kUnk80 = 1 << 7;
    if (!(request->actorAttributes.data & kUnk80))
        return false;
    typedef bool (*Method)(void*);
    return ((Method)(*(ProcessListMovementInterface_vtbl**)g_pProcessListMovementInterface)->IsPlayerWaiting)(g_pProcessListMovementInterface);
}

__forceinline bool HasNoGoal(const BSPathingRequest* request) {
    const unsigned char kUnk2 = 1 << 1;
    return (request->goal.location.flags & kUnk2) != 0;
}
__forceinline bool IsAtGoal(Location& place, const BSPathingRequest* request) {
    return BSPathingLocation_IsCloseTo(&place, (void*)&request->goal.location, request->goal.goalRadius) != 0;
}
__forceinline float AngleAtGoal(const BSPathingRequest* request) { return BSPathingGoal_GetZAngle((float*)&request->goal, (float*)&request->goal.location); }

__forceinline void SetDefaultParameters(MovementState* mover, PathingRequest* request) {
    IMovementParameters* made = nullptr;
    mover->DoMakeDefaultMovementParameters(&made);
    IMovementParameters* const old = request->defaultParameters;
    if (made != old) {
        if (made)
            _InterlockedIncrement(&((Counted*)made)->refCount);
        request->defaultParameters = made;
        Release(old);
    }
    Release(made);
}

__forceinline float LengthToGoal(char* path, float parameter, const BSPathingRequest* request) {
    const float length = BSPathingSolution_ComputeVirtualDistanceBetweenParameters(path, parameter, (float)(NumNodes((MovementPathData*)path) - 1));
    const bool stopsExactly = (request->goal.location.clientData & kStopMask) == kStopsExactly;
    return stopsExactly ? length : length - request->goal.goalRadius;
}

__forceinline Teleporter* TeleporterOf(MovementAgentPathFollowerVirtual* follower) {
    IMovementControllerRegisterInterface* const controller = *(IMovementControllerRegisterInterface**)&follower->registerInterface;
    return controller ? (Teleporter*)controller->GetInterface_3(IMovementMessageInterface_TypeString) : nullptr;
}

__forceinline void MoveToNode(MovementAgentPathFollowerVirtual* follower, unsigned int node) {
    Teleporter* const teleporter = TeleporterOf(follower);
    if (!teleporter)
        return;
    const BSPathingRequest* const request = (const BSPathingRequest*)follower->request;
    clib::NiPoint3 angles = {0.0f, 0.0f, 0.0f};
    ((MovementState*)follower->movementState)->DoGetEulerAngles(&angles);
    if (request->goal.location.clientData & kAngleMask)
        angles.z = AngleAtGoal(request);
    teleporter->PutTo(&NodesOf(follower->path)[node], &angles);
    void* door = nullptr;
    if (BSVirtualPathingNode_GetActionAtNode(&NodesOf(follower->path)[node], &door))
        teleporter->GoThrough(&door);
    Release(door);
}

// The way ends between two nodes. If the goal is there, goes on in small steps until it is near enough.
__forceinline void StopBetween(MovementAgentPathFollowerVirtual* follower, unsigned int node, float part, float length, bool reachesGoal) {
    const float kStep = 10.0f;
    const BSPathingRequest* const request = (const BSPathingRequest*)follower->request;
    char* const path = (char*)follower->path;
    Location place;
    bool isOnPath = BSPathingSolution_ComputeApproxLocationForParameter(path, (float)node + part, &place);
    if (reachesGoal && !HasNoGoal(request)) {
        bool isAtNode = false;
        while (isOnPath && !isAtNode && !IsAtGoal(place, request)) {
            part += (1.0f / length) * kStep;
            if (!(part < 1.0f)) {
                part = 1.0f;
                isAtNode = true;
            }
            isOnPath = BSPathingSolution_ComputeApproxLocationForParameter(path, (float)node + part, &place);
        }
    }
    if (!isOnPath)
        return;
    clib::NiPoint3 angles = {0.0f, 0.0f, 0.0f};
    if (reachesGoal && (request->goal.location.clientData & kAngleMask) == kTurnsAtGoal) {
        angles = *(const clib::NiPoint3*)NiPoint3_ZERO;  // none
        angles.z = AngleAtGoal(request);
    } else {
        ((MovementState*)follower->movementState)->DoGetEulerAngles(&angles);
        angles.x = 0.0f;
    }
    if (Teleporter* const teleporter = TeleporterOf(follower))
        teleporter->PutTo(&place, &angles);
}

}  // namespace virtual_path

// sub_14122a620  name: MovementAgentPathFollowerVirtual::ProcessFollowingVirtualPath  // src: LE_MAP (?ProcessFollowingVirtualPath@MovementAgentPathFollowerVirtual@@AAE?AW4PROCESS_STATE_RESULT@1@ABUMovementPlannerUpdateDataLargeDelta@@AAVMovementPlannerAgentReturnDataLargeDelta@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Somebody whom nobody sees does not walk: moves them along their path at once, as far as they would have come in this time.
// Returns 1 if they had already arrived. locals: src: GUESS (confidence: high) (named from their use)
unsigned int MovementAgentPathFollowerVirtual::ProcessFollowingVirtualPath(float* seconds) {
    SKD_FN(14122a620);
    using namespace virtual_path;
    enum { kArrived = 2,
           kLost = 3 };  // state
    const BSPathingRequest* const request = (const BSPathingRequest*)this->request;
    if (0.0f >= *seconds || HasToWait(request)) return false;
    MovementState* const mover = (MovementState*)this->movementState;
    Location place;
    mover->DoGetPathingLocation(&place);
    if (HasNoGoal(request) || IsAtGoal(place, request)) {
        this->state = kArrived;
        return true;
    }
    Location onPath;
    float parameter = FLT_MAX;  // how far along the path: number of the node, and the part of the way to the next one
    if (!BSPathingSolution_FindClosestPointOnVirtualPath(this->path, &place, &onPath, &parameter)) {
        this->state = kLost;
        return false;
    }
    int firstNode = INT_MAX, secondNode = INT_MAX;
    BSPathingSolution_GetPrevAndNextNodeIndex((char*)this->path, parameter, &firstNode, &secondNode);
    if (!this->request->defaultParameters) SetDefaultParameters(mover, this->request);
    const float speed = IMovementState_DenormalizeSpeed((IMovementInterface*)mover, this->request->defaultParameters->GetMaxSpeed());
    if (!(speed > 0.0f)) return false;

    float left = speed * *seconds;
    const float leftToGoal = LengthToGoal((char*)this->path, parameter, request);
    const bool reachesGoal = leftToGoal >= 0.0f && left > leftToGoal;
    if (reachesGoal) left = leftToGoal;
    float part = parameter - (float)firstNode;
    for (unsigned int node = firstNode; left > 0.0f && node < NumNodes(this->path) - 1; ++node) {
        const float length = BSPathingSolution_ComputeVirtualPathLength((char*)this->path, node, node + 1);
        if (length * (1.0f - part) > left) {
            StopBetween(this, node, part + (1.0f / length) * left, length, reachesGoal);
            break;
        }
        MoveToNode(this, node + 1);
        part = 0.0f;
        left -= length;
    }
    return false;
}

// sub_14122ac30  name: MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual  // src: GUESS (confidence: high) (vtable reset at entry, member releases, optional sized free with flag bit 1)
// sub_14122ac30: MovementAgentPathFollowerVirtual dtor body (vtable reset, releases, optional sized free if a2&1)
void** MovementAgentPathFollowerVirtual::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14122ac30);
    void** raw /* src: GUESS (high) */ = (void**)this;
    MovementAgentPathFollowerVirtual* const self = (MovementAgentPathFollowerVirtual*)raw;  // src: GUESS (low)
    raw[0] = MovementAgentPathFollowerVirtual_vftable;
    ((Struct_14122ac30_a0*)raw)->movementAgentPathFollowerVirtualVtbl = MovementAgentPathFollowerVirtual_vftable_IMovementPlannerAgent;
    ((Struct_14122ac30_a0*)raw)->unk20 = MovementAgentPathFollowerVirtual_vftable_IMovementPathManagerAgent;
    ((Struct_14122ac30_a0*)raw)->unk28 = MovementAgentPathFollowerVirtual_vftable_IMovementQueryPathFollowing;
    ((Struct_14122ac30_a0*)raw)->unk30 = MovementAgentPathFollowerVirtual_vftable_IMovementSetPathFollowing;
    if (self->registerInterface) {
        // release the two NPC controller subobjects before clearing the link
        ((void (*)(void*, void*))(*(const MovementControllerNPC_vtbl**)(self->registerInterface))->UnregisterInterface)(self->registerInterface, IMovementQueryPathFollowing_TypeString);
        ((void (*)(void*, void*))(*(const MovementControllerNPC_vtbl**)(self->registerInterface))->UnregisterInterface)(self->registerInterface, IMovementSetPathFollowing_TypeString);
        self->registerInterface = 0;
    }
    // refcounted shared object held at unk50; last reference frees it
    volatile long* sharedObj /* src: GUESS (medium) */ = (volatile long*)self->path;
    if (sharedObj && _InterlockedExchangeAdd(sharedObj, -1) == 1) {
        BSPathingSolution_dtor((char*)sharedObj);  // PathingTaskData::Clear
        operator_delete_sized((void*)sharedObj, 0xb0);
    }
    // refcounted pointer stored at unk48; release via its vtable when last ref drops
    PathingRequest* sharedPtr /* src: GUESS (medium) */ = self->request;
    if (sharedPtr && _InterlockedExchangeAdd((volatile long*)&sharedPtr->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const PathingRequest_vtbl**)sharedPtr)->__vecDelDtor)(sharedPtr, 1);
    ((Struct_14122ac30_a0*)raw)->unk30 = IMovementSetPathFollowing_vftable;
    IMovementInterface_dtor_15fa0(raw + 6);  // src: GUESS (low)
    IMovementQueryPathFollowing_dtor(raw + 5);  // src: GUESS (low)
    IPipelineStageInterface_dtor(raw + 4);  // src: GUESS (low)
    IPipelineStageInterface_dtor(raw + 3);  // src: GUESS (low)
    MovementAgent_dtor_200c0(raw);  // src: GUESS (low)
    if ((freeFlag & 1) != 0)
        operator_delete_sized(raw, 0x60);
    return raw;  // src: GUESS (low)
}

// sub_141229ed0  name: MovementAgentPathFollowerVirtual::GetPathFollowerName  // src: GUESS (confidence: medium) (static string "Virtual Path Follower" built once under a guard)
// Thread-safe magic-static accessor for the "Virtual Path Follower" string-like singleton at DAT_143351078.
// static
void* MovementAgentPathFollowerVirtual::GetPathFollowerName() {
    SKD_FN(141229ed0);
    try {
        // Fast path: guard already initialised for this thread.
        if (MovementAgentPathFollowerVirtual_GetPathFollowerName_guard <= _Init_thread_epoch)
            return MovementAgentPathFollowerVirtual_GetPathFollowerName_static_data;
        crt_Init_thread_header(&MovementAgentPathFollowerVirtual_GetPathFollowerName_guard);
        if (MovementAgentPathFollowerVirtual_GetPathFollowerName_guard != -1)
            return MovementAgentPathFollowerVirtual_GetPathFollowerName_static_data;
        BSFixedString_ctor_b0f90(MovementAgentPathFollowerVirtual_GetPathFollowerName_static_data, "Virtual Path Follower");
        crt_atexit(BSFixedString_Release_On_b7500);
        crt_Init_thread_footer(&MovementAgentPathFollowerVirtual_GetPathFollowerName_guard);
        return MovementAgentPathFollowerVirtual_GetPathFollowerName_static_data;
    } catch (...) {
        throw;
    }
}
