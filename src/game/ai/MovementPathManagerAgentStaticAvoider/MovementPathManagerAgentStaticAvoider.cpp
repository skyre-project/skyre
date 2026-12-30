// MovementPathManagerAgentStaticAvoider: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPathManagerAgentStaticAvoider.h
#include "types/IMovementSetStaticAvoider.h"
#include "ref_release.h"
#include "slot_call.h"
#include "types/IMovementMessageInterface.h"
#include "pathing_avoid_node.h"
#include "types/IMovementQueryDeltas.h"
#include "types/IMovementParameters.h"
#include "polymorphic_object.h"
#include "types/MovementMessageBlocked.h"
#include "types/BSPathingRequest.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/IMovementState.h"
#include "types/Struct_14121c9e0.h"
#include "types/PathingRequest.h"
#include "types/MemoryManager.h"
#include "types/MovementPathManagerAgent.h"
#include "types/MovementPathManagerAgentStaticAvoider.h"
#include <windows.h>
#include "types/MovementControllerAI.h"
#include "types/MovementControllerNPC.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "win_macro_names.h"
#include "types/IMovementPathManagerAgent.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_14121c810_newRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14121c810_newRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14121c810_self_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14121c810_self_b {
    char* movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14121cd50_ownerSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14121cd50_ownerSlot {
    unsigned char _pad_0[0x98];
    void* restrictions;  // 98  src: GUESS (medium)
};
}

namespace {
// Struct_14121d090_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14121d090_self {
    void* owner;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_14121c470_TellBlocked_DAT_143350a00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14121c470_TellBlocked_DAT_143350a00 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14121c470_TellBlocked_DAT_143350a00) == 0x28, "Struct_14121c470_TellBlocked_DAT_143350a00 layout");
}

namespace {
// MovementPathManagerAgentStaticAvoider: the object as SetNewPath sees it. The method belongs to a base that probably starts 0x20 into the
// class, so these offsets are not offsets of MovementPathManagerAgentStaticAvoider; src: SHAPE (class not known)
}

namespace {
// Struct_14121cd50_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121cd50_owner {
    unsigned char _pad_0[0x98];
    void* restrictions;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_14121cd50_owner) == 0xA0, "Struct_14121cd50_owner layout");
}

namespace {
// Struct_14121cd50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14121cd50_self {
    unsigned char _pad_0[0x58];
    int capacityFlags;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    void* checkPtr;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x20];
    unsigned int count;  // 88  src: GUESS (low)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_14121cd50_self) == 0x90, "Struct_14121cd50_self layout");
}
extern "C" void MovementSampleTrail_ctor(void* p);  // 141250cd0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char DAT_141ac5828[];
extern "C" char DAT_141ac5898[];
extern "C" char DAT_141ac58d8[];
extern "C" char DAT_141ac5900[];
extern "C" char DAT_143350b18[];
extern "C" char DAT_143350b10[];
extern "C" float sub_14120f780(float a, char* b);
extern "C" float EvaluatePiecewiseLinear(float a, char* b);  // 14120f610
extern "C" void MovementUtils_EstimateTransitionDistance(float a, float b, float c, float d, float* e, float* f);  // 14120f0d0
extern "C" char DAT_1420d4458[];
extern "C" char DAT_1420d4428[];
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* data;
};

struct Rec {
    unsigned data[12];
};

struct Vec3 {
    float x;
    float y;
    float z;
};
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" unsigned* BSPathingLocation_ctor_b6950(unsigned* self, unsigned* point, long long param_3, long long param_4);  // 1411b6950
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" void MovementSampleTrail_AddSample(void* self, Vec3* a, Vec3* b, float dt);  // 141250ec0
extern "C" char vtbl_14197a960[];
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" unsigned char DAT_1420d4410;
extern "C" float DAT_1420d4470;
extern "C" float DAT_1420d4488;
extern "C" float DAT_1420d44a0;
extern "C" char* DAT_143350a00;
extern "C" char DAT_143350a40[];
extern "C" char DAT_143350af0[];
namespace {
struct AllocFunctorGuard {
    IAllocatorFunctor f;
    __forceinline AllocFunctorGuard(void* vt, void* d) {
        f.vtbl = vt;
        f.data = d;
    }
    __forceinline ~AllocFunctorGuard() {}
};

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    __forceinline ~RefGuard() {
        RefObj* c = p;
        if (c) {
            refs::Release((refs::CountedObject*)c);
        }
    }
};

struct RecGuard {
    Rec r;
    __forceinline RecGuard() {
        BSPathingLocation_ctor_b65c0(&r);
    }
    __forceinline RecGuard(unsigned* pos, Rec* other) {
        BSPathingLocation_ctor_b6950(r.data, pos, (long long)other, 0);
    }
    __forceinline ~RecGuard() {
        BSPathingLocation_dtor_b6ab0(&r);
    }
};
}
struct IAllocatorFunctor_14121cd50;
extern "C" void BSTArray_dtor_6cf60(long long* self);  // 14046cf60
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct IAllocatorFunctor_14121cd50 {
    void* vt;
    void* alloc;
};
namespace {

struct structElem36 {
    unsigned int d[9];
};

struct AllocBase {
    void* data;
    unsigned int cap;
    unsigned int pad0C;
    __forceinline AllocBase() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~AllocBase() { BSTArray_dtor_6cf60((long long*)this); }
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad04;
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
};

struct HeapObj : AllocBase {
    ArrayBase arr;
    volatile long refCount;
    unsigned int pad1C;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline HeapObj() : AllocBase(), arr(), refCount(0) {}
};

struct FunctorInit : IAllocatorFunctor_14121cd50 {
    __forceinline FunctorInit(void* a) {
        vt = &vtbl_1417e16e8;
        alloc = a;
    }
};

struct FunctorLoop : IAllocatorFunctor_14121cd50 {
    __forceinline FunctorLoop(void* a) {
        vt = &vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~FunctorLoop() {
        vt = &vtbl_1417e1408;
    }
};

}
extern "C" long long sub_141250d90(void* self, void* out, float f);
extern "C" float DAT_1420d4440;
extern "C" void MovementSampleTrail_Save(void* p, PathingStreamSaveGame*);  // 1412512b0
extern "C" void BSPathingAvoidNode_Write(void* p, void* q);  // 1411fe750
extern "C" void MovementSampleTrail_LoadSettings(void*, PathingStreamLoadGame*);  // 141251440
extern "C" void sub_14121d560(PathingStreamLoadGame*, void*);
extern "C" char DAT_141ac57e0[];
extern "C" char DAT_141ac5800[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void MovementSampleTrail_dtor(void* p);  // 141250d40
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void* MovementPathManagerAgent_dtor_d3130(MovementPathManagerAgent* p);
namespace {
// Struct_14121cff0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14121cff0_self {
    unsigned char _pad_0[0x90];
    void* currentPath;  // 90  src: GUESS (low) (field of MovementPathManagerAgentStaticAvoider)
};
static_assert(sizeof(Struct_14121cff0_self) == 0x98, "Struct_14121cff0_self layout");
}
namespace {
// Struct_14121cff0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121cff0_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14121cff0_refObj) == 0xC, "Struct_14121cff0_refObj layout");
}
namespace {
// Struct_14121d070_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121d070_a1 {
    unsigned char _pad_0[0x3C];
    float elapsedTime;  // 3C  src: GUESS (low)
    unsigned char _pad_40[0x54];
    float errorTimeThreshold;  // 94  src: GUESS (medium)
};
static_assert(sizeof(Struct_14121d070_a1) == 0x98, "Struct_14121d070_a1 layout");
}
namespace {
// Struct_14121c660_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121c660_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14121c660_tlsBlock) == 0x2A10, "Struct_14121c660_tlsBlock layout");
}
extern "C" char DAT_143350b20[];
extern "C" int DAT_143350b28;
extern "C" unsigned int DAT_14369a278;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void BSFixedString_Release_On_b6dd0(void);

// sub_14121c470  name: MovementPathManagerAgentStaticAvoider::MovementPathManagerAgentStaticAvoider  // src: FO4_PDB (order: between 14121c400 and 14121c720; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 132, here 153)
// MovementPathManagerAgentStaticAvoider ctor: base init, vtables, field zeroing; returns this.
MovementPathManagerAgentStaticAvoider* MovementPathManagerAgentStaticAvoider::Construct_14121c470() {
    SKD_FN(14121c470);
    try {
        this->Construct();
        (*(void**)this) = MovementPathManagerAgentStaticAvoider_vftable;
        this->__vftable_IMovementPathManagerAgent_ = MovementPathManagerAgentStaticAvoider_vftable;
        (*(void**)&static_cast<IMovementQueryStaticAvoider&>(*this)) = MovementPathManagerAgentStaticAvoider_vftable;
        (*(void**)&static_cast<IMovementSetStaticAvoider&>(*this)) = MovementPathManagerAgentStaticAvoider_vftable;
        this->myID = 0;
        this->registerInterface = nullptr;
        MovementSampleTrail_ctor(&this->sampleTrail[0]);
        this->avoidNodeCapacity = 0x80000000u;
        BSTArrayBase_ctor((char*)&this->avoidNodesSize);
        this->request = nullptr;
        *(unsigned long long*)&this->errorDistanceThreshold = 0;  // zeroes unkB0 and unkB4 together
        this->state = 0;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_14121c720  name: MovementPathManagerAgentStaticAvoider::Activate  // src: FO4_PDB (MovementPathManagerAgentStaticAvoider::Activate, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_14121c720: call vfunc[1] on this->obj (+0x10), store int result to this+0x30, return it.
int MovementPathManagerAgentStaticAvoider::UpdateCachedStatus() {
    SKD_FN(14121c720);
    void* obj = (void*)this->movementState;  // src: GUESS (medium) (sub-object pointer at +0x10, no typed member in header)
    int result = ((IMovementState*)obj)->DoGetNumericID();  // src: GUESS (high) (vfunc slot 1, returned value stored and returned)
    this->myID = result;  // cache status in unk30 (kept as int store to match original)
    return result;
}

// sub_14121c770  name: MovementPathManagerAgentStaticAvoider::RegisterWithController  // src: FO4_PDB (MovementPathManagerAgentStaticAvoider::RegisterWithController, Diaphora partial match (Local affinity, ratio 0.883), agrees with candidate rank 1)
// Stores a2 at this+0x38, calls a2's vslot 1 with DAT_143350b18 and this+0x20, then tail-calls the same slot on the stored object with DAT_143350b10 and this+0x28.
void* MovementPathManagerAgentStaticAvoider::RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */) {
    SKD_FN(14121c770);
    // the stored controller is the NPC controller; the vslot calls below pass the two out-slots at +0x20 and +0x28
    this->registerInterface = (MovementControllerNPC*)controller;
    ((void* (*)(void*, void*, void*))(*(MovementControllerAI_vtbl**)(controller))->RegisterInterface)(controller, IMovementQueryStaticAvoider_TypeString, &(*(void**)&static_cast<IMovementQueryStaticAvoider&>(*this)));
    return ((void* (*)(void*, void*, void*))(*(const IMovementControllerRegisterInterface_vtbl**)(this->registerInterface))->RegisterInterface)(
        this->registerInterface, IMovementSetStaticAvoider_TypeString, &(*(void**)&static_cast<IMovementSetStaticAvoider&>(*this)));
}

// sub_14121c7c0  name: MovementPathManagerAgentStaticAvoider::UnregisterWithController  // src: FO4_PDB (MovementPathManagerAgentStaticAvoider::UnregisterWithController, exact hash of the masked bytes, unique on both sides)
// sub_14121c7c0: if this->+0x38 is set, call vfn+0x20 on it with DAT_143350b18, then again with DAT_143350b10, and clear the slot.
// body: MUDCRAB (unmapped/support/Obj121c7c0.cpp)
void MovementPathManagerAgentStaticAvoider::Shutdown() {
    SKD_FN(14121c7c0);
    if (this->registerInterface) {
        ((void (*)(void*, void*))(*(const MovementControllerNPC_vtbl**)(this->registerInterface))->UnregisterInterface)(this->registerInterface, IMovementQueryStaticAvoider_TypeString);
        ((void (*)(void*, void*))(*(const MovementControllerNPC_vtbl**)(this->registerInterface))->UnregisterInterface)(this->registerInterface, IMovementSetStaticAvoider_TypeString);
        this->registerInterface = 0;
    }
}

// sub_14121c810  name: MovementPathManagerAgentStaticAvoider::SetNewPath  // src: FO4_PDB (MovementPathManagerAgentStaticAvoider::SetNewPath, vtable sim 0.64)
// sub_14121c810: swap refcounted ptr at +0x90, sample 3 virtuals into scratch buf, update float pair +0x98/+0x9c, tail virtual call on +0x10.
long long MovementPathManagerAgentStaticAvoider::SetNewPath(long long* newRef /* src: GUESS (medium) */) {
    SKD_FN(14121c810);
    MovementPathManagerAgentStaticAvoider* self /* src: GUESS (low) */ = this;
    // Scratch buffer filled by the owner's virtual at +0x40 and read by the sampling calls below.
    struct Buf {
        unsigned long long q[5];
        unsigned tail;
    } sample;
    // Field at +0x90 is a refcounted pointer; swap it and release the old one.
    long long oldRef = self->currentPath;  // src: GUESS (medium)
    long long newRefVal = *newRef;  // src: GUESS (medium)
    if (newRefVal != oldRef) {
        if (newRefVal)
            _InterlockedIncrement((volatile long*)&((Struct_14121c810_newRef*)newRefVal)->refCount[0]);
        self->currentPath = newRefVal;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&((BSPathingRequest*)oldRef)->_refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    IMovementState* owner = (IMovementState*)((Struct_14121c810_self_b*)self)[-1].movementState;  // src: GUESS (medium)
    float ownerValue = ((float (*)(void*))(*(IMovementState_vtbl**)owner)->DoGetMovementRadius)(owner);  // src: GUESS (medium)
    BSPathingRequest* curRef = (BSPathingRequest*)self->currentPath;  // src: GUESS (medium)
    float scaledLimit = *(float*)fTotalDisplacementThresholdRadiusMult_Pathfinding * ownerValue;  // src: GUESS (low)
    void** curTarget;  // src: GUESS (medium)
    if (curRef)
        curTarget = (void**)*(char**)&curRef->defaultParameters;
    else
        curTarget = 0;
    // Zero the scratch buffer before the owner fills it.
    unsigned long long* cursor = sample.q;  // src: GUESS (high)
    int count = 5;  // src: GUESS (high)
    do {
        *cursor++ = 0;
        --count;
    } while (count);
    sample.tail = 0;
    owner = (IMovementState*)((Struct_14121c810_self_b*)self)[-1].movementState;
    owner->DoGetCurrentMaxSpeeds(&sample);
    float sampleA = ((IMovementParameters*)curTarget)->GetMaxSpeed();  // src: GUESS (low)
    float midBase = EvaluatePiecewiseLinear(sampleA, (char*)&sample);  // src: GUESS (low)
    float sampleB = ((IMovementParameters*)curTarget)->GetAcceleration();  // src: GUESS (low)
    float extentA = sub_14120f780(sampleB, (char*)&sample);  // src: GUESS (low)
    sampleB = ((IMovementParameters*)curTarget)->GetDeceleration();
    float extentB = sub_14120f780(sampleB, (char*)&sample);  // src: GUESS (low)
    float extentCopy = extentB;  // src: GUESS (low)
    if (extentA <= 0.0f || extentB <= 0.0f) {
        self->displacementThreshold = scaledLimit;
        self->timeThreshold = *(unsigned*)fTotalTimeThreshold_Pathfinding;
    } else {
        float* pairY = (float*)&self->timeThreshold;  // src: GUESS (low)
        owner = (IMovementState*)((Struct_14121c810_self_b*)self)[-1].movementState;
        float ownerParam = owner->DoGetMovementSpeed();  // src: GUESS (low)
        MovementUtils_EstimateTransitionDistance(ownerParam, midBase, extentA, extentCopy, &self->displacementThreshold, (float*)&self->timeThreshold);
        if (scaledLimit > self->displacementThreshold)
            self->displacementThreshold = scaledLimit;
        if (*(float*)fTotalTimeThreshold_Pathfinding > *pairY)
            *(unsigned*)pairY = *(unsigned*)fTotalTimeThreshold_Pathfinding;
    }
    // Tail call through the interface subobject at +0x10.
    return ((long long (*)(void*))(*(const IMovementSetStaticAvoider_vtbl**)&self->movementState)->ResetErrorTracker)(&self->movementState);
}

namespace static_avoider {

enum { kGoOn = 0,
       kStuck = 1,
       kFindNewPath = 4 };  // src: GUESS (medium)

struct Frame {
    float time;
    unsigned int unk04;
};

struct Answer {
    unsigned int kind;
    unsigned int unk04;
    Rec location;  // clib::BSPathingLocation
    float radius;
};
static_assert(offsetof(Answer, radius) == 0x38, "retail layout");

struct AvoidNodes {  // BSTSmallArray<BSPathingAvoidNode, 1>
    int capacity;  // negative: the nodes stand in the array itself
    int unk04;
    union {
        AvoidNode* allocated;
        unsigned char own[0x28];
    } nodes;
    unsigned int size;
    __forceinline void Add(const Vec3& place, float radius, float cost) {
        unsigned int index;
        {
            AllocFunctorGuard allocator(vtbl_14197a960, (char*)this);
            index = BSTArrayBase_AddUninitialized(&size, &allocator.f, capacity & 0x7fffffff, sizeof(AvoidNode));
        }
        AvoidNode* const all = capacity >= 0 ? nodes.allocated : (AvoidNode*)nodes.own;
        all[index] = {{place.x, place.y, place.z}, {0.0f, 0.0f, 0.0f}, radius, cost, 0};
    }
};

struct StaticAvoider {  // the whole agent; src: FO4_PDB
    unsigned char _pad_0[0x10];
    void* movementState;
    unsigned char _pad_18[0x20];
    IMovementControllerRegisterInterface* registerInterface;
    struct {  // MovementErrorTracker
        unsigned char frames[0x18];
        float timeWindow;
        float totalTime;
        float totalError;
        float totalErrorXY;
        float totalPredictedDisplacement;
        float totalActualDisplacement;
    } tracker;
    AvoidNodes avoidNodes;
    BSPathingRequest* request;
    float errorDistanceThreshold;
    float errorTimeThreshold;
    unsigned int state;

    // retail calls the function with the address of the agent's third base
    static __forceinline StaticAvoider* Of(void* base) { return (StaticAvoider*)((char*)base - 0x18); }
    __forceinline void GetLocation(Rec* out) { CallSlot<void>(&IMovementState_vtbl::DoGetPathingLocation, movementState, out); }  // class: GUESS (confidence: medium) (read, not recorded)
    __forceinline void GetPlace(Vec3* out) { CallSlot<void>(&IMovementState_vtbl::DoGetLocation, movementState, out); }  // class: GUESS (confidence: medium) (read, not recorded)
};
static_assert(offsetof(StaticAvoider, avoidNodes) == 0x70 && offsetof(StaticAvoider, request) == 0xA8 && offsetof(StaticAvoider, state) == 0xB8, "retail layout");

// The point one radius further on the way from `from` to `to`
__forceinline Vec3 Ahead(const Vec3& from, const Vec3& to, float radius) {
    float x = to.x - from.x, y = to.y - from.y, z = to.z - from.z;
    const float length = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(y * y + x * x + z * z)));
    if (length > 0.000001f) {
        const float scale = 1.0f / length;
        x *= scale;
        y *= scale;
        z *= scale;
    } else {
        x = y = z = 0.0f;
    }
    return {x * radius + to.x, to.y + y * radius, to.z + z * radius};
}

__forceinline void TellBlocked(IMovementControllerRegisterInterface* const& registerInterface) {
    void* const listener = registerInterface ? registerInterface->GetInterface_3(IMovementMessageInterface_TypeString) : nullptr;
    if (!listener)
        return;
    RefGuard message;
    message.p = (RefObj*)((Struct_14121c470_TellBlocked_DAT_143350a00*)MovementManager_pInstance)->unk20;
    if (message.p)
        _InterlockedIncrement(&message.p->refCount);
    ((IMovementMessageInterface*)listener)->PostMessage((void*)&message.p);  // class: GUESS (confidence: medium) (read, not recorded)
}

}  // namespace static_avoider

// sub_14121c9e0  name: MovementPathManagerAgentStaticAvoider::PathManagerUpdate  // src: FO4_PDB (order: between 14121c810 and 14121cff0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 793, here 870)
// Notices when the actor doesn't get on: over a while they moved far less than planned. Then something the path does not know of stands in the way, so the
// place ahead of them is noted as one to avoid, and a new path is asked for from where they are.
// locals: src: GUESS (confidence: high) (named from their use)
void MovementPathManagerAgentStaticAvoider::PathManagerUpdate(char* input /* src: GUESS (medium) */, unsigned* outResult /* src: GUESS (medium) */) {
    SKD_FN(14121c9e0);
    using namespace static_avoider;
    StaticAvoider& agent = *StaticAvoider::Of(this);
    const Frame& frame = *(const Frame*)input;
    Answer& answer = *(Answer*)outResult;
    answer.kind = kGoOn;
    if (frame.unk04 != 0) return;

    Vec3 planned = {0.0f, 0.0f, 0.0f};
    agent.GetPlace(&planned);
    if (agent.registerInterface) {
        void* const deltas = agent.registerInterface->GetInterface_3(IMovementQueryDeltas_TypeString);
        if (deltas) ((IMovementQueryDeltas*)deltas)->GetPredictedLocation(&planned);
    }
    Vec3 place = {0.0f, 0.0f, 0.0f};
    agent.GetPlace(&place);
    MovementSampleTrail_AddSample(&agent.tracker, &planned, &place, frame.time);

    if (agent.state != 0 || agent.tracker.totalTime <= agent.errorTimeThreshold) return;
    const float distance = agent.tracker.totalPredictedDisplacement;
    if (agent.tracker.totalError <= distance * fAcceptableErrorRatio_Pathfinding) return;
    if (distance <= agent.errorDistanceThreshold) {
        answer.kind = kStuck;
        return;
    }

    answer.kind = kFindNewPath;
    const float radius = agent.request->actorAttributes.radius;
    Vec3 obstacle = Ahead(place, planned, radius);
    agent.avoidNodes.Add(obstacle, radius, fDefaultAvoidNodeCost_Pathfinding);
    if (bStaticAvoidanceTriggerMovementBlocked_Pathfinding) TellBlocked(agent.registerInterface);

    RecGuard here;
    agent.GetLocation(&here.r);
    {
        RecGuard blocked((unsigned*)&obstacle, &here.r);
        BSPathingLocation_assign(&answer.location, &blocked.r);
    }
    answer.radius = fDefaultStaticAvoidNodeRadius_Pathfinding;
}

// sub_14121cd50  name: MovementPathManagerAgentStaticAvoider::AddRestrictionsForRepath  // src: FO4_PDB (order: between 14121c810 and 14121cff0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 416, here 657)
// sub_14121cd50: appends 36-byte elements from a1's small-buffer array into (*a2)->unk98 (allocating if null) and resets a1's count.
void MovementPathManagerAgentStaticAvoider::AddRestrictionsForRepath(void** ownerSlot /* src: GUESS (low) */) {
    SKD_FN(14121cd50);
    Struct_14121cd50_self* self /* src: GUESS (medium) */ = (Struct_14121cd50_self*)this;
    unsigned int count = self->count;  // src: GUESS (medium)
    if (!count)
        return;

    HeapObj* obj = *(HeapObj**)&((Struct_14121cd50_ownerSlot*)(*ownerSlot))->restrictions;  // src: GUESS (medium)
    unsigned int* arrSizePtr;  // src: GUESS (medium)
    if (!obj) {
        obj = new HeapObj();
        {
            FunctorInit func(obj);
            arrSizePtr = &obj->arr.size;
            BSTArrayBase_SetAllocSize(arrSizePtr, (void***)&func, obj->cap, self->count, 0x24);
        }
        _InterlockedIncrement(&obj->refCount);
        Struct_14121cd50_owner* owner = (Struct_14121cd50_owner*)*ownerSlot;  // src: GUESS (medium)
        HeapObj* old = (HeapObj*)owner->restrictions;  // src: GUESS (medium)
        if (old != obj) {
            _InterlockedIncrement(&obj->refCount);
            owner->restrictions = obj;
            if (old) {
                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    BSTArray_dtor_6cf60((long long*)old);
                    operator_delete_sized(old, 0x20);
                }
            }
        }
        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            BSTArray_dtor_6cf60((long long*)obj);
            operator_delete_sized(obj, 0x20);
        }
    } else {
        arrSizePtr = &obj->arr.size;
        unsigned int curSize = *arrSizePtr;  // src: GUESS (medium)
        unsigned int curCap = obj->cap;  // src: GUESS (medium)
        unsigned int req = curSize + count;  // src: GUESS (medium)
        FunctorInit func(obj);
        if (curCap > req)
            req = curCap;
        BSTArrayBase_SetAllocSize(arrSizePtr, (void***)&func, curCap, req, 0x24);
    }

    for (unsigned int i = 0; i < self->count; ++i) {  // src: GUESS (medium)
        char* srcBase = (char*)&self->checkPtr;  // src: GUESS (medium)
        if (self->capacityFlags >= 0)
            srcBase = (char*)self->checkPtr;

        unsigned int idx;  // src: GUESS (medium)
        {
            FunctorLoop func(obj);
            idx = BSTArrayBase_AddUninitialized(arrSizePtr, (IAllocatorFunctor*)&func, obj->cap, 0x24);
        }
        if (idx != 0xFFFFFFFF) {
            structElem36* dst = (structElem36*)obj->data + idx;  // src: GUESS (medium)
            structElem36* src = (structElem36*)srcBase + i;  // src: GUESS (medium)
            dst->d[0] = src->d[0];
            dst->d[1] = src->d[1];
            dst->d[2] = src->d[2];
            dst->d[3] = src->d[3];
            dst->d[4] = src->d[4];
            dst->d[5] = src->d[5];
            dst->d[6] = src->d[6];
            dst->d[7] = src->d[7];
            dst->d[8] = src->d[8];
        }
    }

    char* checkPtr = (char*)&self->checkPtr;  // src: GUESS (medium)
    if (self->capacityFlags >= 0)
        checkPtr = (char*)self->checkPtr;
    if (checkPtr)
        self->count = 0;
}

// sub_14121d090  name: MovementPathManagerAgentStaticAvoider::ResetErrorTracker  // src: FO4_PDB (MovementPathManagerAgentStaticAvoider::ResetErrorTracker, vtable sim 0.94)
long long MovementPathManagerAgentStaticAvoider::Update() {
    SKD_FN(14121d090);
    // `this` is the IMovementSetStaticAvoider sub-object at +0x28 (retail: MovementPathManagerAgentStaticAvoider's vtable for IMovementSetStaticAvoider, slot 0x1); the object is `outer`
    MovementPathManagerAgentStaticAvoider* outer = reinterpret_cast<MovementPathManagerAgentStaticAvoider*>(reinterpret_cast<char*>(this) - 0x28);
    char* self = (char*)this;
    // splitlocal_fix: retail stack record rsp+0x20..0x2c {v4 +0x0, v5 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v4[0x0 + 0x10];
    using slf_v4_t0 = long long;
    slf_v4_t0& outResult = *reinterpret_cast<slf_v4_t0*>(slf_v4 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v4_t0) <= 0x8, "splitlocal_fix: v4 overruns its retail slot");
    using slf_v4_t1 = int;
    slf_v4_t1& outFlag = *reinterpret_cast<slf_v4_t1*>(slf_v4 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v4_t1) <= 0x4, "splitlocal_fix: v5 overruns its retail slot");
    outResult = 0;
    outFlag = 0;
    // self is the subobject at +0x18; the owning object sits 0x18 bytes before it
    MovementPathManagerAgentStaticAvoider* owner = (MovementPathManagerAgentStaticAvoider*)((Struct_14121d090_self*)self)[-1].owner;  // src: GUESS (medium)
    ((void (*)(void*, void*))(*(MovementPathManagerAgentStaticAvoider_vtbl**)(owner))->GetPipelineStageInterface)(owner, &outResult);
    float timeOffset = fTotalTimePadding_Pathfinding + outer->errorTimeThreshold;  // src: GUESS (low)
    long long status = sub_141250d90(&outer->sampleTrail[0], &outResult, timeOffset);  // src: GUESS (low)
    outer->state = 0;
    return status;  // src: GUESS (low)
}

// sub_14121d0f0  name: MovementPathManagerAgentStaticAvoider::SetTriggerPathFailure  // src: FO4_PDB (MovementPathManagerAgentStaticAvoider::SetTriggerPathFailure, vtable sim 0.86)
char MovementPathManagerAgentStaticAvoider::SetTriggerPathFailure(unsigned char newState /* src: GUESS (low) */) {
    SKD_FN(14121d0f0);
    // `this` is the IMovementSetStaticAvoider sub-object at +0x28 (retail: MovementPathManagerAgentStaticAvoider's vtable for IMovementSetStaticAvoider, slot 0x2); the object is `outer`
    MovementPathManagerAgentStaticAvoider* outer = reinterpret_cast<MovementPathManagerAgentStaticAvoider*>(reinterpret_cast<char*>(this) - 0x28);
    unsigned cur = (outer->state == 0);  // src: GUESS (low)
    if (newState != (unsigned char)cur) {
        ((void (*)(void*))(*(const MovementPathManagerAgentStaticAvoider_vtbl**)this)->GetAgentType)(this);
        cur = newState ^ 1;
        outer->state = (int)cur;
    }
    return cur;
}

// sub_14121d140  name: MovementPathManagerAgentStaticAvoider::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 13 of 13 other sourced functions in this slot have the name)
long long MovementPathManagerAgentStaticAvoider::SaveGame(PathingStreamSaveGame* archive /* src: GUESS (medium) */) {
    SKD_FN(14121d140);
    MovementSampleTrail_Save(&this->sampleTrail[0], archive);
    unsigned long long count = this->avoidNodesSize;  // src: GUESS (high) element count, decremented in the loop
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(archive))->DoWrite_4)(archive, count);
    if (count) {
        u64 elemOffset = 0;  // src: GUESS (medium) byte offset into the element array, stride 0x24
        do {
            char* elements = (char*)&this->avoidNodes;  // src: GUESS (medium) inline array, or heap array when avoidNodeCapacity >= 0
            if (this->avoidNodeCapacity >= 0)
                elements = (char*)this->avoidNodes;
            BSPathingAvoidNode_Write(elements + elemOffset, archive);
            elemOffset += 0x24;
            --count;
        } while (count);
    }
    ((void (*)(void*, void*))(*(PathingStreamSaveGame_vtbl**)(archive))->DoWritePathingRequest)(archive, &this->request);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(archive))->DoWrite_1)(archive, this->errorDistanceThreshold);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(archive))->DoWrite_1)(archive, this->errorTimeThreshold);
    return ((long long (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(archive))->DoWrite_4)(archive, this->state);
}

// sub_14121d210  name: MovementPathManagerAgentStaticAvoider::LoadGame  // src: FO4_PDB (order: between 14121d0f0 and 14121d2f0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 120, here 158)
// sub_14121d210: init helper; calls two members, then vcall+0x98 and conditionally stores the vcall+0x20 out-param into this+0xB8.
// locals: src: GUESS (confidence: medium) (named from their use)
long long MovementPathManagerAgentStaticAvoider::LoadGame(PathingStreamLoadGame* pathingStreamLoadGame) {
    SKD_FN(14121d210);
    MovementSampleTrail_LoadSettings(&this->sampleTrail[0], pathingStreamLoadGame);
    sub_14121d560(pathingStreamLoadGame, &this->avoidNodeCapacity);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(pathingStreamLoadGame))->DoReadPathingRequest)(pathingStreamLoadGame, &this->request);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(pathingStreamLoadGame))->DoRead_1)(pathingStreamLoadGame, &this->errorDistanceThreshold);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(pathingStreamLoadGame))->DoRead_1)(pathingStreamLoadGame, &this->errorTimeThreshold);
    unsigned int r = ((unsigned int (*)(void*))(*(PathingStreamLoadGame_vtbl**)(pathingStreamLoadGame))->GetDynamicDataVersionNumber)(pathingStreamLoadGame);
    if (r < 0x11) {
        this->state = 0;
        return r;
    }
    unsigned int unkB8;
    ((void (*)(void*, unsigned int*))(*(PathingStreamLoadGame_vtbl**)(pathingStreamLoadGame))->DoRead_4)(pathingStreamLoadGame, &unkB8);
    this->state = unkB8;
    return unkB8;
}

// sub_14121d370  name: MovementPathManagerAgentStaticAvoider::~MovementPathManagerAgentStaticAvoider  // src: GUESS (confidence: medium) (dtor body: resets vptrs, releases members, frees if flags&1)
MovementPathManagerAgentStaticAvoider* MovementPathManagerAgentStaticAvoider::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121d370);
    (*(void**)this) = MovementPathManagerAgentStaticAvoider_vftable;
    this->__vftable_IMovementPathManagerAgent_ = MovementPathManagerAgentStaticAvoider_vftable_IMovementPathManagerAgent;
    (*(void**)&static_cast<IMovementQueryStaticAvoider&>(*this)) = MovementPathManagerAgentStaticAvoider_vftable_IMovementQueryStaticAvoider;
    (*(void**)&static_cast<IMovementSetStaticAvoider&>(*this)) = MovementPathManagerAgentStaticAvoider_vftable_IMovementSetStaticAvoider;
    MovementControllerNPC* ctrl = this->registerInterface;  // src: GUESS (medium)
    if (ctrl) {
        ((void (*)(void*, void*))(*(const MovementControllerNPC_vtbl**)(ctrl))->UnregisterInterface)(ctrl, IMovementQueryStaticAvoider_TypeString);
        ((void (*)(void*, void*))(*(const MovementControllerNPC_vtbl**)(this->registerInterface))->UnregisterInterface)(this->registerInterface, IMovementSetStaticAvoider_TypeString);
        this->registerInterface = 0;
    }
    // release one reference on the pathing request; destroy it when the count hits zero
    PathingRequest* pathingReq = this->request;  // src: GUESS (low)
    if (pathingReq && _InterlockedExchangeAdd((volatile long*)&pathingReq->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const PathingRequest_vtbl**)pathingReq)->__vecDelDtor)(pathingReq, 1);
    char* slot = (char*)&this->avoidNodes;  // src: GUESS (low)
    if (this->avoidNodeCapacity >= 0)
        slot = (char*)this->avoidNodes;
    if (slot) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(&this->avoidNodeCapacity);
        this->avoidNodesSize = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&this->avoidNodesSize);
    }
    MovementSampleTrail_dtor(&this->sampleTrail[0]);
    (*(void**)&static_cast<IMovementSetStaticAvoider&>(*this)) = IMovementSetStaticAvoider_vftable;
    IMovementInterface_dtor_15fa0(&(*(void**)&static_cast<IMovementSetStaticAvoider&>(*this)));
    (*(void**)&static_cast<IMovementQueryStaticAvoider&>(*this)) = IMovementQueryStaticAvoider_vftable;
    IMovementInterface_dtor_15fa0(&(*(void**)&static_cast<IMovementQueryStaticAvoider&>(*this)));
    this->Destruct();
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 0xC0);
    return this;
}

// sub_14121c510  name: MovementPathManagerAgentStaticAvoider::~MovementPathManagerAgentStaticAvoider  // src: FO4_PDB (??1MovementPathManagerAgentStaticAvoider@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 6.0)
// Destructor body for MovementPathManagerAgentStaticAvoider (sub_14121c510).
long long MovementPathManagerAgentStaticAvoider::Destruct_14121c510() {
    SKD_FN(14121c510);
    (*(void**)this) = MovementPathManagerAgentStaticAvoider_vftable;
    this->__vftable_IMovementPathManagerAgent_ = MovementPathManagerAgentStaticAvoider_vftable_IMovementPathManagerAgent;
    (*(void**)((char*)(this) + 0x20)) = MovementPathManagerAgentStaticAvoider_vftable_IMovementQueryStaticAvoider;
    (*(void**)((char*)(this) + 0x28)) = MovementPathManagerAgentStaticAvoider_vftable_IMovementSetStaticAvoider;

    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium)
    if (controller) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementQueryStaticAvoider_TypeString);
        MovementControllerNPC* controllerReload = this->registerInterface;  // src: GUESS (low)
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controllerReload))->UnregisterInterface)(controllerReload, IMovementSetStaticAvoider_TypeString);
        this->registerInterface = 0;
    }

    PathingRequest* request = this->request;  // src: GUESS (medium)
    // Drop the reference; the last holder releases through the vtable.
    if (request && _InterlockedExchangeAdd((volatile long*)&request->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const PathingRequest_vtbl**)request)->__vecDelDtor)(request, 1);

    void** slot = &this->avoidNodes;  // src: GUESS (medium)
    if (this->avoidNodeCapacity >= 0)
        slot = (void**)this->avoidNodes;
    if (slot) {
        // ReleaseOwnedBuffer (sub_140ce2900) frees the owned buffer record.
        ((void (*)(void* rec))BSTSmallArrayHeapAllocatorCore_Deallocate)(&this->avoidNodeCapacity);
        this->avoidNodesSize = 0;
    } else {
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }

    MovementSampleTrail_dtor(&this->sampleTrail[0]);
    (*(void**)((char*)(this) + 0x28)) = IMovementSetStaticAvoider_vftable;
    ((void (*)(void* a))IMovementInterface_dtor_15fa0)(&(*(void**)((char*)(this) + 0x28)));
    (*(void**)((char*)(this) + 0x20)) = IMovementQueryStaticAvoider_vftable;
    ((void (*)(void* a))IMovementInterface_dtor_15fa0)(&(*(void**)((char*)(this) + 0x20)));
    return (long long)MovementPathManagerAgent_dtor_d3130(this);
}

// sub_14121cff0  name: MovementPathManagerAgentStaticAvoider::ClearPath  // src: FO4_PDB (MovementPathManagerAgentStaticAvoider::ClearPath, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// sub_14121cff0: releases refcounted object at this+0x90
void MovementPathManagerAgentStaticAvoider::ClearPath() {
    SKD_FN(14121cff0);
    IMovementPathManagerAgent* self /* src: GUESS (high) */ = (IMovementPathManagerAgent*)this;
    Struct_14121cff0_refObj* refObj = (Struct_14121cff0_refObj*)((Struct_14121cff0_self*)self)->currentPath;  // src: GUESS (medium)
    if (refObj) {
        ((Struct_14121cff0_self*)self)->currentPath = 0;
        // Last reference drops here; the object's slot 0 destructor is called with flag 1.
        if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1) {
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
        }
    }
}

// sub_14121d070  name: MovementPathManagerAgentStaticAvoider::GetHadTimeToFindErrors  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of IMovementQueryStaticAvoider; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// Compares sum of global float and object field +0x94 against field +0x3C
bool MovementPathManagerAgentStaticAvoider::GetHadTimeToFindErrors_14121d070() {
    SKD_FN(14121d070);
    Struct_14121d070_a1* avoider = (Struct_14121d070_a1*)this;
    return (fTotalTimePadding_Pathfinding + avoider->errorTimeThreshold) < avoider->elapsedTime;
}

// sub_14121c750  name: MovementPathManagerAgentStaticAvoider::Init  // src: FO4_PDB (order: between 14121c720 and 14121c770; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 12, here 12)
// locals: src: GUESS (confidence: low) (named from their use)
void MovementPathManagerAgentStaticAvoider::Init() {
    SKD_FN(14121c750);
    MovementPathManagerAgentStaticAvoider* a = this;
    char* avoider = *(char**)&static_cast<IMovementSetStaticAvoider&>(*a);
    ((void (*)(char*))((const IMovementSetStaticAvoider_vtbl*)avoider)->ResetErrorTracker)(((char*)&static_cast<IMovementSetStaticAvoider&>(*a)));  // class: GUESS (confidence: medium) (read, not recorded)
    return;
}

// sub_14121c660  name: MovementPathManagerAgentStaticAvoider::GetStaticAvoiderString  // src: GUESS (confidence: medium) (function-local static "Static Avoider" init, TLS fast path)
// static
char** MovementPathManagerAgentStaticAvoider::GetStaticAvoiderString() {
    SKD_FN(14121c660);
    try {
        ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block array from gs:[0x58])
        Struct_14121c660_tlsBlock* tlsBlock = (Struct_14121c660_tlsBlock*)tlsBlocks[g_tls_index];  // src: GUESS (medium) (per-thread block for this module's TLS slot)
        if (MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString_guard <= tlsBlock->initThreadEpoch)
            return (char**)MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString_static_data;
        crt_Init_thread_header(&MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString_guard);
        if (MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString_guard != -1)
            return (char**)MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString_static_data;
        BSFixedString_ctor_b0f90(MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString_static_data, "Static Avoider");
        try {
            crt_atexit(BSFixedString_Release_On_b6dd0);
        } catch (...) { throw; }
        crt_Init_thread_footer(&MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString_guard);
        return (char**)MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString_static_data;
    } catch (...) {
        throw;
    }
}
