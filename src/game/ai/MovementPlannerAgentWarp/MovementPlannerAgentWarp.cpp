// MovementPlannerAgentWarp: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPlannerAgentWarp.h
#include "types/IMovementMessageInterface.h"
#include "pathing_avoid_node.h"
#include "types/IMovementState.h"
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include "types/Actor.h"
#include "types/ActorState.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/Struct_1407a9f20.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include "types/BSPathingRequest.h"
#include "types/Character.h"
#include "types/MemoryManager.h"
#include "types/MovementPlannerAgent.h"
#include <intrin.h>
#include <windows.h>
#include "types/MovementPlannerAgentWarp.h"
#include "types/MovementControllerAI.h"
#include <stdint.h>
#include "types/MovementControllerNPC.h"
#include "types/TESForm.h"
#include "types/MovementMessageWarpToLocation.h"
#include "types/NiCamera.h"
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include "types/MovementAvoidanceManager.h"
#include "types/PathingRequest.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "win_macro_names.h"
#include "types/Struct_1411f2e50.h"
#include "types/Struct_140650a90.h"

namespace {
// Struct_relObj_1407a9f20_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relObj_1407a9f20_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_relArr_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relArr_a0 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
};
}

namespace {
// Struct_1407aa870_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1407aa870_a0 {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
}

namespace {
// Struct_1407a8fe0_AllocRC_obj: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1407a8fe0_AllocRC_obj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x14];
    unsigned char unk20[0x8];           // 20
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_1407a8fe0_AllocRC_obj) == 0x30, "Struct_1407a8fe0_AllocRC_obj layout");
}

namespace {
// Struct_1407a8fe0_ChooseLocation_warpLocation: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407a8fe0_ChooseLocation_warpLocation {
    unsigned char _pad_0[0x28];
    unsigned short unk28;  // 28
};
static_assert(sizeof(Struct_1407a8fe0_ChooseLocation_warpLocation) == 0x2A, "Struct_1407a8fe0_ChooseLocation_warpLocation layout");
}

namespace {
// Struct_1407a8fe0_ValueOf_setting: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407a8fe0_ValueOf_setting {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_1407a8fe0_ValueOf_setting) == 0xC, "Struct_1407a8fe0_ValueOf_setting layout");
}

namespace {
}

namespace {
}

namespace {
}

namespace {
}

// Opaque_1407a9d30_guardLock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407a9d30_guardLock;

namespace {
}

namespace {
}

namespace {
}

namespace {
}
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char DAT_141931dc8[];
extern "C" char DAT_141931e38[];
extern "C" char DAT_141931e60[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
// Allocates a 0x30-byte refcounted object with refcount 0; returns null on failure.
__forceinline char* AllocRC(void) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1407a8fe0_AllocRC_obj* obj = (Struct_1407a8fe0_AllocRC_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
    if (obj) {
        *(int*)obj = 0;
        obj->unk08 = 0x80000000;
        BSTArrayBase_ctor((char*)obj->unk20);  // src: GUESS (low)
        obj->unk28 = 0;
        return (char*)obj;  // src: GUESS (low)
    }
    return 0;
}
}
extern "C" char DAT_14324fe60[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned char Actor_IsInDialoguewithPlayer(char* self);  // 140672e00
extern "C" void MovementPlannerAgentWarp_ResetStateToIdle(MovementPlannerAgentWarp* self);  // 1407aa5f0
extern "C" char* Main_WorldRootCamera();  // 14065c480
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* MovementMessageWarpToLocation_ctor_17c00(MovementMessageWarpToLocation* self, void* src, int* v);  // 141217c00
extern "C" char* MovementAvoidBoxResult_Init(char* a);  // 1411f29d0
extern "C" bool BSActorPathingMessageQueue_TryPop(char* self, void* arg);  // 1411f2cc0
extern "C" char BSActorPathingMessageQueue_Push(char* self, void* p);  // 1411f2ab0
extern "C" unsigned char BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" unsigned char BSPathingLocation_HasNavMeshData(char* a);  // 1411b7080
extern "C" int BSPathingSolution_FindPointOnPath(void* self, float sampleParam, float a3, bool a4, long long a5, long long a6, float a7);  // 1411d8c20
extern "C" unsigned* BSPathingLocation_ctor_b6950(unsigned* self, unsigned* point, long long param_3, long long param_4);  // 1411b6950
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self) throw(...);  // 1411b6ab0
extern "C" unsigned long long BSPathingLocation_GetBestNavMeshInfo(char* a);  // 1411b6dc0
extern "C" bool BSNavmeshInfo_GetNavMesh(char* self, char** out);  // 1411eaa10
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(long long self, unsigned short triIndex, float* query, float* outHeight);  // 1411e3a50
extern "C" void NiCamera_ScreenSpaceBoundBoundNoClip(NiCamera* world, float* a, float* b, float* c, float eps);  // 140ef0970
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* p, unsigned long long size) throw(...);  // 1415a743c
extern "C" unsigned char DAT_1420b81e8;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_1420b8228[];
extern "C" char DAT_1420b8240[];
extern "C" char DAT_143350a40[];
namespace {
struct SpinGuard {
    volatile long* lock;
    __forceinline SpinGuard(volatile unsigned long* l) { BSAutoLock_BSSpinLock_ctor((void**)&lock, l); }
    __forceinline ~SpinGuard() {
        volatile long* v = lock;
        if (v) {
            _mm_lfence();
            if ((unsigned long)v[0] == GetCurrentThreadId()) {
                if (v[1] == 1) {
                    v[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&v[1], 0, 1);
                } else {
                    _InterlockedDecrement(&v[1]);
                }
            }
        }
    }
};

struct NavPos {  // 0x2c-byte record, intrusive ref at +0x20 (ctor sub_1411b65c0, dtor sub_1411b6ab0)
    char d[0x30];
    __forceinline NavPos() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~NavPos() { BSPathingLocation_dtor_b6ab0(this); }
};

struct Holder {  // 16-byte path holder (ctor sub_1411f29d0): {u32 id = -1, pad, 0xb0-byte refcounted object*}
    unsigned id;
    unsigned pad;
    char* ref;
};

__forceinline void relObj(BSNavmesh* o) {
    if (o && _InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1)
        ((PolymorphicObject*)o)->DeletingDtor(1);
}
__forceinline void relPath(char* p) {  // 0xb0-byte object, refcount at +0
    if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
        BSPathingSolution_dtor(p);
        operator_delete_sized(p, 0xb0);
    }
}
}
extern "C" int PathingRequestStopMoving_GetClassType();  // 1404f96b0
namespace {
struct LockGuard {
    void* p;
    __forceinline LockGuard(char* lock) { BSAutoLock_BSSpinLock_ctor(&p, (volatile unsigned long*)lock); }
    ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)p)->owningThread == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)p)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)p)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)p)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)p)->lockCount);
                }
            }
        }
    }
};
}
namespace {
struct OwnerLock {
    volatile long owner;
    volatile long count;
};
}
extern "C" void BSPathingLocation_Write(void* self, PathingStreamSaveGame* arg);  // 1411b8320
extern "C" void BSPathingLocation_Read(void*, PathingStreamLoadGame*);  // 1411b81e0
extern "C" void BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580(char* a);  // 1411b7580
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArray_dtor_6cf60(void* self);  // 14046cf60
extern "C" void EHVectorConstructorIterator(void* arr, unsigned long long size, long long count, void (*ctor)(void*), void (*dtor)(void*));  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* arr, unsigned long long size, int count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl MovementPlannerAgentWarp_ctor_aa7a0(void*);  // 1407aa7a0
extern "C" void __cdecl EmptyFunction_aa810(void*);  // 1407aa810
extern "C" unsigned char sub_140673b20(char* a);
extern "C" unsigned char Actor_DoesSwim(char* a);  // 140673b00
extern "C" void BSPathingRequest_SetActorLockData(char* self, char* arg);  // 1411cbe20
extern "C" void* DAT_14324f0a8;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
namespace {
struct NavPos_1407a9f20 {  // 0x2c-byte record, intrusive ref at +0x20
    char d[0x30];
};
struct HeapFunctor {
    void* vt;
    char* arr;
};
struct QueryItem {
    char d[0x2c];
};

__forceinline void relObj_1407a9f20(char* obj) {  // refcount at +8, virtual deleting dtor in slot 0
    if (obj && _InterlockedExchangeAdd((volatile long*)&((Struct_relObj_1407a9f20_a0*)obj)->unk08[0], -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}
__forceinline void relPath_1407a9f20(char* holder) {  // 0xb0-byte object, refcount at +0  // src: GUESS (medium)
    if (holder && _InterlockedExchangeAdd((volatile long*)holder, -1) == 1) {
        BSPathingSolution_dtor(holder);
        operator_delete_sized(holder, 0xb0);
    }
}
__forceinline void relArr(char* wrapper) {  // 0x20-byte array wrapper, refcount at +0x18  // src: GUESS (medium)
    if (wrapper && _InterlockedExchangeAdd((volatile long*)&((Struct_relArr_a0*)wrapper)->unk18[0], -1) == 1) {
        BSTArray_dtor_6cf60(wrapper);
        operator_delete_sized(wrapper, 0x20);
    }
}
}
extern "C" char DAT_141931da0[];
extern "C" void ReleaseRefCountedArrayElements(int* self) throw(...);  // 14071c030
extern "C" void IMovementInterface_dtor_15fa0(void** a) throw(...);  // 141215fa0
namespace {
// Struct_1407a9150_ref_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a9150_ref_a {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int elements;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a9150_ref_a) == 0xC, "Struct_1407a9150_ref_a layout");
}
namespace {
// Struct_1407a9150_ref_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a9150_ref_b {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int elements;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a9150_ref_b) == 0xC, "Struct_1407a9150_ref_b layout");
}
extern "C" void* MovementPlannerAgent_dtor(MovementPlannerAgent* p);  // 141226660
namespace {
// Struct_1407a9a10_unk70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a9a10_unk70 {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x8];  // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407a9a10_unk70) == 0xC8, "Struct_1407a9a10_unk70 layout");
}
namespace {
// Struct_1407a9a10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a9a10_self {
    unsigned char _pad_0[0x8];
    unsigned char lastFailureLocation[0x68];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_1407a9a10_unk70* actor;      // 70  src: GUESS (medium)
    unsigned char backwardSolution[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char forwardSolution[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int state;                          // 90  src: GUESS (low)
    unsigned int pathFailureCount;                 // 94  src: GUESS (medium)
    unsigned char lock[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a9a10_self) == 0xA0, "Struct_1407a9a10_self layout");
}
namespace {
// Struct_1407a9a10_targetRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a9a10_targetRef {
    void* pathingRequest;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a9a10_targetRef) == 0x8, "Struct_1407a9a10_targetRef layout");
}
namespace {
struct Rec {
    char data[0x38];
    __forceinline Rec();
    __forceinline ~Rec();
};
}
extern "C" Struct_140650a90* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" long long BSPathingLocation_IsCloseTo(void* self, void* aOtherLoc, float afTolerance);  // 1411b81a0
extern "C" bool BSPathManager_BuildPath(Struct_1411f2e50* self, char** src, char** dst, bool immediate);  // 1411f30e0
extern "C" bool MovementPlannerAgentWarp_BuildBackwardRequest(char* self, void* requestOut, void* forward, void* pathHolder);  // 1407a9f20
extern "C" bool MovementPlannerAgentWarp_BuildForwardRequest(char* self, void* outRef, void* source);  // 1407aa3f0
extern "C" unsigned int DAT_1420b8200;
extern "C" float DAT_1420b8260;
namespace {
__forceinline Rec::Rec() {
    ((void (*)(Rec* self))BSPathingLocation_ctor_b65c0)(this);
}
__forceinline Rec::~Rec() {
    ((void (*)(Rec* self))BSPathingLocation_dtor_b6ab0)(this);
}

struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* v = lock;
        if (v) {
            _mm_lfence();
            if ((DWORD)v[0] == GetCurrentThreadId()) {
                if (v[1] == 1) {
                    v[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&v[1], 0, 1);
                } else {
                    _InterlockedDecrement(&v[1]);
                }
            }
        }
    }
};

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct NiPointer {
    RefObj* p;
    __forceinline NiPointer() : p(nullptr) {}
    __forceinline ~NiPointer() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

// sub_1407a8fe0  name: MovementPlannerAgentWarp::MovementPlannerAgentWarp  // src: FO4_PDB (MovementPlannerAgentWarp::MovementPlannerAgentWarp, vtref sim 0.79)
// locals: src: GUESS (confidence: medium) (named from their use)
// MovementPlannerAgentWarp ctor: base/member init, two refcounted 0x30-byte allocations, zeroed tail fields.
MovementPlannerAgentWarp* MovementPlannerAgentWarp::Construct_1407a8fe0() {
    SKD_FN(1407a8fe0);
    try {
        this->Construct();
        (*(void**)this) = MovementPlannerAgentWarp_vftable;
        this->__vftable_IMovementPlannerAgent_ = MovementPlannerAgentWarp_vftable_IMovementPlannerAgent;
        (*(void**)&static_cast<IMovementSetWarp&>(*this)) = MovementPlannerAgentWarp_vftable_IMovementSetWarp;
        BSPathingLocation_ctor_b65c0(&this->lastFailureLocation[0]);
        BSPathingLocation_ctor_b65c0(&this->warpLocation[0]);
        *(int*)&this->warpTimer = 0;  // float field zeroed as raw bits
        this->actor = nullptr;
        char* backwardQueue = AllocRC();  // src: GUESS (medium)
        this->backwardPathQueue = backwardQueue;
        if (backwardQueue)
            _InterlockedIncrement((volatile long*)backwardQueue);
        char* rcA0 = AllocRC();  // src: GUESS (medium)
        this->forwardPathQueue = rcA0;
        if (rcA0)
            _InterlockedIncrement((volatile long*)rcA0);
        this->registerInterface = nullptr;
        *(long long*)&this->state = 0;
        this->lock = 0;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1407a9260  name: MovementPlannerAgentWarp::RegisterWithController  // src: LE_MAP (?RegisterWithController@MovementPlannerAgentWarp@@UAEXAAVIMovementControllerRegisterInterface@@@Z, matched by vtable slot 0x4 of MovementPlannerAgentWarp)
// sub_1407a9260: stores a2 at a1 + 0xA8 and tail-calls a2->vtbl[1](a2, &DAT_14324fe60, a1 + 0x20)
uintptr_t MovementPlannerAgentWarp::RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */) {
    SKD_FN(1407a9260);
    // stores the controller in the A8 slot, then hands off to its slot-1 method
    *(void**)&this->registerInterface = controller;
    return ((uintptr_t (*)(void*, void*, void*))(*(MovementControllerAI_vtbl**)(controller))->RegisterInterface)(controller, IMovementSetWarp_TypeString, &(*(void**)&static_cast<IMovementSetWarp&>(*this)));
}

// sub_1407a9290  name: MovementPlannerAgentWarp::UnregisterWithController  // src: LE_MAP (?UnregisterWithController@MovementPlannerAgentWarp@@UAEXXZ, matched by vtable slot 0xa of MovementPlannerAgentWarp)
long long MovementPlannerAgentWarp::ReleaseController() {
    SKD_FN(1407a9290);
    s64 ret;  // src: GUESS (low)
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium)
    if (controller) {
        // slot 4 call on the held controller, then clear the pointer
        ret = ((long long (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementSetWarp_TypeString);
        this->registerInterface = nullptr;
    }
    return ret;  // src: GUESS (low)
}

// sub_1407a92d0  name: MovementPlannerAgentWarp::Init  // src: LE_MAP (?Init@MovementPlannerAgentWarp@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x7 of MovementPlannerAgentWarp)
// sub_1407a92d0: vtable key lookup on self->+0x10; stores match (byte[+0x1a]==0x3e) into self->+0x90, returns lookup result
TESForm* MovementPlannerAgentWarp::UpdateTargetCharacter() {
    SKD_FN(1407a92d0);
    void* heldObj = (void*)this->movementState;  // src: GUESS (medium) (object held at +0x10, dispatched via vtable)
    unsigned key = ((IMovementState*)heldObj)->DoGetNumericID();  // src: GUESS (low) (key returned by vtable slot 1)
    TESForm* form = TESForm_GetFormByNumericID(key);  // TESForm::LookupByID  // src: GUESS (medium) (form found by key)
    if (form) {
        TESForm* match = 0;  // src: GUESS (medium) (form if its type byte is 0x3e, else null)
        if (form->formType == 0x3e)
            match = form;
        this->actor = (Character*)match;
    }
    return form;  // src: GUESS (low)
}

namespace warp_update {

const int kSecondBase = 0x18;
enum State { kIdle = 0,
             kWaitingForPaths = 2,
             kWaitingToWarp = 3,
             kPausing = 4 };  // src: GUESS (high) (what is done in them)

struct Solution {  // BSPathingSolution; src: FO4_PDB (the names)
    struct VirtualNode {
        clib::NiPoint3 location;
        char unk0C[0x2C];
    };
    volatile long refCount;
    unsigned int unk04;
    int virtualNodesCapacity;  // the highest bit: they are inside
    unsigned int unk0C;
    union {
        VirtualNode* virtualNodes;
        char inside[0x78];
    };
    int firstLoadedVirtualNode;
    int lastLoadedVirtualNode;
    void* nodes;
    unsigned int nodesCapacity;
    unsigned int unk9C;
    unsigned int numNodes;
    __forceinline const VirtualNode* VirtualNodes() const { return virtualNodesCapacity >= 0 ? virtualNodes : (const VirtualNode*)inside; }
};
static_assert(sizeof(Solution::VirtualNode) == 0x38, "retail layout");
static_assert(offsetof(Solution, firstLoadedVirtualNode) == 0x88 && offsetof(Solution, numNodes) == 0xA0, "retail layout");

struct PathResult {
    unsigned int isFound;  // src: GUESS (medium)
    unsigned int unk04;
    Solution* path;
    __forceinline PathResult() { MovementAvoidBoxResult_Init((char*)this); }
    __forceinline ~PathResult() { relPath((char*)path); }
};

// A setting object: the value is behind the vtable
__forceinline float ValueOf(Struct_1407a8fe0_ValueOf_setting* setting) { return setting->unk08; }

__forceinline bool IsOnMesh(void* location) {
    return BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)location) && BSPathingLocation_HasNavMeshData((char*)location);
}

__forceinline void ChooseLocation(MovementPlannerAgentWarp* agent, const PathResult& forward, const PathResult& backward) {
    agent->state = kIdle;
    NavPos here;
    ActorState* const actorState = static_cast<ActorState*>((Actor*)agent->actor);
    ((void (*)(ActorState*, NavPos*))(*(const ActorState_vtbl**)actorState)->DoGetPathingLocation)(actorState, &here);
    if (forward.isFound && IsOnMesh(&here))
        return;  // they can get out by themselves
    const Solution* const path = backward.path;
    if (path->firstLoadedVirtualNode < 0)
        return;
    clib::NiPoint3 place = path->VirtualNodes()[path->firstLoadedVirtualNode].location;
    if (path->numNodes > 1) {
        long long unk = 0;
        const float last = (float)(unsigned long long)(path->numNodes - 1);
        BSPathingSolution_FindPointOnPath((void*)path, last, ValueOf((Struct_1407a8fe0_ValueOf_setting*)Setting_fWarpPathOffset_Pathfinding), false, (long long)&unk, (long long)&place, 1.0f);
    }
    {
        char resolved[0x30];
        BSPathingLocation_assign(agent->warpLocation, BSPathingLocation_ctor_b6950((unsigned*)resolved, (unsigned*)&place, (long long)&here, 0));
        BSPathingLocation_dtor_b6ab0(resolved);
    }
    BSNavmesh* navmesh = nullptr;
    if (IsOnMesh(agent->warpLocation) && BSNavmeshInfo_GetNavMesh((char*)BSPathingLocation_GetBestNavMeshInfo((char*)agent->warpLocation), (char**)&navmesh)) {
        const unsigned short triangle = ((Struct_1407a8fe0_ChooseLocation_warpLocation*)agent->warpLocation)->unk28;
        BSNavmesh_ComputeTriangleZForLocation((long long)navmesh, triangle, &place.x, &place.z);
    }
    agent->warpTimer = ValueOf((Struct_1407a8fe0_ValueOf_setting*)Setting_fWarpMaxTime_Pathfinding);
    agent->state = kWaitingToWarp;
    relObj(navmesh);
}

// Would the actor be seen at the new place?
__forceinline bool IsOnScreen(MovementPlannerAgentWarp* agent) {
    const clib::NiPoint3& place = *(const clib::NiPoint3*)agent->warpLocation;
    const float radius = ((IMovementState*)((MovementPlannerAgentWarp*)agent)->movementState)->DoGetMovementRadius();
    float bound[4] = {place.x, place.y, place.z + radius, radius};
    clib::NiPoint3 least = {NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2};
    clib::NiPoint3 most = least;
    NiCamera_ScreenSpaceBoundBoundNoClip((NiCamera*)Main_WorldRootCamera(), bound, &least.x, &most.x, 1e-5f);
    if (least.x >= 1.0f || least.y >= 1.0f || least.z >= 1.0f)
        return false;
    return most.x > -1.0f && most.y > -1.0f && most.y > 0.0f;  // y twice, not z: so in retail
}

struct MessagePointer {  // BSTSmartPointer<MovementMessage>
    MovementMessageWarpToLocation* p;
    __forceinline explicit MessagePointer(MovementMessageWarpToLocation* message) : p(message) {
        if (p)
            _InterlockedIncrement((volatile long*)&p->_refCount);
    }
    __forceinline ~MessagePointer() { relObj((BSNavmesh*)p); }
};

__forceinline void Warp(MovementPlannerAgentWarp* agent) {
    clib::NiPoint3 angle = {0.0f, 0.0f, 0.0f};
    static_cast<ActorState*>((Actor*)agent->actor)->DoGetEulerAngles(&angle);
    auto* const interfaces = (IMovementControllerRegisterInterface*)agent->registerInterface;
    void* const receiver = interfaces ? (void*)interfaces->GetInterface_3(IMovementMessageInterface_TypeString) : nullptr;
    if (!receiver)
        return;
    void* const memory = MemoryManager_Allocate_0b9f0(0x50);
    typedef MovementMessageWarpToLocation Message;
    const MessagePointer message(memory ? (Message*)MovementMessageWarpToLocation_ctor_17c00((Message*)memory, agent->warpLocation, (int*)&angle) : nullptr);
    MessagePointer sent(message.p);
    ((void (*)(void*, warp_update::MessagePointer*))(*(const IMovementMessageInterface_vtbl**)receiver)->PostMessage)(receiver, &sent);  // class: GUESS (confidence: medium) (read, not recorded)
}

}  // namespace warp_update

// sub_1407a9400  name: MovementPlannerAgentWarp::UpdateSmallDelta  // src: LE_MAP (?UpdateSmallDelta@MovementPlannerAgentWarp@@UAEXABUMovementPlannerUpdateDataSmallDelta@@AAVMovementPlannerAgentReturnDataSmallDelta@@@Z, matched by vtable slot 0x2 of MovementPlannerAgentWarp (+0x18))
// Somebody who follows the player and is stuck is put somewhere else on the way, when nobody looks. First two ways are looked for, one to the player and one back;
// then a place on the one from the player is chosen, out of sight; and as soon as the actor is not on the screen, or has waited long enough, they are moved.
// locals: src: GUESS (confidence: high) (named from their use)
void MovementPlannerAgentWarp::UpdateSmallDelta(float* deltaTime /* src: GUESS (high) */) {
    SKD_FN(1407a9400);
    using namespace warp_update;
    // The function belongs to the second base class: `this` is there, not at the beginning.
    MovementPlannerAgentWarp* const agent = (MovementPlannerAgentWarp*)((char*)this - kSecondBase);
    const SpinGuard guard((volatile unsigned long*)&agent->lock);
    if (!agent->actor || !bWarpOnConsecutiveFailures_Pathfinding) return;
    if (agent->state != kIdle && Actor_IsInDialoguewithPlayer((char*)agent->actor)) MovementPlannerAgentWarp_ResetStateToIdle(agent);

    switch (agent->state) {
    case kWaitingForPaths: {
        PathResult backward, forward;
        const bool hasBackward = BSActorPathingMessageQueue_TryPop((char*)agent->backwardPathQueue, &backward);
        const bool hasForward = BSActorPathingMessageQueue_TryPop((char*)agent->forwardPathQueue, &forward);
        if (hasBackward && hasForward)
            ChooseLocation(agent, forward, backward);
        else if (hasBackward)
            BSActorPathingMessageQueue_Push((char*)agent->backwardPathQueue, &backward);  // back into the queue, until both are there
        else if (hasForward)
            BSActorPathingMessageQueue_Push((char*)agent->forwardPathQueue, &forward);
        break;
    }
    case kWaitingToWarp: {
        const bool isPlaceVisible = IsOnScreen(agent);
        agent->warpTimer -= *deltaTime;
        const unsigned char kUnk7 = 7;
        const bool mayBeSeen = (agent->actor->visibilityFlags & kUnk7) == kUnk7 || isPlaceVisible;
        if (mayBeSeen && agent->warpTimer > 0.0f) break;
        Warp(agent);
        agent->state = kIdle;
        break;
    }
    case kPausing:
        if (agent->warpTimer > 0.0f) agent->warpTimer -= *deltaTime;
        break;
    }
}

// sub_1407a9c80  name: MovementPlannerAgentWarp::OnNewPath  // src: LE_MAP (?OnNewPath@MovementPlannerAgentWarp@@UAEXABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x2 of MovementPlannerAgentWarp (+0x20))
// Recursive-lock-guarded virtual query; bumps state 3->4 when owner id differs, then releases the guard.
unsigned long MovementPlannerAgentWarp::OnNewPath(void** aspRequest /* name src: FO4_PDB */) {
    SKD_FN(1407a9c80);
    // `this` is the IMovementSetWarp sub-object at +0x20 (retail: MovementPlannerAgentWarp's vtable for IMovementSetWarp, slot 0x2); the object is `outer`
    MovementPlannerAgentWarp* outer = reinterpret_cast<MovementPlannerAgentWarp*>(reinterpret_cast<char*>(this) - 0x20);
    MovementPlannerAgentWarp* a1 = this;
    LockGuard g((char*)&outer->lock);
    int v = ((BSPathingRequest*)*aspRequest)->GetType();
    DWORD result = PathingRequestStopMoving_GetClassType();
    if (v != (int)result && outer->state == 3)
        outer->state = 4;
    return result;
}

// sub_1407a9d30  name: MovementPlannerAgentWarp::OnPathComplete  // src: LE_MAP (?OnPathComplete@MovementPlannerAgentWarp@@UAEXABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x3 of MovementPlannerAgentWarp (+0x20))
// sub_1407a9d30: recursive-owner lock guard acquire, vtable compare, and release by owner thread id
unsigned long MovementPlannerAgentWarp::OnPathComplete(void** aspRequest /* name src: FO4_PDB */) {
    SKD_FN(1407a9d30);
    Opaque_1407a9d30_guardLock* guardLock;  // src: GUESS (low)  -- filled by sub_140199fa0, holds OwnerLock*
    BSAutoLock_BSSpinLock_ctor((void**)&guardLock, (volatile unsigned long*)&this->backwardPathQueue);
    BSPathingRequest* obj = (BSPathingRequest*)*aspRequest;  // src: GUESS (medium) -- object loaded from objRef
    int expected = obj->GetType();  // src: GUESS (low) -- vtable slot 1 result
    unsigned long ret = PathingRequestStopMoving_GetClassType();  // src: GUESS (low) -- stop-moving id to compare against
    if ((unsigned long)expected != ret)
        ret = ((unsigned long (*)(void* p))MovementPlannerAgentWarp_ResetStateToIdle)((char*)this - 0x20);  // base object passed to callee (src: GUESS (low))
    OwnerLock* p = (OwnerLock*)guardLock;  // src: GUESS (medium) -- recursive lock struct from guard
    if (p) {
        _mm_lfence();
        ret = GetCurrentThreadId();
        if ((unsigned long)p->owner == ret) {
            if (p->count == 1) {
                p->owner = 0;
                _mm_mfence();
                return _InterlockedCompareExchange(&p->count, 0, 1);
            } else {
                _InterlockedDecrement(&p->count);
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1407a9dd0  name: MovementPlannerAgentWarp::SaveGame  // src: LE_MAP (?SaveGame@MovementPlannerAgentWarp@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0xb of MovementPlannerAgentWarp)
// sub_1407a9dd0: dispatches sub-object init calls, then vtable calls on a2 with fields of a1 (tail-calls the last one)
void MovementPlannerAgentWarp::SaveGame(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(1407a9dd0);
    BSPathingLocation_Write(&this->lastFailureLocation[0], arStream);
    BSPathingLocation_Write(&this->warpLocation[0], arStream);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_1)(arStream, this->warpTimer);
    Character* character = this->actor;  // src: GUESS (medium)
    unsigned int characterValue;  // src: GUESS (low)
    if (character)
        characterValue = character->formID;
    else
        characterValue = 0;
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWriteNumericID)(arStream, characterValue);
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_4)(arStream, this->state);
    return ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_4)(arStream, this->pathFailureCount);
}

// sub_1407a9e60  name: MovementPlannerAgentWarp::LoadGame  // src: LE_MAP (?LoadGame@MovementPlannerAgentWarp@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0xc of MovementPlannerAgentWarp)
// locals: src: GUESS (confidence: medium) (named from their use)
// Init routine: calls helpers on self (+0x28, +0x58), queries a2 vtable, stores lookup result at +0x90 and state at +0xB0/+0xB4.
long long MovementPlannerAgentWarp::LoadGame(PathingStreamLoadGame* pathingStreamLoadGame) {
    SKD_FN(1407a9e60);
    this->ResetStateToIdle();
    BSPathingLocation_Read(&this->lastFailureLocation[0], pathingStreamLoadGame);
    BSPathingLocation_Read(&this->warpLocation[0], pathingStreamLoadGame);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(pathingStreamLoadGame))->DoRead_1)(pathingStreamLoadGame, &this->warpTimer);
    unsigned numericId;  // src: GUESS (confidence: high)
    ((void (*)(void*, unsigned*))(*(PathingStreamLoadGame_vtbl**)(pathingStreamLoadGame))->DoReadNumericID_C)(pathingStreamLoadGame, &numericId);
    TESForm* byID = TESForm_GetFormByNumericID(numericId);
    TESForm* form = 0;
    if (byID && byID->formType == 0x3E)
        form = byID;
    *(void**)&this->actor = form;
    int savedState;
    ((void (*)(void*, int*))(*(PathingStreamLoadGame_vtbl**)(pathingStreamLoadGame))->DoRead_4)(pathingStreamLoadGame, &savedState);
    this->state = savedState;
    s64 result = ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(pathingStreamLoadGame))->DoRead_4)(pathingStreamLoadGame, &this->pathFailureCount);
    if ((int)this->state == 2)
        this->state = 1;
    return result;
}

namespace backward_request {

enum { kUnk10 = 0x10,
       kUnk20 = 0x20 };  // of BSPathingActorAttributes::data

struct Path {  // BSPathingSolution; src: FO4_PDB
    struct Node {
        unsigned char bytes[0x38];
    };
    volatile long refCount;
    unsigned int unk04;
    int isAllocated;  // of the array: its highest bit is set as long as the nodes stand in the object itself
    union {
        Node* allocated;
        unsigned char own[2 * sizeof(Node)];
    } nodes;
    unsigned int numNodes;
    unsigned int unk84;
    int firstLoaded;
    int lastLoaded;
    __forceinline const void* NodeAt(int index) const {
        if (index < 0)
            return nullptr;
        return (isAllocated >= 0 ? nodes.allocated : (const Node*)nodes.own) + (unsigned int)index;
    }
};
static_assert(offsetof(Path, numNodes) == 0x80 && offsetof(Path, lastLoaded) == 0x8C, "retail layout");

struct PathHolder {
    char** holder;
    __forceinline PathHolder(char** given) : holder(given) {}
    __forceinline ~PathHolder() { relPath_1407a9f20(*holder); }
};

struct Location {
    alignas(16) char bytes[0x30];  // clib::BSPathingLocation
    __forceinline Location() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~Location() { BSPathingLocation_dtor_b6ab0(this); }
};

__forceinline bool FindEnd(Location& end, const Path* path, PathingRequest* forward) {
    if (path && path->numNodes > 1 && path->lastLoaded != -1) {
        BSPathingLocation_assign(&end, path->NodeAt(path->lastLoaded));
        return true;
    }
    BSPathingLocation_assign(&end, &forward->goal.location);
    return BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)&end) && BSPathingLocation_HasNavMeshData((char*)&end);
}

__forceinline void* Allocate(unsigned int size) {
    int* const state = (int*)&MemoryManager_Instance_uiinitFence;
    if (*state != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(state);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}

__forceinline BSPathingRequest* NewRequest() {
    PathingRequest* const request = (PathingRequest*)Allocate(0x100);
    return request ? (BSPathingRequest*)request->Construct_1404e3260() : nullptr;
}

__forceinline void AssignRequest(BSPathingRequest*& pointer, BSPathingRequest* request) {
    BSPathingRequest* const old = pointer;
    if (old == request)
        return;
    if (request)
        _InterlockedIncrement((volatile long*)&((BSPathingRequest*)request)->_refCount);
    pointer = request;
    relObj_1407a9f20((char*)old);
}

struct NearActor {  // what the avoidance manager tells of an actor
    clib::NiPoint3 place;
    unsigned char _pad_C[0x18];
    float radius;  // src: GUESS (medium)
    unsigned char _pad_28[4];
};

struct AvoidNodes {  // BSPathingAvoidNodeArray: a BSTArray with a counter
    AvoidNode* data;
    unsigned int capacity;
    unsigned int unk0C;
    unsigned int size;
    unsigned int unk14;
    volatile long refCount;

    static __forceinline AvoidNodes* New() {
        AvoidNodes* const list = (AvoidNodes*)Allocate(0x20);
        if (list) {
            BSTArrayHeapAllocator_ctor((char*)list);
            BSTArrayBase_ctor((char*)&list->size);
            list->refCount = 0;
        }
        return list;
    }
    __forceinline AvoidNode* AddUninitialized() {
        HeapFunctor allocator = {vtbl_1417e16e8, (char*)this};
        const unsigned int index = BSTArrayBase_AddUninitialized(&size, &allocator, capacity, sizeof(AvoidNode));
        allocator.vt = vtbl_1417e1408;
        return index != 0xffffffffu ? &data[index] : nullptr;
    }
};

struct NearActors {
    enum { kMost = 0x20 };
    QueryItem items[kMost];
    __forceinline NearActors() { EHVectorConstructorIterator(items, sizeof(QueryItem), kMost, MovementPlannerAgentWarp_ctor_aa7a0, EmptyFunction_aa810); }
    __forceinline ~NearActors() { CRT_EHVectorDestructorIterator(items, sizeof(QueryItem), kMost, EmptyFunction_aa810); }
};

__forceinline void Avoid(BSPathingRequest* const& request, NearActors& actors, Location& here) {
    const float kRange = 512.0f;
    MovementAvoidanceManager* const manager = (MovementAvoidanceManager*)IMovementAvoidanceManager_pInstance;
    const unsigned int numFound = manager->GetNClosestActorsWithinRangeOfPoint(&here, kRange, actors.items, NearActors::kMost);
    if (numFound) {
        AvoidNodes* const list = AvoidNodes::New();
        if (list)
            _InterlockedIncrement(&list->refCount);
        for (unsigned int i = 0; i < numFound; ++i) {
            const NearActor& actor = ((const NearActor*)actors.items)[i];
            const float radius = actor.radius;
            AvoidNode* const node = list->AddUninitialized();
            if (node)
                *node = {actor.place, {0.0f, 0.0f, 0.0f}, radius, radius, 2};
        }
        BSPathingRequest* const owner = request;
        char* const old = (char*)owner->restrictions.avoidNodeArray;
        if (old != (char*)list) {
            if (list)
                _InterlockedIncrement(&list->refCount);
            owner->restrictions.avoidNodeArray = list;
            relArr(old);
        }
        relArr((char*)list);
    }
}

__forceinline void SetFlag(BSPathingRequest* request, unsigned int flag, bool isOn) {
    if (isOn)
        request->actorAttributes.data |= flag;
    else
        request->actorAttributes.data &= ~flag;
}

__forceinline float MovementSize(Character* actor, void* ActorState_vtbl::* slot) {
    char* const state = (char*)&static_cast<ActorState&>(*(Character*)actor);  // the ActorState in the actor
    return ((float (*)(void*))((*(ActorState_vtbl**)state)->*slot))(state);
}

}  // namespace backward_request

// sub_1407a9f20  name: MovementPlannerAgentWarp::BuildBackwardRequest  // src: FO4_PDB (order: between 1407a9e60 and 1407aa7c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1164, here 1225)
// Asks for a way that leads backwards: from the end of the loaded part of the actor's present path, or from its goal, to where the actor stands. It is to
// keep clear of the actors around. Answers whether there is such an end; the given path is let go.
// locals: src: GUESS (confidence: high) (named from their use)
bool MovementPlannerAgentWarp::BuildBackwardRequest(char** requestOut /* src: GUESS (medium) */, PathingRequest* forward /* src: GUESS (medium) */, char** pathHolder /* src: GUESS (medium) */) {
    SKD_FN(1407a9f20);
    using namespace backward_request;
    const PathHolder holder(pathHolder);
    if (!this->actor) return false;

    Location here;
    void* const movementState = (void*)this->movementState;
    ((void (*)(void*, void*))(*(const IMovementState_vtbl**)movementState)->DoGetPathingLocation)(movementState, &here);
    BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)&here);
    Location end;
    if (!FindEnd(end, (const Path*)*pathHolder, forward)) return false;

    BSPathingRequest*& request = *(BSPathingRequest**)requestOut;
    AssignRequest(request, NewRequest());
    BSPathingLocation_assign(&request->start, &end);
    BSPathingRequest* const goalOwner = request;
    const unsigned char clientData = goalOwner->goal.location.clientData;
    BSPathingLocation_assign(&goalOwner->goal.location, &here);
    goalOwner->goal.location.clientData = clientData;

    NearActors actors;
    Avoid(request, actors, here);
    ((BSPathingRequest*)request)->searchParameters.flags |= 1;
    SetFlag(request, kUnk10, sub_140673b20((char*)this->actor) != 0);
    SetFlag(request, kUnk20, Actor_DoesSwim((char*)this->actor) != 0);
    request->actorAttributes.radius = MovementSize(this->actor, (void* ActorState_vtbl::*)&ActorState_vtbl::DoGetMovementRadius);
    request->actorAttributes.height = MovementSize(this->actor, (void* ActorState_vtbl::*)&ActorState_vtbl::DoGetMovementHeight);
    BSPathingRequest_SetActorLockData((char*)request, (char*)&forward->actorAttributes.lockData);
    return true;
}

// sub_1407aa870  name: MovementPlannerAgentWarp::`scalar deleting destructor'  // src: LE_MAP (??_GMovementPlannerAgentWarp@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementPlannerAgentWarp)
// MovementPlannerAgentWarp scalar deleting dtor (sub_1407aa870)
namespace {
// the ref-counted path queue: a count, then the array of elements it releases; 0x30 bytes, sized delete
struct PathElements_1407aa870 {
    char unk00[0x28];
    ~PathElements_1407aa870() { ReleaseRefCountedArrayElements((int*)this); }
};
struct PathQueue_1407aa870 {
    volatile long refCount;           // 00
    int unk04;                        // 04
    PathElements_1407aa870 elements;  // 08
};
struct PathQueueRef_1407aa870 {
    PathQueue_1407aa870* queue;
    __forceinline ~PathQueueRef_1407aa870() {
        PathQueue_1407aa870* held = queue;
        if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1) {
            held->~PathQueue_1407aa870();
            operator_delete_sized(held, sizeof(PathQueue_1407aa870));
        }
    }
};
struct PathingLocation_1407aa870 {
    char unk00[0x30];
    ~PathingLocation_1407aa870() { BSPathingLocation_dtor_b6ab0(this); }
};
// the bases: MovementPlannerAgent at +0x00 and the IMovementSetWarp interface at +0x20
struct PlannerAgentBase_1407aa870 {
    void* vtbl;       // 00
    char unk08[0x10];
    void* vtblAgent;  // 18
    ~PlannerAgentBase_1407aa870() { ((MovementPlannerAgentWarp*)this)->Destruct(); }
};
struct SetWarpBase_1407aa870 {
    void* vtblWarp;  // 00
    ~SetWarpBase_1407aa870() {
        vtblWarp = IMovementSetWarp_vftable;
        IMovementInterface_dtor_15fa0((void**)this);
    }
};
// the controller's virtual slot 4
struct InterfaceHost_1407aa870 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void UnregisterInterface(const void* type);
};
struct PlannerWarpDtor_1407aa870 : PlannerAgentBase_1407aa870, SetWarpBase_1407aa870 {
    PathingLocation_1407aa870 location;          // 28
    PathingLocation_1407aa870 target;            // 58
    char unk88[0x10];                            // 88
    PathQueueRef_1407aa870 backwardPathQueue;    // 98
    PathQueueRef_1407aa870 forwardPathQueue;     // a0
    MovementControllerNPC* registerInterface;    // a8
    __forceinline ~PlannerWarpDtor_1407aa870() {
        vtbl = MovementPlannerAgentWarp_vftable;
        vtblAgent = MovementPlannerAgentWarp_vftable_IMovementPlannerAgent;
        vtblWarp = MovementPlannerAgentWarp_vftable_IMovementSetWarp;
        if (registerInterface) {
            ((InterfaceHost_1407aa870*)registerInterface)->UnregisterInterface(IMovementSetWarp_TypeString);
            registerInterface = 0;
        }
    }
};
}  // namespace

// body: MUDCRAB (unmapped/support/MovementPlannerAgentWarp_7aa870.cpp)
void** MovementPlannerAgentWarp::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1407aa870);
    ((PlannerWarpDtor_1407aa870*)this)->~PlannerWarpDtor_1407aa870();
    if (deleteFlags & 1)
        operator_delete_sized(this, sizeof(MovementPlannerAgentWarp));
    return (void**)this;  // src: GUESS (low)
}

// sub_1407a9150  name: MovementPlannerAgentWarp::~MovementPlannerAgentWarp  // src: EXE (RTTI MovementPlannerAgentWarp; destructor stores vtbl_141931dc8)
void* MovementPlannerAgentWarp::Destruct_1407a9150() {
    SKD_FN(1407a9150);
    MovementPlannerAgent* obj /* src: GUESS (high) */ = (MovementPlannerAgent*)this;
    MovementPlannerAgentWarp* self = (MovementPlannerAgentWarp*)obj;  // src: GUESS (high)
    (*(void**)self) = MovementPlannerAgentWarp_vftable;
    self->__vftable_IMovementPlannerAgent_ = MovementPlannerAgentWarp_vftable_IMovementPlannerAgent;
    (*(void**)((char*)(self) + 0x20)) = MovementPlannerAgentWarp_vftable_IMovementSetWarp;
    // release the controller reference (vcall slot 4)
    MovementControllerNPC* controller = self->registerInterface;  // src: GUESS (medium)
    if (controller) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementSetWarp_TypeString);
        self->registerInterface = 0;
    }
    // refcount release of the object at unkA0
    volatile Struct_1407a9150_ref_a* ref_a = (Struct_1407a9150_ref_a*)*(volatile long**)&self->forwardPathQueue;  // src: GUESS (medium)
    int minusOne = -1;  // src: GUESS (high)
    if (ref_a && _InterlockedExchangeAdd(&ref_a->refCount, minusOne) == 1) {
        ((void (*)(void* self))ReleaseRefCountedArrayElements)((int*)&ref_a->elements);
        operator_delete_sized((void*)ref_a, (int)(minusOne + 0x31));
    }
    // refcount release of the object at unk98
    volatile Struct_1407a9150_ref_b* ref_b = (Struct_1407a9150_ref_b*)*(volatile long**)&self->backwardPathQueue;  // src: GUESS (medium)
    if (ref_b && _InterlockedExchangeAdd(&ref_b->refCount, minusOne) == 1) {
        ((void (*)(void* self))ReleaseRefCountedArrayElements)((int*)&ref_b->elements);
        operator_delete_sized((void*)ref_b, (int)(minusOne + 0x2f));
    }
    BSPathingLocation_dtor_b6ab0(&self->warpLocation[0]);
    BSPathingLocation_dtor_b6ab0(&self->lastFailureLocation[0]);
    (*(void**)((char*)(self) + 0x20)) = IMovementSetWarp_vftable;
    ((void (*)(void* a))IMovementInterface_dtor_15fa0)(&(*(void**)((char*)(self) + 0x20)));
    return MovementPlannerAgent_dtor(obj);
}

// sub_1407a9a10  name: MovementPlannerAgentWarp::OnPathFailed  // src: LE_MAP (?OnPathFailed@MovementPlannerAgentWarp@@UAEXABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x1 of MovementPlannerAgentWarp (+0x20))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1407a9a10: updates state machine and attaches Havok/NavMesh data under spinlock
void MovementPlannerAgentWarp::OnPathFailed_1407a9a10(void* targetRef__p, volatile long** navHandle /* src: GUESS (medium) */) {
    SKD_FN(1407a9a10);
    Struct_1407a9a10_self* self /* src: GUESS (high) */ = (Struct_1407a9a10_self*)this;
    Struct_1407a9a10_targetRef* targetRef /* src: GUESS (medium) */ = (Struct_1407a9a10_targetRef*)targetRef__p;
    SpinLockGuard guard((volatile unsigned long*)&self->lock);  // spinlock lives at +0x98

    if (self->actor && bWarpOnConsecutiveFailures_Pathfinding) {
        BSPathingRequest* refObj = (BSPathingRequest*)targetRef->pathingRequest;  // src: GUESS (medium)
        unsigned int flags = refObj->actorAttributes.data;  // src: GUESS (medium)
        if (((unsigned char)(flags >> 10) & 1) == 0) {
            ((void (*)(char* a1))MovementPlannerAgentWarp_ResetStateToIdle)((char*)self - 0x20);
            return;
        }

        int state = self->state;  // src: GUESS (medium)
        if (state != 0) {
            int stepOne = state - 1;  // src: GUESS (low)
            if (stepOne != 0) {
                int stepTwo = stepOne - 1;  // src: GUESS (low)
                if (stepTwo == 0) return;
                int stepThree = stepTwo - 1;  // src: GUESS (low)
                if (stepThree == 0) return;
                if (stepThree == 1) {
                    self->state = 3;
                }
                return;
            }
        } else {
            *(unsigned long long*)&self->state = 1;
        }

        Rec rec;  // src: GUESS (medium) (scratch record filled by owner vfunc)
        ActorState* ownerIface = (ActorState*)(self->actor)->unkC0;  // src: GUESS (medium) [retyped ownerIface -> ActorState: GUESS (confidence: medium), read off the code]
        ((void (*)(char*, Rec*))(*(const IMovementState_vtbl**)ownerIface)->DoGetPathingLocation)((char*)ownerIface, &rec);

        if (self->pathFailureCount > 0) {
            if (!(unsigned char)BSPathingLocation_IsCloseTo(&rec, &self->lastFailureLocation, fMinFailureDistance_Pathfinding)) {
                self->pathFailureCount = 0;
            }
        }

        ((Rec * (*)(Rec * self, const Rec* src)) BSPathingLocation_assign)((Rec*)&self->lastFailureLocation, &rec);

        if (++(self->pathFailureCount) >= iWarpMaxPathFailureCount_Pathfinding) {
            NiPointer navPtrA;  // src: GUESS (medium)
            NiPointer navPtrB;  // src: GUESS (medium)

            volatile long* navCur = *navHandle;  // src: GUESS (medium)
            volatile long* navRef = navCur;  // src: GUESS (medium)
            if (navCur) {
                _InterlockedIncrement(navCur);
            }

            if (MovementPlannerAgentWarp_BuildBackwardRequest((char*)self - 0x20, &navPtrA.p, targetRef->pathingRequest, &navRef) &&
                MovementPlannerAgentWarp_BuildForwardRequest((char*)self - 0x20, &navPtrB.p, targetRef->pathingRequest)) {
                Struct_1411f2e50* pathManager = (Struct_1411f2e50*)BSPathManager_GetSingleton();
                BSPathManager_BuildPath(pathManager, (char**)&navPtrA.p, (char**)&self->backwardSolution, true);
                Struct_1411f2e50* secondManager = (Struct_1411f2e50*)BSPathManager_GetSingleton();
                BSPathManager_BuildPath(secondManager, (char**)&navPtrB.p, (char**)&self->forwardSolution, true);
                self->state = 2;
            }
        }
    }
}
