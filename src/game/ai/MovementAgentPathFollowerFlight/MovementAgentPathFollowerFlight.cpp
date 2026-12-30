// MovementAgentPathFollowerFlight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAgentPathFollowerFlight.h
#include "polymorphic_object.h"
#include "types/PathingRequestFlyHover.h"
#include "types/Struct_1411d8d80.h"
#include "types/IMovementState.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/MovementAgent.h"
#include "types/MovementAgentPathFollowerFlight.h"
#include "types/MovementControllerAI.h"
#include "types/NullMovementState.h"
#include <intrin.h>
#include <windows.h>
#include "types/PathingStreamSaveGame.h"
#include "skd_ints.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include "types/MovementMessageWarpToLocation.h"
#include <stddef.h>
#include <new>
#include "types/IMovementMessageInterface.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412284c0_a1_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1412284c0_a1_b {
    unsigned char unk00[0x28];          // 00
};
}

namespace {
// Struct_141228600_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141228600_self_b {
    void* movementState;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_141228700_this_b: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_141228700_this_b {
    unsigned char unk00[0x10];          // 00
    void* movementState;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];        // 18
};
}

namespace {
// Struct_1412296e0_a0: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1412296e0_a0 {
    unsigned char _pad_0[0x18];
    void* movementAgentPathFollowerFlightVtbl;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
};
}

namespace {
// Struct_1412296e0_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412296e0_ctrl {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1412296e0_ctrl) == 0x10, "Struct_1412296e0_ctrl layout");
}

namespace {
// Struct_1412284c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412284c0_a1 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
};
static_assert(sizeof(Struct_1412284c0_a1) == 0x14, "Struct_1412284c0_a1 layout");
}

namespace {
// Struct_141228580_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141228580_a1 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
};
static_assert(sizeof(Struct_141228580_a1) == 0x14, "Struct_141228580_a1 layout");
}

namespace {
// Struct_141228700_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141228700_this {
    unsigned char _pad_0[0x14];
    float distanceAlongPath;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* pathingSolution;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int curPathNodeIndex;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141228700_this) == 0x38, "Struct_141228700_this layout");
}

namespace {
// Struct_1412280f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412280f0_self {
    unsigned char _pad_0[0x20];
    unsigned int followState;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x64];
    unsigned char lock[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412280f0_self) == 0x90, "Struct_1412280f0_self layout");
}

namespace {
// Struct_141228600_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141228600_self {
    unsigned char _pad_0[0x14];
    float distanceTraveled;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* pathMgr;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    int pathNodeIndex;                          // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned char unk38[0x40];          // 38  src: SHAPE (embedded object: address only)
    unsigned char curve[0x8];           // 78  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (MovementAgentPathFollowerFlight::Curve)
};
static_assert(sizeof(Struct_141228600_self) == 0x80, "Struct_141228600_self layout");
}

// Opaque_141228600_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141228600_ctx;

// Opaque_141228700_ctxA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141228700_ctxA;

namespace {
// Struct_141228600_pathMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141228600_pathMgr {
    unsigned char _pad_0[0xA0];
    int nodeCount;                          // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_141228600_pathMgr) == 0xA8, "Struct_141228600_pathMgr layout");
}

namespace {
// Struct_141228700_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141228700_target {
    unsigned char _pad_0[0xA0];
    unsigned int pathNodeCount;                 // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_141228700_target) == 0xA8, "Struct_141228700_target layout");
}

namespace {
// Struct_1412283f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412283f0_a1 {
    unsigned char _pad_0[0x18];
    int state;                          // 18  src: GUESS (low)
    int solutionDistance;                          // 1C  src: GUESS (low)
    void* request;                        // 20  src: GUESS (medium)
    void* path;                        // 28  src: GUESS (medium)
    long long nodeIndices;                    // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned char curve[0x40];          // 40  src: GUESS (medium)
    unsigned char lock[0x1];           // 80 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412283f0_a1) == 0x88, "Struct_1412283f0_a1 layout");
}
extern "C" void MovementAgentPathFollowerFlight_ctor_741d0(void* p) throw(...);  // 1415741d0
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230
extern "C" char DAT_141ac7a40[];
extern "C" char DAT_141ac7ab8[];
extern "C" char DAT_141ac7ae0[];
extern "C" char DAT_141ac7b20[];
extern "C" char DAT_141ac7bd0[];
extern "C" char DAT_143350950[];
extern "C" char DAT_143351050[];
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock) throw(...);  // 140ce3520
extern "C" void MovementAgentPathFollowerFlight_ProcessUpdate(char* self, __int64 scale, __int64 a3) throw(...);  // 141228eb0
namespace {
struct LockGuard {
    char* p;
    __forceinline LockGuard(char* q) : p(q) { BSReadWriteLock_LockForWrite((volatile unsigned long*)q); }
    ~LockGuard() { if (p) BSReadWriteLock_UnlockForWrite(p); }
};
}
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void sub_141574550(char* self);
namespace {
struct LockGuard_1412283f0 {
    char* l;
    __forceinline LockGuard_1412283f0(char* p) : l(p) { BSReadWriteLock_LockForWrite((volatile unsigned long*)p); }
    __forceinline ~LockGuard_1412283f0() { if (l) BSReadWriteLock_UnlockForWrite(l); }
};
}
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
namespace {
struct LockGuard_1412284c0 {
    char* p;
    __forceinline ~LockGuard_1412284c0() { if (p) BSReadWriteLock_UnlockForRead(p); }
};
}
namespace {
struct LockGuard_141228580 {
    void* p;
    ~LockGuard_141228580() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" float BSBezierCurve_QApproximateLength(void* self);  // 141574900
struct MovementAgentPathFollowerStandard;
extern "C" void MovementAgentPathFollowerFlight_GetPositionAtDistance(void* curve, float distance, void* outPos);  // 141574750
extern "C" unsigned BSPathingSolution_ComputeApproxLocationForDistance(MovementAgentPathFollowerStandard* self, float pathT, float arcLen, float* outParam, int* outPoint);  // 1411d9670
namespace {
struct LockGuard_141228600 {
  void* p;
  ~LockGuard_141228600() { if (p) BSReadWriteLock_UnlockForRead(p); }
};
}
extern "C" void KeyframeTrack_GetDeltaAtTime(void* p /* src: GUESS (medium) */, float t /* src: GUESS (low) */, void* a /* src: GUESS (low) */);  // 141574860
extern "C" bool BSPathingSolution_FindTangentOnPath(void* obj /* src: GUESS (medium) */, float t /* src: GUESS (low) */, void* a /* src: GUESS (low) */);  // 1411d8d80
namespace {
struct LockGuard_141228700 {
    unsigned* p; // src: GUESS (medium)
    LockGuard_141228700(unsigned* q /* src: GUESS (medium) */) : p(q) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard_141228700() { if (p) BSReadWriteLock_UnlockForRead(p); }
};
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30
extern "C" void WriteBezierCurve(PathingStreamSaveGame* a, void* b);  // 1412299b0
namespace {
struct Hold {
  void* p;  // src: GUESS (medium)
  void* q;  // src: GUESS (low)
  unsigned n;  // src: GUESS (medium)
  void Release() noexcept {
    if (p) {
      BSTArrayHeapAllocator_Deallocate((void**)this);
      n = 0;
    }
    BSTArrayBase_dtor_e0ca0(&n);
    BSTArrayHeapAllocator_dtor(this);
  }
};
}
extern "C" char DAT_141ac7a30[];
extern "C" void sub_1412295d0(void* a);
extern "C" void IMovementQueryPathFollowing_dtor(void** a);  // 1411cc5a0
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void IPipelineStageInterface_dtor(void** a);  // 141215fc0
extern "C" void MovementAgent_dtor_200c0(void** a);  // 1412200c0
struct MovementAgent;
struct MovementControllerAI;
namespace {
// Struct_141227d80_refCounted40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141227d80_refCounted40 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141227d80_refCounted40) == 0x10, "Struct_141227d80_refCounted40 layout");
}
namespace {
// Struct_141227ed0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141227ed0_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141227ed0_self) == 0x28, "Struct_141227ed0_self layout");
}
extern "C" uint64_t DAT_143350990;
extern "C" uint64_t DAT_143351008;
// sub_141228840: computes clamped remaining time when state (+0x10) == 1
namespace {
// Struct_141228840_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141228840_a1 {
    unsigned char _pad_0[0x10];
    int state;                          // 10  src: GUESS (low)
    float travelledDistance;                        // 14  src: GUESS (low)
    unsigned char _pad_18[0x10];
    float goalDistance;                        // 28  src: GUESS (low)
    float startDistance;                        // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_141228840_a1) == 0x30, "Struct_141228840_a1 layout");
}
namespace {
// Struct_141228eb0_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141228eb0_out {
    unsigned char _pad_0[0x4];
    float pitch;                        // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float yaw;                        // 0C  src: GUESS (medium)
    float aux;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141228eb0_out) == 0x14, "Struct_141228eb0_out layout");
}
namespace {
struct Vec3 { float x, y, z; };
}
extern "C" float IMovementState_NormalizeSpeed(void* self, float dt);  // 1411d6a50
extern "C" float atan2f_a996c(float y, float x);  // 1415a996c
namespace {
// Struct_141229100_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141229100_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141229100_vtbl) == 0x10, "Struct_141229100_vtbl layout");
}
// Opaque_141229100_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141229100_ref;
namespace {
// Struct_141229100_st: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141229100_st {
    unsigned char _pad_0[0xF8];
    void* movementParameters;                        // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141229100_st) == 0x100, "Struct_141229100_st layout");
}
namespace { struct Struct_141229100_pathData; }
namespace {
// Struct_141229100_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of MovementAgentPathFollowerFlight at the same offsets
struct Struct_141229100_a1 {
    unsigned char _pad_0[0x10];
    void* movementState;                // 10  // src: FO4_PDB (confidence: medium) (MovementAgent::pMovementState)
    unsigned char _pad_18[0x20];
    unsigned int followState;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    Struct_141229100_st* request;                        // 40
    Struct_141229100_pathData* path;                        // 48
    unsigned char _pad_50[0x8];
    unsigned int curPathNodeIndex;                 // 58
    unsigned char _pad_5C[0x3C];
    void* registerInterface;                        // 98
};
static_assert(sizeof(Struct_141229100_a1) == 0xA0, "Struct_141229100_a1 layout");
}
namespace {
// Struct_141229100_pathData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141229100_pathData {
    unsigned char _pad_0[0x8];
    int nodeCapacity;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* elems;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x68];
    int pathNodeCount;                          // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_141229100_pathData) == 0x88, "Struct_141229100_pathData layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned* BSPathingLocation_ctor_b6810(unsigned* self, unsigned* key, char** ref);  // 1411b6810
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
extern "C" float IMovementState_DenormalizeSpeed(void** obj, float scale);  // 1411d6ac0
extern "C" void MovementUtils_ComputeHeadingFromVector(char* a);  // 14120e4a0
extern "C" float MovementUtils_ComputePitchFromVector(char* a);  // 14120e4c0
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5bde4;
extern "C" float DAT_141b5be28;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_143350a40[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct RefObj {
    Struct_141229100_vtbl* vtbl;
    volatile long refCount;

    __forceinline void AddRef() {
        _InterlockedIncrement(&refCount);
    }

    __forceinline void Release() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            ((void (*)(RefObj*, unsigned int))((const PolymorphicObject_vtbl*)vtbl)->DeletingDtor)(this, 1);
        }
    }
};

struct RefPtr {
    RefObj* p;

    __forceinline RefPtr() : p(nullptr) {}
    __forceinline explicit RefPtr(RefObj* obj) : p(obj) {
        if (p) p->AddRef();
    }
    __forceinline ~RefPtr() {
        if (p) p->Release();
    }
};

struct Vec3_141229100 {
    float x;
    float y;
    float z;
};

struct TempArg {
    unsigned char buf[0x68];
    __forceinline TempArg(Vec3_141229100* pos, char* ref) {
        BSPathingLocation_ctor_b6810((unsigned*)buf, (unsigned*)pos, (char**)ref);
    }
    __forceinline ~TempArg() {
        BSPathingLocation_dtor_b6ab0(buf);
    }
};

struct EventObj : RefObj {
    char pad[0x50 - sizeof(RefObj)];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}
};

}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_1417b74e0(void);
extern "C" int DAT_143351068;
extern "C" char DAT_143351060[];
extern "C" unsigned int DAT_14369a278;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)

// sub_141227cd0  name: MovementAgentPathFollowerFlight::MovementAgentPathFollowerFlight  // src: FO4_PDB (??0MovementAgentPathFollowerFlight@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 7.0 above the next one)
// sub_141227cd0: MovementAgentPathFollowerFlight ctor (base ctor, 5 vtable stores, field zeroing, two member ctors).
MovementAgentPathFollowerFlight* MovementAgentPathFollowerFlight::Construct() {
    SKD_FN(141227cd0);
    this->MovementAgent::Construct();
    (*(void**)this) = MovementAgentPathFollowerFlight_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementAgentPathFollowerFlight_vftable_IMovementPlannerAgent;
    this->__vftable_IMovementPathManagerAgent_ = MovementAgentPathFollowerFlight_vftable_IMovementPathManagerAgent;
    this->__vftable_IMovementQueryPathFollowing_ = MovementAgentPathFollowerFlight_vftable_IMovementQueryPathFollowing;
    this->__vftable_IMovementQueryFlight_ = MovementAgentPathFollowerFlight_vftable_IMovementQueryFlight;
    // 8-byte zero stores below span the 32-bit field plus its neighbour, so they stay as written
    *(u64*)&this->followState = 0;  // src: GUESS (confidence: medium) (read off the code: member MovementAgentPathFollowerFlight members unk38, approximateSolutionDistance, unk58, written thro)
    this->request = 0;
    this->path = 0;
    *(u64*)&this->approximateSolutionDistance = 0;
    *(u64*)&this->curPathNodeIndex = 0;
    MovementAgentPathFollowerFlight_ctor_741d0(&this->curve);
    this->myID = 0;
    this->registerInterface = nullptr;
    BSReadWriteLock_ctor((unsigned int*)&this->lock[0]);
    return this;
}

// sub_141227f10  name: MovementAgentPathFollowerFlight::RegisterWithController  // src: FO4_PDB (MovementAgentPathFollowerFlight::RegisterWithController, vtable sim 0.73)
// sub_141227f10: store arg at this+0x98, vcall slot1 on it with DAT_143350950/this+0x28, then tail-vcall slot1 on this+0x98 with DAT_143351050/this+0x30.
long long MovementAgentPathFollowerFlight::RegisterWithController(MovementControllerAI* ctrl /* src: GUESS (medium) */) {
    SKD_FN(141227f10);
  this->registerInterface = (IMovementControllerRegisterInterface*)ctrl;
  // the two slots are passed the addresses of the vftable-slot members at +0x28 and +0x30
  ((void (*)(void*, void*, void*))(*(MovementControllerAI_vtbl**)(ctrl))->RegisterInterface)(ctrl, IMovementQueryPathFollowing_TypeString, &this->__vftable_IMovementQueryPathFollowing_);
  IMovementControllerRegisterInterface* stored = this->registerInterface;  // src: GUESS (medium) re-read of unk98 after the call
  return ((long long (*)(void*, void*, void*))(*(IMovementControllerRegisterInterface_vtbl**)(stored))->RegisterInterface)(stored, IMovementQueryFlight_TypeString, &this->__vftable_IMovementQueryFlight_);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_141227f60  name: MovementAgentPathFollowerFlight::UnregisterWithController  // src: FO4_PDB (MovementAgentPathFollowerFlight::UnregisterWithController, vtable sim 0.81)
// Calls vtable slot +0x20 on the object at self+0x98 with two globals, then clears the pointer.
void MovementAgentPathFollowerFlight::Shutdown() {
    SKD_FN(141227f60);
  IMovementControllerRegisterInterface* obj = this->registerInterface;  // src: GUESS (medium) (held object, called through vtable)
  if (obj) {
    // slot +0x20 of the held object's vtable; its class has no header yet
    obj->UnregisterInterface(IMovementQueryPathFollowing_TypeString);
    obj = this->registerInterface;
    obj->UnregisterInterface(IMovementQueryFlight_TypeString);
    this->registerInterface = 0;
  }
}

// sub_141227fb0  name: MovementAgentPathFollowerFlight::Activate  // src: FO4_PDB (MovementAgentPathFollowerFlight::Activate, vtable sim 1.00)
int MovementAgentPathFollowerFlight::RefreshMovementState() {
    SKD_FN(141227fb0);
  NullMovementState* obj = (NullMovementState*)this->movementState;  // src: GUESS (high) (field unk10 is NullMovementState at run time)
  // vtable slot 1 is unnamed; its signature is taken from the call site
  int r = ((int (*)(void*))(*(NullMovementState_vtbl**)(obj))->DoGetNumericID)(obj);  // src: GUESS (medium) (result is stored into unk90)
  this->myID = r;
  return r;
}

// sub_1412280f0  name: MovementAgentPathFollowerFlight::UpdateSmallDelta  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementPlannerAgent; 7 of 7 other functions with a known name in this slot have it; the LE vtable of the class too)
// Lock this+0x88 for the call; if this+0x20 <= 2 forward (a2,a3) to sub_141228eb0 under the lock; unlock on exit.
void MovementAgentPathFollowerFlight::UpdateSmallDelta(__int64 scale /* src: GUESS (low) */, __int64 arg3 /* src: GUESS (low) */) {
    SKD_FN(1412280f0);
    Struct_1412280f0_self* self /* src: GUESS (medium) */ = (Struct_1412280f0_self*)this;
    LockGuard g((char*)&self->lock);
    if (self->followState <= 2u)
        MovementAgentPathFollowerFlight_ProcessUpdate((char*)self - 0x18, scale, arg3);
}

// sub_1412283f0  name: MovementAgentPathFollowerFlight::ClearPath  // src: FO4_PDB (order: between 141227fb0 and 141228840; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 208, here 187)
// locals: src: GUESS (confidence: medium) (named from their use)
// Teardown: releases refcounted members at +0x20/+0x28 under the +0x80 lock, zeroes fields, returns sub_141574550 result.
long long MovementAgentPathFollowerFlight::ClearPath() {
    SKD_FN(1412283f0);
    Struct_1412283f0_a1* follower = (Struct_1412283f0_a1*)this;
    LockGuard_1412283f0 g((char*)&follower->lock);
    PathingRequestFlyHover* unk20 = (PathingRequestFlyHover*)follower->request;  // src: GUESS (confidence: medium) (read off the code: v2 -> PathingRequestFlyHover)
    if (unk20) {
        follower->request = 0;
        if (_InterlockedExchangeAdd((volatile long*)&unk20->_refCount, -1) == 1)
            ((PolymorphicObject*)unk20)->DeletingDtor(1);
    }
    volatile long* unk28 = (volatile long*)follower->path;
    if (unk28) {
        follower->path = 0;
        if (_InterlockedExchangeAdd(unk28, -1) == 1) {
            BSPathingSolution_dtor((char*)unk28);
            operator_delete_sized((void*)unk28, 0xb0);  // retail frees (p, size); this was sub_1415a743c() with no arguments
        }
    }
    follower->state = 0;
    sub_141574550((char*)&follower->curve);
    follower->nodeIndices = 0;
    follower->solutionDistance = 0;
    return 0;
}

// sub_1412284c0  name: MovementAgentPathFollowerFlight::QLastGoalReached  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412284c0: acquire lock at follower+0x78, return ((*(follower+0x10)) & ~2)==0, release lock on exit.
unsigned int MovementAgentPathFollowerFlight::QLastGoalReached() {
    SKD_FN(1412284c0);
    MovementAgentPathFollowerFlight* follower = this;
    LockGuard_1412284c0 g{(char*)&((MovementAgentPathFollowerFlight*)&((Struct_1412284c0_a1_b*)follower)[-1].unk00[0])->lock[0]};
    BSReadWriteLock_LockForRead((unsigned*)g.p);
    return (unsigned int)(bool)(((*(unsigned int*)(uint64_t*)&((MovementAgentPathFollowerFlight*)&((Struct_1412284c0_a1_b*)follower)[-1].unk00[0])->followState) & 0xFFFFFFFDu) == 0);
}

// sub_141228530  name: MovementAgentPathFollowerFlight::IsPathing  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
// Acquire lock at this+0x78, return (this->+0x10 == 1), release lock if non-null.
unsigned int MovementAgentPathFollowerFlight::IsPathing() {
    SKD_FN(141228530);
    // `this` is the IMovementQueryPathFollowing sub-object at +0x28 (retail: MovementAgentPathFollowerFlight's vtable for IMovementQueryPathFollowing, slot 0x3); the object is `outer`
    MovementAgentPathFollowerFlight* outer = reinterpret_cast<MovementAgentPathFollowerFlight*>(reinterpret_cast<char*>(this) - 0x28);
    MovementAgentPathFollowerFlight* a1 = this;
    unsigned* l = (unsigned*)&outer->lock[0];
    try {
        BSReadWriteLock_LockForRead(l);
        bool r = outer->followState == 1;
        if (l)
            BSReadWriteLock_UnlockForRead(l);
        return (unsigned int)(bool)(r);
    } catch (...) {
        throw;
    }
}

// sub_141228580  name: MovementAgentPathFollowerFlight::IsMoving  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of IMovementQueryPathFollowing; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// Acquire lock at follower+0x78, return ((((Struct_141228580_a1*)follower)->unk10 - 1) unsigned <= 1), release lock on exit.
unsigned int MovementAgentPathFollowerFlight::IsMoving() {
    SKD_FN(141228580);
    MovementAgentPathFollowerFlight* follower = this;
    unsigned* lock = (unsigned*)&((MovementAgentPathFollowerFlight*)((char*)follower - 0x28))->lock[0];
    BSReadWriteLock_LockForRead(lock);
    LockGuard_141228580 g{ lock };
    bool r = (unsigned)(*(int*)(uint64_t*)&((MovementAgentPathFollowerFlight*)((char*)follower - 0x28))->followState - 1) <= 1;
    return (unsigned int)(bool)(r);
}

// sub_141228600  name: MovementAgentPathFollowerFlight::CalculateAnticipatedLocation  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
// sub_141228600: lock this+0x78, compute scaled value via vfunc, branch on threshold, return handled flag
unsigned int MovementAgentPathFollowerFlight::CalculateAnticipatedLocation(float dt /* src: GUESS (low) */, Opaque_141228600_ctx* ctx /* src: GUESS (low) */) {
    SKD_FN(141228600);
    MovementAgentPathFollowerFlight* whole = (MovementAgentPathFollowerFlight*)((char*)this - 0x28);  // `this` is the IMovementQueryPathFollowing part
    Struct_141228600_self* self = (Struct_141228600_self*)this;
  BSReadWriteLock_LockForRead((unsigned*)&self->curve);  // BSReadWriteLock::LockForRead
  LockGuard_141228600 g = { (char*)&self->curve };
  unsigned char handled = 0;  // src: GUESS (medium)
  if ((*(int*)(uint64_t*)&whole->followState) == 1) {
    Struct_141228600_pathMgr* pathMgr = (Struct_141228600_pathMgr*)self->pathMgr;  // src: GUESS (medium)
    if (pathMgr && pathMgr->nodeCount != 0) {
      IMovementState* target = *(IMovementState**)&((Struct_141228600_self_b*)self)[-1].movementState;  // src: GUESS (low)
      float speed = target->DoGetMovementSpeed();  // src: GUESS (low)
      float pos = speed * dt + self->distanceTraveled;  // src: GUESS (low)
      float threshold = BSBezierCurve_QApproximateLength(&self->unk38);  // src: GUESS (low)
      if (pos >= threshold) {
        float zero = 0.0f;  // src: GUESS (low)
        BSPathingSolution_ComputeApproxLocationForDistance((MovementAgentPathFollowerStandard*)self->pathMgr, (float)(unsigned int)(self->pathNodeIndex - 1),
                      pos - threshold, &zero, (int*)ctx);
      } else {
        MovementAgentPathFollowerFlight_GetPositionAtDistance(&self->unk38, pos, ctx);
      }
      handled = 1;
    }
  }
  return (unsigned int)(unsigned char)(handled);
}

// sub_141228700  name: MovementAgentPathFollowerFlight::CalculateAnticipatedLocationAndDirection  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of IMovementQueryPathFollowing; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_141228700: lock-guarded float-threshold dispatch on this+0x38 (returns bool)
unsigned int MovementAgentPathFollowerFlight::CalculateAnticipatedLocationAndDirection(float scale /* src: GUESS (low) */, Opaque_141228700_ctxA* ctxA /* src: GUESS (low) */, Struct_1411d8d80* ctxB /* src: GUESS (low) */) {
    SKD_FN(141228700);
    // The +0x78 lock guards the threshold state at +0x38 for the whole dispatch
    LockGuard_141228700 g((unsigned*)&((MovementAgentPathFollowerFlight*)&((Struct_141228700_this_b*)this)[-1].unk00[0])->lock); // src: GUESS (medium)
    bool result = false; // src: GUESS (high)
    if ((*(int*)(uint64_t*)&((MovementAgentPathFollowerFlight*)&((Struct_141228700_this_b*)this)[-1].unk00[0])->followState) == 1) {
        Struct_141228700_target* target = (Struct_141228700_target*)((Struct_141228700_this*)this)->pathingSolution; // src: GUESS (medium)
        if (target && target->pathNodeCount != 0) {
            IMovementState* owner = *(IMovementState**)&((Struct_141228700_this_b*)this)[-1].movementState; // src: GUESS (low)
            float rate = owner->DoGetMovementSpeed(); // src: GUESS (low)
            float elapsed = (rate * scale) + ((Struct_141228700_this*)this)->distanceAlongPath; // src: GUESS (low)
            float limit = BSBezierCurve_QApproximateLength((uint32_t*)&((MovementAgentPathFollowerFlight*)&((Struct_141228700_this_b*)this)[-1].unk00[0])->curve); // src: GUESS (low)
            if (elapsed >= limit) {
                float t = 0.0f; // src: GUESS (low)
                BSPathingSolution_ComputeApproxLocationForDistance((MovementAgentPathFollowerStandard*)((Struct_141228700_this*)this)->pathingSolution,
                              ((Struct_141228700_this*)this)->curPathNodeIndex - 1,
                              elapsed - limit, &t, (int*)ctxA);
                result = BSPathingSolution_FindTangentOnPath(((Struct_141228700_this*)this)->pathingSolution, t, ctxB);
            } else {
                MovementAgentPathFollowerFlight_GetPositionAtDistance((uint32_t*)&((MovementAgentPathFollowerFlight*)&((Struct_141228700_this_b*)this)[-1].unk00[0])->curve, elapsed, ctxA);
                KeyframeTrack_GetDeltaAtTime((uint32_t*)&((MovementAgentPathFollowerFlight*)&((Struct_141228700_this_b*)this)[-1].unk00[0])->curve, elapsed, ctxB);
                result = true;
            }
        }
    }
    return (unsigned int)(bool)(result);
}

namespace {
// The two arrays the flight path is copied into; constructed and destroyed as one object.
struct FlightSnapshot_141228880 {
    Hold a;
    Hold b;
    FlightSnapshot_141228880() { MovementAgentPathFollowerFlight_ctor_741d0(this); }  // sub_1415741d0
    ~FlightSnapshot_141228880() {
        b.Release();
        a.Release();
    }
};
}

// sub_141228880  name: MovementAgentPathFollowerFlight::SaveGame  // src: FO4_PDB (MovementAgentPathFollowerFlight::SaveGame, grow rv6 G2)
// Visitor dispatch over a1's float/handle fields via a2 vtable, with two holder cleanups (EH frame).
// body: MUDCRAB (unmapped/support/MovementAgentPathFollowerFlight_1228880.cpp)
void MovementAgentPathFollowerFlight::SaveGame(PathingStreamSaveGame* visitor /* src: GUESS (medium) */) {
    SKD_FN(141228880);
  // ONE 0x30 object (retail rsp0-0x40): two arrays a (+0x0) and b (+0x18, retail rsp0-0x28); sub_1415741d0
  // initialises both (writes to +0x2c)
  ((void (*)(void*, unsigned))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_4)(visitor, this->followState);
  ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, 0.0f);
  ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, 0.0f);
  ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, 0.0f);
  ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, this->approximateSolutionDistance);
  ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, this->solutionDistanceTraveled);
  ((void (*)(void*, void*))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWritePathingRequest)(visitor, &this->request);
  ((void (*)(void*, void*))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWritePathingSolution)(visitor, &this->path);
  ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, this->stateCurveDistanceTraveled);
  ((void (*)(void*, unsigned))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_4)(visitor, this->curPathNodeIndex);
  ((void (*)(void*, unsigned))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_4)(visitor, this->lastPathNodeIndex);
  WriteBezierCurve(visitor, (char*)this + 0x60);
  FlightSnapshot_141228880 ab;  // src: GUESS (medium)
  static_assert(sizeof(ab) == 0x30, "retail size");
  Hold& a = ab.a;
  Hold& b = ab.b;
  unsigned cnt = a.n;  // src: GUESS (medium)
  ((void (*)(void*, unsigned))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_4)(visitor, cnt);
  for (unsigned i = 0; i < cnt; ++i) {
    const float* point = (const float*)((char*)a.p + 12ULL * i);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, point[0]);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, point[1]);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, point[2]);
  }
  ((void (*)(void*, unsigned))(*(PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_4)(visitor, b.n);
}

// sub_1412296e0  name: MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight  // src: GUESS (confidence: high) (dtor body: vtable resets, member releases, optional delete of 0xa8 bytes)
void** MovementAgentPathFollowerFlight::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412296e0);
    void** obj /* src: GUESS (high) */ = (void**)this;
    MovementAgentPathFollowerFlight* const self_ = (MovementAgentPathFollowerFlight*)obj;  // src: GUESS (low)
    obj[0] = MovementAgentPathFollowerFlight_vftable;
    ((Struct_1412296e0_a0*)obj)->movementAgentPathFollowerFlightVtbl = MovementAgentPathFollowerFlight_vftable_IMovementPlannerAgent;
    ((Struct_1412296e0_a0*)obj)->unk20 = MovementAgentPathFollowerFlight_vftable_IMovementPathManagerAgent;
    ((Struct_1412296e0_a0*)obj)->unk28 = MovementAgentPathFollowerFlight_vftable_IMovementQueryPathFollowing;
    ((Struct_1412296e0_a0*)obj)->unk30 = MovementAgentPathFollowerFlight_vftable_IMovementQueryFlight;
    void** handle = (void**)self_->registerInterface;  // src: GUESS (medium) (object released below if non-null)
    if (handle) {
        ((MovementControllerAI*)handle)->UnregisterInterface((void*)IMovementQueryPathFollowing_TypeString);
        self_->registerInterface->UnregisterInterface(IMovementQueryFlight_TypeString);
        self_->registerInterface = 0;
    }
    sub_1412295d0(obj + 0xC);  // ReleaseTwoSlots  // src: GUESS (low)
    volatile long* refCount = (volatile long*)self_->path;  // src: GUESS (medium) (interlocked decrement target)
    if (refCount && _InterlockedExchangeAdd(refCount, -1) == 1) {
        BSPathingSolution_dtor((char*)refCount);  // PathingTaskData::Clear
        operator_delete_sized((void*)refCount, 0xb0);  // free 0xb0-byte block
    }
    Struct_1412296e0_ctrl* ctrl = (Struct_1412296e0_ctrl*)self_->request;  // src: GUESS (medium) (control block with refcount at +8)
    if (ctrl && _InterlockedExchangeAdd((volatile long*)&ctrl->refCount, -1) == 1)
        ((PolymorphicObject*)ctrl)->DeletingDtor(1);
    ((Struct_1412296e0_a0*)obj)->unk30 = IMovementQueryFlight_vftable;
    IMovementInterface_dtor_15fa0(obj + 6);  // src: GUESS (low)
    IMovementQueryPathFollowing_dtor(obj + 5);  // src: GUESS (low)
    IPipelineStageInterface_dtor(obj + 4);  // src: GUESS (low)
    IPipelineStageInterface_dtor(obj + 3);  // src: GUESS (low)
    MovementAgent_dtor_200c0(obj);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(obj, 0xa8);  // delete this when flag bit 0 set
    return obj;  // src: GUESS (low)
}

// sub_141227d80  name: MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight  // src: FO4_PDB (order: between 141227cd0 and 141227f10; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 360, here 328)
// MovementAgentPathFollowerFlight destructor: vtable reset, releases members, base dtor.
void** MovementAgentPathFollowerFlight::Destruct_141227d80() {
    SKD_FN(141227d80);
    void** obj /* src: GUESS (high) */ = (void**)this;
    MovementAgentPathFollowerFlight* const self_ = (MovementAgentPathFollowerFlight*)obj;  // src: GUESS (low)
    // primary and interface vtables are reset before members are released
    (*(void**)self_) = MovementAgentPathFollowerFlight_vftable;
    self_->__vftable_IMovementPlannerAgent_ = MovementAgentPathFollowerFlight_vftable;
    self_->__vftable_IMovementPathManagerAgent_ = MovementAgentPathFollowerFlight_vftable;
    self_->__vftable_IMovementQueryPathFollowing_ = MovementAgentPathFollowerFlight_vftable;
    self_->__vftable_IMovementQueryFlight_ = MovementAgentPathFollowerFlight_vftable;
    IMovementControllerRegisterInterface* unk98Obj = self_->registerInterface;  // src: GUESS (low)
    if (unk98Obj) {
        // virtual slot 4 on the unk98 object, called twice with different tables
        ((void (*)(void*, void*))(*(IMovementControllerRegisterInterface_vtbl**)unk98Obj)->UnregisterInterface)(unk98Obj, IMovementQueryPathFollowing_TypeString);
        IMovementControllerRegisterInterface* unk98Obj2 = self_->registerInterface;  // src: GUESS (low)
        ((void (*)(void*, void*))(*(IMovementControllerRegisterInterface_vtbl**)unk98Obj2)->UnregisterInterface)(unk98Obj2, IMovementQueryFlight_TypeString);
        self_->registerInterface = 0;
    }
    // releases the two-slot member block at 0x60
    sub_1412295d0(&self_->curve);
    volatile long* refCounted48 = *(volatile long**)&self_->path;  // src: GUESS (low)
    if (refCounted48 && _InterlockedExchangeAdd(refCounted48, -1) == 1) {
        // last reference: clear the pathing task data, then free the 0xB0-byte block
        ((void (*)(MovementControllerAI* self))BSPathingSolution_dtor)((MovementControllerAI*)refCounted48);
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)((void*)refCounted48, 0xb0);
    }
    Struct_141227d80_refCounted40* refCounted40 = (Struct_141227d80_refCounted40*)*(char**)&self_->request;  // src: GUESS (low)
    if (refCounted40 && _InterlockedExchangeAdd((volatile long*)&refCounted40->refCount, -1) == 1)
        ((PolymorphicObject*)refCounted40)->DeletingDtor(1);
    self_->__vftable_IMovementQueryFlight_ = IMovementQueryFlight_vftable;
    ((void (*)(void* a))IMovementInterface_dtor_15fa0)(obj + 6);  // src: GUESS (low)
    ((void (*)(void* a))IMovementQueryPathFollowing_dtor)(obj + 5);  // src: GUESS (low)
    ((void (*)(void* a))IPipelineStageInterface_dtor)(obj + 4);  // src: GUESS (low)
    ((void (*)(void* a))IPipelineStageInterface_dtor)(obj + 3);  // src: GUESS (low)
    ((void (*)(MovementAgent* a))MovementAgent_dtor_200c0)((MovementAgent*)obj);  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}

// sub_141227ed0  name: MovementAgentPathFollowerFlight::GetPipelineStageInterface  // src: FO4_PDB (order: between 141227cd0 and 141227f10; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 63, here 52)
// sub_141227ed0: resolves sub-object pointer at +0x20 or +0x18 by matching type key
// body: MUDCRAB (skyrim/ai/movement/MovementAgentPathFollowerFlight_1227ed0.cpp)
void* MovementAgentPathFollowerFlight::GetPipelineStageInterface_141227ed0(const u64* key) {
    SKD_FN(141227ed0);
    void* result = nullptr;
    if (*key == IMovementPathManagerAgent_StageString)
        result = this ? (void*)&this->__vftable_IMovementPathManagerAgent_ : nullptr;
    else if (*key == IMovementPlannerAgent_StageString)
        result = this ? (void*)&this->__vftable_IMovementPlannerAgent_ : nullptr;
    return result;
}

// sub_141228840  name: MovementAgentPathFollowerFlight::GetDistanceToCurrentGoal  // src: FO4_PDB (MovementAgentPathFollowerFlight::GetDistanceToCurrentGoal, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.726), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141228840: computes clamped remaining time when state (+0x10) == 1
bool MovementAgentPathFollowerFlight::GetDistanceToCurrentGoal(float* remaining /* src: GUESS (medium) */) {
    SKD_FN(141228840);
    const Struct_141228840_a1* follower = (const Struct_141228840_a1*)this;
    int state = follower->state;
    bool result = (state == 1);
    *remaining = 0.0f;
    if (state == 1)
    {
        float val = follower->goalDistance - (follower->startDistance + follower->travelledDistance);
        *remaining = val;
        if (val < 0.0f)
            *remaining = 0.0f;
    }
    return result;
}

// sub_141228eb0  name: MovementAgentPathFollowerFlight::ProcessUpdate  // src: LE_MAP (?ProcessUpdate@MovementAgentPathFollowerFlight@@AAEXABUMovementPlannerUpdateDataSmallDelta@@AAVMovementPlannerAgentReturnDataSmallDelta@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Per-frame update: advances a1[0x3C] by dt*scale, steps a 3-vector via sub_141228b80 when the threshold is crossed, normalizes it, and writes a 5-float result (1.0, -pitch, 0, yaw, dt-derived).
void MovementAgentPathFollowerFlight::ProcessUpdate(float* scale /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(141228eb0);
    Struct_141228eb0_out* out /* src: GUESS (medium) */ = (Struct_141228eb0_out*)out__p;
    IMovementState* host = (IMovementState*)(*(void**)&this->movementState);  // src: GUESS (low)
    float dt = host->DoGetMovementSpeed();  // src: GUESS (medium)
    Vec3 dir = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    Vec3 step = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    ((IMovementState*)host)->GetDirectionVector((long long)&dir, 0);
    if (this->path && dt != 0.0f) {
        void* stepper = (void*)this->movementState;  // src: GUESS (low)
        step.x = 0.0f;
        step.y = 0.0f;
        step.z = 0.0f;
        ((IMovementState*)stepper)->DoGetLocation((clib::NiPoint3*)&step);
        float delta = dt * *scale;  // src: GUESS (medium)
        float accum = delta + this->stateCurveDistanceTraveled;  // src: GUESS (medium)
        this->stateCurveDistanceTraveled = accum;
        float threshold = ((float (*)(const void* self))BSBezierCurve_QApproximateLength)(&this->curve);  // src: GUESS (medium)
        if (accum >= threshold || !this->curPathNodeIndex) {
            if (this->curPathNodeIndex) {
                int count = this->curve.size;  // src: GUESS (medium)
                if (count) {
                    float* cur = (float*)this->request;  // src: GUESS (low)
                    float* keys = (float*)this->curve.data;  // src: GUESS (low)
                    long long keyIdx = 3LL * (unsigned)(count - 1);  // src: GUESS (low)
                    if (cur[0x16] == keys[keyIdx] && cur[0x17] == keys[keyIdx + 1] && cur[0x18] == keys[keyIdx + 2]) {
                        this->followState = 2;
                    }
                }
            }
            this->stateCurveDistanceTraveled = accum - delta;
            this->NextCurve((const float*)&step, (const float*)&dir);
            this->stateCurveDistanceTraveled = delta + this->stateCurveDistanceTraveled;
        }
        float accumNow = this->stateCurveDistanceTraveled;  // src: GUESS (medium)
        ((void (*)(const void* self, float t, void* out))KeyframeTrack_GetDeltaAtTime)(&this->curve, accumNow, &dir);
        float lenSq = (dir.y * dir.y + dir.x * dir.x) + dir.z * dir.z;  // src: GUESS (high)
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (high)
        if (len <= 0.000001f) {
            dir.x = 0.0f;
            dir.y = 0.0f;
            dir.z = 0.0f;
        } else {
            float invLen = 1.0f / len;  // src: GUESS (high)
            dir.x = dir.x * invLen;
            dir.y = dir.y * invLen;
            dir.z = dir.z * invLen;
        }
    }
    float aux = IMovementState_NormalizeSpeed((void*)this->movementState, dt);  // src: GUESS (low)
    float dy = dir.y;  // src: GUESS (medium)
    float dx = dir.x;  // src: GUESS (medium)
    *(unsigned*)out = 0x3F800000u;
    out->pitch = -atan2f_a996c(dir.z, _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx))));
    ((unsigned*)out)[2] = 0u;
    out->yaw = atan2f_a996c(dx, dy);
    out->aux = aux;
}

// sub_141229100  name: MovementAgentPathFollowerFlight::ProcessFollowingVirtualPath  // src: LE_MAP (?ProcessFollowingVirtualPath@MovementAgentPathFollowerFlight@@AAEXABUMovementPlannerUpdateDataLargeDelta@@AAVMovementPlannerAgentReturnDataLargeDelta@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_141229100: advances path follower along 0x38-byte waypoints and dispatches a movement event.
void MovementAgentPathFollowerFlight::ProcessFollowingVirtualPath(float* deltaTime /* src: GUESS (medium) */) {
    SKD_FN(141229100);
    Struct_141229100_a1* follower = (Struct_141229100_a1*)this;
    Struct_141229100_st* state = follower->request;
    if (state->movementParameters == nullptr) {
        RefPtr tmp;
        void* ctrl = follower->movementState;
        (*(void (__fastcall**)(void*, RefObj**))(*(char**)ctrl + 0x70))(ctrl, &tmp.p);
        Struct_141229100_st* st = follower->request;
        RefObj* old = (RefObj*)st->movementParameters;
        RefObj* cur = tmp.p;
        if (cur != old) {
            if (cur) cur->AddRef();
            st->movementParameters = cur;
            if (old) old->Release();
        }
    }

    RefObj* speedObj = (RefObj*)(follower->request)->movementParameters;  // src: GUESS (confidence: low) (read off the code: member Struct_141229100_st)
    void** ctrl = (void**)follower->movementState;
    float baseSpeed = (*(float (__fastcall**)(RefObj*))(speedObj->vtbl)->unk08)(speedObj);
    float dist = IMovementState_DenormalizeSpeed(ctrl, baseSpeed) * (*deltaTime);

    if (dist <= 0.0f) return;

    Struct_141229100_pathData* path = follower->path;
    if (follower->curPathNodeIndex >= (unsigned int)(path->pathNodeCount - 1)) return;

    Vec3_141229100 pos;
    *(uint64_t*)&pos.x = 0;
    pos.z = 0.0f;
    void* ctrl1 = follower->movementState;
    (*(void (__fastcall**)(void*, Vec3_141229100*))(*(char**)ctrl1 + 0x18))(ctrl1, &pos);

    Vec3_141229100 rot;
    *(uint64_t*)&rot.x = 0;
    rot.z = 0.0f;
    void* ctrl2 = follower->movementState;
    (*(void (__fastcall**)(void*, Vec3_141229100*))(*(char**)ctrl2 + 0x20))(ctrl2, &rot);

    Vec3_141229100 dir;
    dir.x = NiPoint3_ZERO;
    dir.y = g_HighProcessData_ctor_float;
    dir.z = g_HighProcessData_ctor_float_2;

    Struct_141229100_pathData* pathData = follower->path;
    unsigned int idx = follower->curPathNodeIndex;
    float eps = kFloat_1em6_copy2;
    float one = kFloat_1_copy10;
    float curZ = pos.z;
    float curY = pos.y;
    float curX = pos.x;

    float segLen;
    float dx, dy, dz;

    for (;;) {
        char* elems = (char*)&pathData->elems;
        if (pathData->nodeCapacity >= 0) {
            elems = (char*)pathData->elems;
        }
        ++idx;
        float* wp = (float*)(elems + (size_t)idx * 0x38);  // src: GUESS (confidence: low) (read off the code: wp -> float*)
        float wpX = wp[0];
        float wpY = wp[1];
        float wpZ = wp[2];

        dz = wpZ - curZ;
        dy = wpY - curY;
        dx = wpX - curX;

        float lenSq = (dy * dy + dx * dx) + dz * dz;
        segLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));

        if (segLen > eps) {
            float inv = one / segLen;
            dx *= inv;
            dir.x = dx;
            dy *= inv;
            dir.y = dy;
            dz *= inv;
            dir.z = dz;
        } else {
            dx = 0.0f;
            dir.x = 0.0f;
            dy = 0.0f;
            dir.y = 0.0f;
            dz = 0.0f;
            dir.z = 0.0f;
            segLen = 0.0f;
        }

        if (dist <= segLen) {
            pos.x = curX + dx * dist;
            pos.y = curY + dy * dist;
            pos.z = curZ + dz * dist;
            break;
        }

        curX = wpX;
        pos.x = wpX;
        curY = wpY;
        pos.y = wpY;
        curZ = wpZ;
        pos.z = wpZ;
        dist -= segLen;
        follower->curPathNodeIndex = idx;

        if (idx == (unsigned int)(pathData->pathNodeCount - 1)) {
            follower->followState = 2;
            break;
        }
        if (dist <= 0.0f) {
            break;
        }
    }

    if (segLen > kFloat_0p1) {
        typedef float (__fastcall* FnVecToFloat)(char*);
        rot.z = ((FnVecToFloat)(void*)&MovementUtils_ComputeHeadingFromVector)((char*)&dir);
        rot.x = MovementUtils_ComputePitchFromVector((char*)&dir);
    }

    void* sinkSrc = follower->registerInterface;
    if (!sinkSrc) return;

    void* sink = (*(void* (__fastcall**)(void*, char*))(*(char**)sinkSrc + 0x18))(sinkSrc, IMovementMessageInterface_TypeString);
    if (!sink) return;

    RefPtr evPtr;
    MovementMessageWarpToLocation* mem = (MovementMessageWarpToLocation*)(EventObj::operator new(0x50));
    if (mem) {
        Struct_141229100_pathData* pData = follower->path;
        char* elems = (char*)&pData->elems;
        if (pData->nodeCapacity >= 0) {
            elems = (char*)pData->elems;
        }
        Opaque_141229100_ref* ref = (Opaque_141229100_ref*)BSPathingLocation_GetCell(elems + (size_t)(follower->curPathNodeIndex) * 0x38);
        TempArg temp(&pos, (char*)ref);
        RefObj* created = (RefObj*)mem->Construct_141217c00(temp.buf, (int*)&rot);
        evPtr.p = created;
        if (created) created->AddRef();
    }

    {
        RefPtr argPtr(evPtr.p);
        ((void (*)(void*, RefObj**))((const IMovementMessageInterface_vtbl*)(*(char**)sink))->PostMessage)(sink, &argPtr.p);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

// sub_141227ff0  name: MovementAgentPathFollowerFlight::GetName  // src: GUESS (confidence: medium) (thread-safe static init of a BSFixedString holding "Path Follower Flight", returned by reference)
// sub_141227ff0: thread-safe static init of "Path Follower Flight" singleton with TLS fast path and atexit dtor
// static
char** MovementAgentPathFollowerFlight::GetName() {
    SKD_FN(141227ff0);
    // fast path: guard already past init for this thread's TLS slot
    if (MovementAgentPathFollowerFlight_GetName_guard <= *(int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x2A08))
        return (char**)MovementAgentPathFollowerFlight_GetName_static_data;
    crt_Init_thread_header(&MovementAgentPathFollowerFlight_GetName_guard);
    if (MovementAgentPathFollowerFlight_GetName_guard != -1)
        return (char**)MovementAgentPathFollowerFlight_GetName_static_data;
    try {
        BSFixedString_ctor_b0f90(MovementAgentPathFollowerFlight_GetName_static_data, "Path Follower Flight");
        try { crt_atexit(dtor_1417b74e0); } catch (...) { throw; }
        crt_Init_thread_footer(&MovementAgentPathFollowerFlight_GetName_guard);
    } catch (...) {
        throw;
    }
    return (char**)MovementAgentPathFollowerFlight_GetName_static_data;
}

// sub_1415741d0  name: MovementAgentPathFollowerFlight::MovementAgentPathFollowerFlight  // src: GUESS (confidence: medium) (Constructor returning self, initializing two sub-objects at +0x0 and +0x18; folder class owns it)
// Constructor for two (u64,u32 | u32) record pairs at +0x0/+0x10 and +0x18/+0x28; returns this.
char* MovementAgentPathFollowerFlight::Construct_1415741d0() {
    SKD_FN(1415741d0);
    char* self /* src: GUESS (high) */ = (char*)this;
    char* volatile cur = self;  // src: GUESS (medium) last-initialised pair pointer, kept volatile
    CALL(BSTArrayHeapAllocator_ctor(self));  // src: GUESS (low)
    CALL(BSTArrayBase_ctor(self + 0x10));  // src: GUESS (low)
    char* pair2 = self + 0x18;  // src: GUESS (medium) second record pair at +0x18
    cur = pair2;
    CALL(BSTArrayHeapAllocator_ctor(pair2));
    CALL(BSTArrayBase_ctor((char*)&((MovementAgentPathFollowerFlight*)pair2)->movementState));
    return self;  // src: GUESS (low)
}
