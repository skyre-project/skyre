// MovementPlannerAgentNavmeshBounds: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPlannerAgentNavmeshBounds.h
#include "types/IMovementQueryPathFollowing.h"
#include "types/IMovementState.h"
#include "types/Struct_14122d340.h"
#include "types/MovementParameters.h"
#include "types/ActorState.h"
#include "types/Struct_14122d770.h"
#include "types/IMovementControllerRegisterInterface.h"
#include <stddef.h>
#include "types/MemoryManager.h"
#include "types/MovementAgent.h"
#include "types/MovementPlannerAgentNavmeshBounds.h"
#include <intrin.h>
#include <stdint.h>
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/MovementAgentPathFollowerStandard.h"

namespace {
// Struct_14122d770_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14122d770_self_b {
    void* movementState;                        // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14122d770_begin_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14122d770_begin_el {
    unsigned char obstacle[0xA8];          // 00  src: GUESS (low)
};
}

namespace {
// Struct_14122d8d0_aspRequest: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14122d8d0_aspRequest {
    unsigned char _pad_0[0xF8];
    char* defaultParameters;                        // F8  src: GUESS (medium)
};
}

namespace {
// Struct_14122d980_a0: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_14122d980_a0 {
    unsigned char _pad_0[0x20];
    int unk20;                          // 20
    float normalizedAcceleration;                        // 24  src: GUESS (medium)
    unsigned char _pad_28[0x2B8];
    int obstacleCount;                         // 2E0  src: GUESS (medium)
    unsigned char _pad_2E4[0xC];
    float normalizedSpeed;                       // 2F0  src: GUESS (medium)
};
}

namespace {
// Struct_14122d980_this: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14122d980_this {
    void* movementState;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_14122d340_oldChild_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122d340_oldChild_2 {
    unsigned char _pad_0[0x2C0];
    unsigned char location[0x8];          // 2C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14122d340_oldChild_2) == 0x2C8, "Struct_14122d340_oldChild_2 layout");
}

namespace {
// Struct_14122d340_oldChild: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122d340_oldChild {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned char _pad_C[0x2B4];
    unsigned char unk2C0[0x8];          // 2C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14122d340_oldChild) == 0x2C8, "Struct_14122d340_oldChild layout");
}

namespace {
// Struct_14122d4c0_sharedB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122d4c0_sharedB {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned char _pad_C[0x2B4];
    unsigned char unk2C0[0x8];          // 2C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14122d4c0_sharedB) == 0x2C8, "Struct_14122d4c0_sharedB layout");
}

namespace {
// Struct_14122eca0_refObjB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122eca0_refObjB {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned char _pad_C[0x2B4];
    unsigned char unk2C0[0x8];          // 2C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14122eca0_refObjB) == 0x2C8, "Struct_14122eca0_refObjB layout");
}

namespace {
}

namespace {
// Struct_14122d340_newChild: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122d340_newChild {
    unsigned char _pad_0[0x8];
    unsigned int capacityFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x2A4];
    unsigned char size[0x8];  // +2B0  src: GUESS (low)
    int unk2B8;                         // 2B8
    unsigned char _pad_2BC[0x4];
    unsigned char location[0x2A];  // +2C0  src: GUESS (medium)
    unsigned char flags;               // 2EA  src: GUESS (medium)
    unsigned char _pad_2EB[0x5];
    unsigned long long unk2F0;          // 2F0
};
static_assert(sizeof(Struct_14122d340_newChild) == 0x2F8, "Struct_14122d340_newChild layout");
}

namespace {
// Struct_14122d770_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14122d770_cur {
    unsigned char _pad_0[0xA0];
    unsigned int type;                 // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_14122d770_cur) == 0xA8, "Struct_14122d770_cur layout");
}

namespace {
}

namespace {
// Struct_14122d770_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122d770_self {
    unsigned char _pad_0[0x48];
    unsigned char obstacles[0x2A0];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int count;                // 2E8  src: GUESS (low)
};
static_assert(sizeof(Struct_14122d770_self) == 0x2EC, "Struct_14122d770_self layout");
}

namespace {
// Struct_14122d980_movementData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122d980_movementData {
    unsigned char _pad_0[0x8];
    unsigned char obstacles[0x2B0];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int subState;                         // 2B8  src: GUESS (low)
};
static_assert(sizeof(Struct_14122d980_movementData) == 0x2BC, "Struct_14122d980_movementData layout");
}

namespace {
// Struct_14122d980_srcArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122d980_srcArray {
    unsigned char _pad_0[0x2A8];
    int obstacleCount;                         // 2A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14122d980_srcArray) == 0x2AC, "Struct_14122d980_srcArray layout");
}

// Opaque_14122d770_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14122d770_arg2;

namespace {
// Struct_14122d770_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122d770_dst {
    unsigned char _pad_0[0xA0];
    unsigned int type;                 // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_14122d770_dst) == 0xA8, "Struct_14122d770_dst layout");
}

struct Struct_1411b6ab0;
namespace {
// Struct_14122d770_scrap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14122d770_scrap {
    unsigned char _pad_0[0x8];
    Struct_14122d770_dst* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int size;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14122d770_scrap) == 0x20, "Struct_14122d770_scrap layout");
}
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(Struct_1411b6ab0* self);
extern "C" void BSTArray_dtor_12bf0(int* self);  // 141212bf0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_141ac8ff0[];
extern "C" char vtbl_141ac9060[];
extern "C" char vtbl_141ac9088[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)
extern "C" char DAT_141ac8ff0[];
extern "C" char DAT_141ac9060[];
extern "C" char DAT_141ac9088[];
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void IPipelineStageInterface_dtor(void** a);  // 141215fc0
extern "C" void MovementAgent_dtor_200c0(void** a);  // 1412200c0
extern "C" uint64_t DAT_143350990;
extern "C" uint64_t DAT_143351008;
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void TargetObj_ctor_46fa0(void* dst, void* src);  // 141246fa0
namespace {
struct ScrapFunctor {
    void* vt;
    char* arr;
};
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Adopt(char* self, char* src, int newCount, int elemSize, unsigned inlineBytes);  // 140ce2970
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" long long IMovementState_GetDirectionVector(void* self, long long a2, unsigned char a3);  // 1411d5f80
extern "C" float IMovementState_DenormalizeSpeed(void** obj, float scale);  // 1411d6ac0
extern "C" float IMovementState_DenormalizeAcceleration(char* self, float a2);  // 1411d6c80
extern "C" void MovementUtils_ComputeTimeAndDistanceToStop(float a1, float a2, float* a3, float* a4);  // 14120ff20
extern "C" void MovementPlannerAgentNavmeshBounds_RequestObstacleSet(char* self, void* a2, float a3);  // 14122de40
extern "C" bool MovementPlannerAgentNavmeshBounds_CheckVelocity(char* self, void* start, void* velocity, float a4, float clearance, float maxDistance);  // 14122df60
extern "C" void VelocityObstacle_ObstaclePolygon_dtor(char* self);  // 141247d70
extern "C" float DAT_141b5be00;
extern "C" float DAT_141b5be6c;
extern "C" float DAT_1420d4978;
extern "C" char DAT_143350950[];
namespace {
struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~LockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct PosObj {
    float x;
    float y;
    float z;
    char pad[0x34];
    __forceinline PosObj() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~PosObj() { BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)this); }
};

struct Vec3 {
    float x;
    float y;
    float z;
};
}
extern "C" void sub_141248320(void* a, void* b);
extern "C" void MovementPlannerAgentNavmeshBounds_SyncBoundsArray(void* a, void* b);  // 14122ee90
// Opaque_14122e3c0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14122e3c0_out;
// sub_14122e3c0: if this->+0x308 is set, sample a float triple into a scratch object, run the vtable-0x48 callback, build the result object, and return its flag byte.
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" long long BSPathingSolution_FindClosestPointOnPath(void* a, void* b, float c, void* d, void* e);  // 1411d9020
extern "C" char* CheckPathAgainstPolygonFunctor_ctor(void* out, void* p, float f2, float f3, float f4);  // 14122e8c0
extern "C" long long sub_14122e6e0(void* a, void* o);
// MovementPlannerAgentNavmeshBounds::TestPathAgainstBounds
namespace {
struct Obj {
  char d0[8];
  void* p;
  char d1[8];
  int n;
  char d2[0x18];
  bool flag;
  char d3[3];
};

struct Guard {
  Obj* o;
  ~Guard() {
    if (o->p) {
      BSScrapArrayAllocator_Deallocate(o);
      o->n = 0;
    }
  }
};
}
extern "C" char DAT_143351138[];
extern "C" int DAT_143351140;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void dtor_1417b76f0(void);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_14122d340  name: MovementPlannerAgentNavmeshBounds::MovementPlannerAgentNavmeshBounds  // src: GUESS (confidence: high) (writes three vtables into self, initializes fields to defaults, then swaps a refcounted child)
// MovementPlannerAgentNavmeshBounds ctor: init fields, allocate/attach refcounted child, release old child.
MovementPlannerAgentNavmeshBounds* MovementPlannerAgentNavmeshBounds::Construct() {
    SKD_FN(14122d340);
  char* volatile cur;  // src: GUESS (low) (cursor into this's 0x58 area, written but not read back)
  char* newChild;  // src: GUESS (medium) (freshly allocated refcounted child)
  Struct_14122d340* oldChild;  // src: GUESS (medium) (previous child released after swap)
  CALL(this->MovementAgent::Construct());
  *(void**)this = vtbl_141ac8ff0;
  this->__vftable_IMovementPlannerAgent_ = vtbl_141ac9060;
  this->__vftable_IMovementPathManagerAgent_ = vtbl_141ac9088;
  this->myID = 0;
  this->registerInterface = nullptr;
  CALL(BSReadWriteLock_ctor((unsigned int*)&this->lock));
  *(int*)&this->state = -1;
  *(unsigned int*)&this->normalizedDeceleration = 0;
  *(unsigned int*)&this->timeSinceLastRequest = 0x7F7FFFFF;
  this->pendingObstacles = nullptr;
  this->boundPolygonCapacity = 0x80000000;
  cur = (char*)&this->boundPolygonCapacity;
  CALL(BSTArrayBase_ctor((char*)&this->currentObstaclesSize));
  this->path = nullptr;
  this->normalizedPathSpeed = 0x3F800000;
  // lazy one-time init of the memory manager guard
  if (MemoryManager_Instance_uiinitFence != 2)
    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
  newChild = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x2F8, 0, false);
  if (newChild) {
    *(unsigned*)newChild = 0;
    ((Struct_14122d340_newChild*)newChild)->capacityFlags = 0x80000000;
    cur = (char*)&((Struct_14122d340_newChild*)newChild)->capacityFlags;
    CALL(BSTArrayBase_ctor((char*)&((Struct_14122d340_newChild*)newChild)->size[0]));
    ((Struct_14122d340_newChild*)newChild)->unk2B8 = -1;
    CALL(BSPathingLocation_ctor_b65c0((char*)&((Struct_14122d340_newChild*)newChild)->location[0]));
    ((Struct_14122d340_newChild*)newChild)->unk2F0 = 0;
    ((Struct_14122d340_newChild*)newChild)->flags |= 2;
  } else {
    newChild = 0;
  }
  oldChild = this->pendingObstacles;
  // swap in the new child; release the old one if we held the last reference
  if (newChild != (char*)oldChild) {
    if (newChild)
      _InterlockedIncrement((volatile long*)newChild);
    *(char**)&this->pendingObstacles = newChild;
    if (oldChild && _InterlockedExchangeAdd((volatile long*)oldChild, -1) == 1) {
      BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)&(*(unsigned char(*)[8])((Struct_14122d340_oldChild_2*)oldChild)->location));
      BSTArray_dtor_12bf0(&oldChild->obstacleCapacity);
      CALL(operator_delete_sized(oldChild, 0x2F8));
    }
  }
  return this;
}

// sub_14122d4c0  name: MovementPlannerAgentNavmeshBounds::~MovementPlannerAgentNavmeshBounds  // src: FO4_PDB (order: between 14122d340 and 14122d600; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 289, here 238)
void MovementPlannerAgentNavmeshBounds::Destruct() {
    SKD_FN(14122d4c0);
    bool wasAt30Null = this->registerInterface == nullptr;  // src: GUESS (low)
    (*(void**)this) = MovementPlannerAgentNavmeshBounds_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementPlannerAgentNavmeshBounds_vftable_IMovementPlannerAgent;
    this->__vftable_IMovementPathManagerAgent_ = MovementPlannerAgentNavmeshBounds_vftable_IMovementPathManagerAgent;
    if (!wasAt30Null)
        this->registerInterface = nullptr;
    // refcount release at 0x308: last reference destroys the shared object (size 0xB0)
    volatile long* sharedA = (volatile long*)this->path;  // src: GUESS (low)
    if (sharedA && _InterlockedExchangeAdd(sharedA, -1) == 1) {
        BSPathingSolution_dtor((char*)sharedA);
        operator_delete_sized((void*)sharedA, 0xb0);
    }
    BSTArray_dtor_12bf0(&this->boundPolygonCapacity);
    // refcount release at 0x50: last reference destroys the shared object (size 0x2F8)
    Struct_14122d340* sharedB = this->pendingObstacles;  // src: GUESS (low)
    if (sharedB && _InterlockedExchangeAdd((volatile long*)sharedB, -1) == 1) {
        BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)&(*(unsigned char(*)[8])((Struct_14122d340_oldChild_2*)sharedB)->location));
        BSTArray_dtor_12bf0(&sharedB->obstacleCapacity);
        operator_delete_sized(sharedB, 0x2f8);
    }
    IPipelineStageInterface_dtor(&this->__vftable_IMovementPathManagerAgent_);
    IPipelineStageInterface_dtor(&this->__vftable_IMovementPlannerAgent_);
    MovementAgent_dtor_200c0((void**)this);
}

// sub_14122d5c0  name: MovementPlannerAgentNavmeshBounds::GetPipelineStageInterface  // src: FO4_PDB (order: between 14122d340 and 14122d600; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 44, here 52)
// Interface cast / subobject query by ID for sub_14122d5c0
void* MovementPlannerAgentNavmeshBounds::GetPipelineStageInterface(const uint64_t* interfaceId /* src: GUESS (medium) */) {
    SKD_FN(14122d5c0);
    uint64_t id = *interfaceId;  // src: GUESS (high)
    if (id == IMovementPathManagerAgent_StageString)
        return this ? &this->__vftable_IMovementPathManagerAgent_ : nullptr;
    if (id == IMovementPlannerAgent_StageString)
        return this ? &this->__vftable_IMovementPlannerAgent_ : nullptr;
    return nullptr;
}

// sub_14122d630  name: MovementPlannerAgentNavmeshBounds::Activate  // src: FO4_PDB (MovementPlannerAgentNavmeshBounds::Activate, grow rv6 G2)
// Calls vfunc[1] on *(this+0x10), stores the int result at this+0x28 and returns it.
int MovementPlannerAgentNavmeshBounds::CacheSubObjectValue() {
    SKD_FN(14122d630);
    char* obj = (char*)this->movementState;  // src: GUESS (medium) object held at this+0x10, type unknown
    int value = ((IMovementState*)obj)->DoGetNumericID();  // src: GUESS (medium) result of vfunc[1]
    this->myID = value;
    return value;  // src: GUESS (low)
}

// sub_14122d770  name: MovementPlannerAgentNavmeshBounds::UpdateSmallDelta  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementPlannerAgent; 7 of 7 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_14122d770: if the owner (a1-8) vfunc +0x98 returns true, reserves room in the scrap array at *(output+0x40) for
// the a1+0x2e8 entries of the 0xa8-byte BSTArray at a1+0x40 (inline/heap at +0x48) and copies each entry (sub_141246fa0
// copy-construct + the dword at +0xa0).
char MovementPlannerAgentNavmeshBounds::UpdateSmallDelta(Opaque_14122d770_arg2* arg2 /* src: GUESS (low) */, Struct_14122d770* output /* src: GUESS (low) */) {
    SKD_FN(14122d770);
    // `this` is the IMovementPlannerAgent sub-object at +0x18 (retail: MovementPlannerAgentNavmeshBounds's vtable for IMovementPlannerAgent, slot 0x2); the object is `outer`
    MovementPlannerAgentNavmeshBounds* outer = reinterpret_cast<MovementPlannerAgentNavmeshBounds*>(reinterpret_cast<char*>(this) - 0x18);
    Struct_14122d770_self* self /* src: GUESS (low) */ = (Struct_14122d770_self*)this;
    ActorState* owner = *(ActorState**)&((Struct_14122d770_self_b*)self)[-1].movementState;  // src: GUESS (medium) owner sits 8 bytes before self [retyped owner -> ActorState: GUESS (confidence: medium), read off the code]
    unsigned result = ((unsigned char (*)(char *))(*(const IMovementState_vtbl**)owner)->DoGetCollisionFilter)((char*)owner);
    if ((unsigned char)result) {
        Struct_14122d770_scrap* scrap = (Struct_14122d770_scrap*)output->unk40;  // src: GUESS (medium) scrap array object
        unsigned needed = scrap->size + self->count;  // src: GUESS (medium) required slots
        unsigned capacity = scrap->capacity;  // src: GUESS (medium) current capacity
        bool grown = true;  // src: GUESS (medium) reservation succeeded
        if (capacity < needed) {
            ScrapFunctor functor = { vtbl_1417efb40, (char*)scrap };  // src: GUESS (low)
            // BSTArray_ResizeCapacity (sub_140ce0c10)
            result = BSTArrayBase_SetAllocSize(&scrap->size, &functor, capacity, needed, 0xa8);  // src: GUESS (low)
            grown = (unsigned char)result != 0;
        }
        if (grown) {
            unsigned long long count = self->count;  // src: GUESS (medium) entry count
            if (count) {
                char* begin = (char*)&self->obstacles;  // src: GUESS (medium) inline or heap data start
                Struct_14122d770_cur* cur = (Struct_14122d770_cur*)&self->obstacles;  // src: GUESS (medium) iterator over source entries
                if ((outer->boundPolygonCapacity) >= 0) {
                    cur = (Struct_14122d770_cur*)*(char**)begin;
                    begin = *(char**)begin;
                }
                char* end = (char*)&((Struct_14122d770_begin_el*)begin)[count];  // src: GUESS (medium) one past last entry
                for (; (char*)cur != end; ++cur) {
                    ScrapFunctor functor = { vtbl_1417efb40, (char*)scrap };  // src: GUESS (low)
                    // BSTArrayBase::ReserveSlot (sub_140ce0a20)
                    result = BSTArrayBase_AddUninitialized(&scrap->size, &functor, scrap->capacity, 0xa8);  // src: GUESS (low)
                    functor.vt = vtbl_1417e1408;
                    if (result != 0xffffffffu) {
                        Struct_14122d770_dst* dst = &scrap->entries[result];  // src: GUESS (medium) destination slot
                        TargetObj_ctor_46fa0(dst, cur);
                        result = cur->type;
                        dst->type = result;
                    }
                }
            }
        }
    }
    return result;
}

// sub_14122d8d0  name: MovementPlannerAgentNavmeshBounds::SetNewPath  // src: FO4_PDB (MovementPlannerAgentNavmeshBounds::SetNewPath, vtable sim 0.62)
// sub_14122d8d0: caches two float getters from a2's object and swaps a refcounted pointer at this+0x2E8.
void MovementPlannerAgentNavmeshBounds::SetNewPath(void** aspRequest /* name src: FO4_PDB */ /* src: GUESS (low) */, volatile long** aspSolution /* name src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(14122d8d0);
    // `this` is the IMovementPathManagerAgent sub-object at +0x20 (retail: MovementPlannerAgentNavmeshBounds's vtable for IMovementPathManagerAgent, slot 0x2); the object is `outer`
    MovementPlannerAgentNavmeshBounds* outer = reinterpret_cast<MovementPlannerAgentNavmeshBounds*>(reinterpret_cast<char*>(this) - 0x20);
    MovementParameters* obj = (MovementParameters*)((Struct_14122d8d0_aspRequest*)(*aspRequest))->defaultParameters;  // src: GUESS (medium) [retyped obj -> MovementParameters: GUESS (confidence: medium), read off the code]
    outer->normalizedDeceleration = obj->GetDeceleration();
    (*(int32_t*)&outer->timeSinceLastRequest) = 0x7F7FFFFF;  // max-float sentinel
    volatile long* newRef = *aspSolution;  // src: GUESS (medium)
    volatile long* oldRef = *(volatile long**)&outer->path;  // src: GUESS (medium)
    if (newRef != oldRef) {
        if (newRef)
            _InterlockedIncrement(newRef);
        *(volatile long**)&outer->path = newRef;
        if (oldRef && _InterlockedExchangeAdd(oldRef, -1) == 1) {
            BSPathingSolution_dtor((char*)oldRef);
            operator_delete_sized((void*)oldRef, 0xB0);
        }
    }
    obj = (MovementParameters*)((Struct_14122d8d0_aspRequest*)(*aspRequest))->defaultParameters;
    *(float*)&outer->normalizedPathSpeed = obj->GetMaxSpeed();
}

// sub_14122d980  name: MovementPlannerAgentNavmeshBounds::PathManagerUpdate  // src: FO4_PDB (order: between 14122d8d0 and 14122dc90; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 628, here 751)
// sub_14122d980: updates actor movement/pathing state under lock and advances step
void MovementPlannerAgentNavmeshBounds::PathManagerUpdate(float* dt /* src: GUESS (medium) */, int* result /* src: GUESS (medium) */) {
    SKD_FN(14122d980);
    LockGuard guard(((char*)this) + 0x18);
    *result = 0;
    *(float*)&this->myID += *dt;

    IMovementControllerRegisterInterface* obj10 = *(IMovementControllerRegisterInterface**)&this->movementState;  // src: GUESS (low) component at ((char*)this)+0x10
    void* res = obj10->GetInterface_3(IMovementQueryPathFollowing_TypeString);
    if (!res)
        return;
    if (!((bool (*)(void *))(*(const IMovementQueryPathFollowing_vtbl**)res)->IsMoving)(res))
        return;

    PosObj pos;  // src: GUESS (medium) current actor position
    IMovementState* ownerObj = (IMovementState*)((Struct_14122d980_this*)this)[-1].movementState;  // src: GUESS (low) owner object
    ((void (*)(void *, PosObj *))(*(const IMovementState_vtbl**)ownerObj)->DoGetPathingLocation)(ownerObj, &pos);

    float speed = IMovementState_DenormalizeSpeed(*(void***)&((Struct_14122d980_this*)this)[-1].movementState, ((Struct_14122d980_a0*)this)->normalizedSpeed);  // src: GUESS (low) speed scale
    float queryDelta = IMovementState_DenormalizeAcceleration(*(char**)&((Struct_14122d980_this*)this)[-1].movementState, ((Struct_14122d980_a0*)this)->normalizedAcceleration);  // src: GUESS (low) query delta

    float outA = 0.0f;  // src: GUESS (low) out component
    float dispLen = 0.0f;  // src: GUESS (low) displacement length
    float outB = 0.0f;  // src: GUESS (low) out component
    if (queryDelta > kFloat_5_copy2) {
        MovementUtils_ComputeTimeAndDistanceToStop(speed, queryDelta, &outA, &outB);
        dispLen = outB;
    }

    int state = ((Struct_14122d980_a0*)this)->unk20;  // src: GUESS (medium) movement state
    if (state == -1) {
        MovementPlannerAgentNavmeshBounds_RequestObstacleSet(((char*)this) - 0x20, &pos, dispLen);
    } else if (state == 0) {
        Struct_14122d980_movementData* movementData = (Struct_14122d980_movementData*)*(char**)&this->registerInterface;  // src: GUESS (low) movement data block
        int subState = movementData->subState;  // src: GUESS (low) sub-state
        if (subState == 0) {
            Struct_14122d980_srcArray* srcArray = (Struct_14122d980_srcArray*)&movementData->obstacles;  // src: GUESS (low) source small array
            int bufFlag = *(int*)&this->lock[0];  // src: GUESS (low) heap-buffer flag
            char* elemPtr = (char*)&this->state;  // src: GUESS (low) inline element storage
            char* heapPtr = elemPtr;  // src: GUESS (low) heap element pointer
            if (bufFlag >= 0)
                heapPtr = *(char**)elemPtr;
            if (heapPtr) {
                if (bufFlag >= 0)
                    elemPtr = *(char**)elemPtr;
                uint32_t elemCount = ((Struct_14122d980_a0*)this)->obstacleCount;  // src: GUESS (low) element count
                if (elemCount) {
                    size_t remaining = elemCount;  // src: GUESS (low) loop counter
                    do {
                        VelocityObstacle_ObstaclePolygon_dtor(elemPtr);
                        elemPtr += 0xa8;
                        --remaining;
                    } while (remaining);
                }
                ((Struct_14122d980_a0*)this)->obstacleCount = 0;
            }
            BSTSmallArrayHeapAllocatorCore_Adopt((char*)&this->lock[0], (char*)srcArray, srcArray->obstacleCount, 0xa8, 0x2a0u);
            ((Struct_14122d980_a0*)this)->obstacleCount = srcArray->obstacleCount;
            srcArray->obstacleCount = 0;
            ((Struct_14122d980_a0*)this)->unk20 = 1;
        } else if (subState == 1) {
            MovementPlannerAgentNavmeshBounds_RequestObstacleSet(((char*)this) - 0x20, &pos, dispLen);
        }
    } else if (state == 1) {
        float* target = *(float**)&this->registerInterface;  // src: GUESS (low) target position array
        float dz = target[0xb2] - pos.z;  // src: GUESS (low) z delta to target
        float dy = target[0xb1] - pos.y;  // src: GUESS (low) y delta to target
        float dx = target[0xb0] - pos.x;  // src: GUESS (low) x delta to target
        float distSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (low) squared distance
        if (speed > 0.0f) {
            float t = dispLen / speed;  // src: GUESS (low) time to target
            if (distSq > dispLen * dispLen * kFloat_0p25 || t < *(float*)&this->myID) {
                MovementPlannerAgentNavmeshBounds_RequestObstacleSet(((char*)this) - 0x20, &pos, dispLen);
            }
        }
    }

    Vec3 step;  // src: GUESS (low) per-frame displacement
    *(uint64_t*)&step.x = 0;
    step.z = 0.0f;
    IMovementState_GetDirectionVector(((Struct_14122d980_this*)this)[-1].movementState, (long long)&step, 0);
    step.x *= speed;
    step.y *= speed;
    step.z *= speed;

    if (!MovementPlannerAgentNavmeshBounds_CheckVelocity(((char*)this) - 0x20, &pos, &step, queryDelta, outB, fNavmeshBoundsMinTimeOfImpact_Pathfinding))
        *result = 3;
}

// sub_14122dc90  name: MovementPlannerAgentNavmeshBounds::ClearPath  // src: FO4_PDB (MovementPlannerAgentNavmeshBounds::ClearPath, vtable sim 0.73)
// Releases the refcounted object at self+0x2E8; on last ref, destroys it and frees 0xB0 bytes.
// body: MUDCRAB (unmapped/support/FreeFunction_122dc90.cpp)
void MovementPlannerAgentNavmeshBounds::ClearPath() {
    SKD_FN(14122dc90);
    // `this` is the IMovementPathManagerAgent sub-object at +0x20 (retail: MovementPlannerAgentNavmeshBounds's vtable for IMovementPathManagerAgent, slot 0x6); the object is `outer`
    MovementPlannerAgentNavmeshBounds* outer = reinterpret_cast<MovementPlannerAgentNavmeshBounds*>(reinterpret_cast<char*>(this) - 0x20);
    // 0x2E8 is not a typed member in the header, so the access stays as a raw offset.
    volatile long* refObj = *(volatile long**)&outer->path;  // src: GUESS (medium)
    if (refObj) {
        outer->path = 0;
        if (_InterlockedExchangeAdd(refObj, -1) == 1) {
            // last reference: sub_1411d7300 is PathingTaskData::Clear, then the block is freed
            BSPathingSolution_dtor((char*)refObj);
            operator_delete_sized((char*)refObj, 0xB0);
        }
    }
}

// sub_14122dcf0  name: MovementPlannerAgentNavmeshBounds::SaveGame  // src: FO4_PDB (MovementPlannerAgentNavmeshBounds::SaveGame, grow rv6 G2)
// sub_14122dcf0: visitor-style dispatch over visitor (3 vcalls, 0xA8-stride loop of sub_141248320, tail vcall +0x68).
__int64 MovementPlannerAgentNavmeshBounds::SaveGame(PathingStreamSaveGame* visitor /* src: GUESS (low) */) {
    SKD_FN(14122dcf0);
  // Visit the scalar fields first, then the element count.
  ((void (*)(void*, unsigned int))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_4)(visitor, this->state);
  ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, this->normalizedDeceleration);
  ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, this->timeSinceLastRequest);
  unsigned int count = this->currentObstaclesSize;  // src: GUESS (medium) element count for the loop
  ((void (*)(void*, unsigned int))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_4)(visitor, count);
  if (count) {
    ptrdiff_t stride_off = 0;  // src: GUESS (medium) byte offset into the element array
    do {
      char* elem = (char*)&this->boundPolygons;  // src: GUESS (low) inline element array base
      if (this->boundPolygonCapacity >= 0)
        elem = (char*)this->boundPolygons;
      sub_141248320(elem + stride_off, visitor);
      stride_off += 0xA8;
      --count;
    } while (count);
  }
  // Tail visit of the sub-object at +0x308.
  return ((__int64 (*)(void*, void*))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWritePathingSolution)(visitor, &this->path);
}

// sub_14122ddb0  name: MovementPlannerAgentNavmeshBounds::LoadGame  // src: FO4_PDB (MovementPlannerAgentNavmeshBounds::LoadGame, Diaphora partial match (Local affinity, ratio 0.795), agrees with candidate rank 1)
// Reads vtable-driven fields from obj into self (+0x40..+0x310), returns the +0x70 vcall result.
__int64 MovementPlannerAgentNavmeshBounds::LoadGame(PathingStreamLoadGame* obj) {
    SKD_FN(14122ddb0);
  int outValue;  // src: GUESS (low)
  ((void (*)(void*, int*))(*(const PathingStreamLoadGame_vtbl**)(obj))->DoRead_4)(obj, &outValue);
  this->state = outValue;
  ((void (*)(void*, void*))(*(const PathingStreamLoadGame_vtbl**)(obj))->DoRead_1)(obj, &this->normalizedDeceleration);
  ((void (*)(void*, void*))(*(const PathingStreamLoadGame_vtbl**)(obj))->DoRead_1)(obj, &this->timeSinceLastRequest);
  MovementPlannerAgentNavmeshBounds_SyncBoundsArray(obj, &this->boundPolygonCapacity);
  s64 vcallResult = ((__int64 (*)(void*, void*))(*(const PathingStreamLoadGame_vtbl**)(obj))->DoReadPathingSolution)(obj, &this->path);  // src: GUESS (medium)
  bool unk40IsZero = (int)this->state == 0;  // src: GUESS (medium)
  this->normalizedPathSpeed = 0x40000000;
  if (unk40IsZero)
    this->state = -1;
  return vcallResult;  // src: GUESS (low)
}

// sub_14122eca0  name: MovementPlannerAgentNavmeshBounds::~MovementPlannerAgentNavmeshBounds  // src: GUESS (confidence: high) (resets vtable slots, releases refcounted members, frees self with 0x318 size when flag bit 0 set)
// sub_14122eca0: MovementPlannerAgentNavmeshBounds dtor body with optional delete (size 0x318)
MovementPlannerAgentNavmeshBounds* MovementPlannerAgentNavmeshBounds::Destruct_14122eca0(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14122eca0);
    // the 8 bytes at 0x30 are read and cleared as one raw 64-bit value
    bool hadExtra /* src: GUESS (low) */ = this->registerInterface == nullptr;
    *(char**)this = MovementPlannerAgentNavmeshBounds_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementPlannerAgentNavmeshBounds_vftable_IMovementPlannerAgent;
    this->__vftable_IMovementPathManagerAgent_ = MovementPlannerAgentNavmeshBounds_vftable_IMovementPathManagerAgent;
    if (!hadExtra)
        this->registerInterface = nullptr;
    // refcounted object at 0x308; last release destroys and frees it
    volatile long* refObjA /* src: GUESS (low) */ = (volatile long*)this->path;
    if (refObjA && _InterlockedExchangeAdd(refObjA, -1) == 1) {
        BSPathingSolution_dtor((char*)refObjA);
        operator_delete_sized((void*)refObjA, 0xb0);
    }
    BSTArray_dtor_12bf0(&this->boundPolygonCapacity);
    // refcounted object at 0x50; last release tears down its subobjects and frees it
    Struct_14122d340* refObjB /* src: GUESS (low) */ = this->pendingObstacles;
    if (refObjB && _InterlockedExchangeAdd((volatile long*)refObjB, -1) == 1) {
        BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)&(*(unsigned char(*)[8])((Struct_14122d340_oldChild_2*)refObjB)->location));
        BSTArray_dtor_12bf0(&refObjB->obstacleCapacity);
        operator_delete_sized(refObjB, 0x2f8);
    }
    IPipelineStageInterface_dtor((void**)&this->__vftable_IMovementPathManagerAgent_);
    IPipelineStageInterface_dtor((void**)&this->__vftable_IMovementPlannerAgent_);
    MovementAgent_dtor_200c0((void**)this);
    // bit 0 of the flag selects freeing the object itself
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x318);
    return this;
}

// sub_14122d600  name: MovementPlannerAgentNavmeshBounds::RegisterWithController  // src: COMMONLIB (vtable slot 0x4)
void MovementPlannerAgentNavmeshBounds::RegisterWithController_14122d600(unsigned long long b) {
    SKD_FN(14122d600);
    *(unsigned long long*)&this->registerInterface = b;
}

// sub_14122e3c0  name: MovementPlannerAgentNavmeshBounds::CheckPathAgainstPolygon  // src: FO4_PDB (order: between 14122de40 and 14122f2b0; bytes alike, no other candidate close, callees or strings agree; FO4 size 259, here 274)
bool MovementPlannerAgentNavmeshBounds::CheckPathAgainstPolygon(float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (low) */, void* out__p) {
    SKD_FN(14122e3c0);
    Opaque_14122e3c0_out* out /* src: GUESS (medium) */ = (Opaque_14122e3c0_out*)out__p;
  MovementAgentPathFollowerStandard* target = (MovementAgentPathFollowerStandard*)(this->path);  // src: GUESS (medium) navmesh handle at +0x308
  bool hasTarget = target != 0;  // src: GUESS (medium)
  if (target) {
    float posCopy[3];  // src: GUESS (medium)
    float posCopy2[3];  // src: GUESS (medium)
    float height;  // src: GUESS (medium)
    Obj scratch;  // src: GUESS (medium)
    posCopy[0] = pos[0];
    posCopy[1] = pos[1];
    posCopy[2] = pos[2];
    posCopy2[0] = posCopy[0];
    posCopy2[1] = posCopy[1];
    posCopy2[2] = posCopy[2];
    height = 0.0f;
    BSPathingSolution_FindClosestPointOnPath(target, posCopy, 0.0f, &height, posCopy2);
    void* agent = (void*)this->movementState;  // src: GUESS (medium)
    float speed = (*(float (**)(void*))(*(char**)agent + 0x48))(agent);  // src: GUESS (low)
    CheckPathAgainstPolygonFunctor_ctor(&scratch, this->path, height, radius, speed);
    sub_14122e6e0(out, &scratch);
    bool flag = scratch.flag;  // src: GUESS (high)
    {
      Guard g{&scratch};
    }
    BSTArrayBase_dtor_e0ca0();
    return flag;
  }
  return hasTarget;  // src: GUESS (low)
}

// sub_14122d670  name: MovementPlannerAgentNavmeshBounds::GetName  // src: GUESS (confidence: medium) (function-local static "NavMesh Bounds" string init)
// sub_14122d670: function-local static "NavMesh Bounds" accessor (thread-safe static init, guard 143351140).
// static
void* MovementPlannerAgentNavmeshBounds::GetName() {
    SKD_FN(14122d670);
    try {
        if (MovementPlannerAgentNavmeshBounds_GetName_guard <= _Init_thread_epoch)
            return MovementPlannerAgentNavmeshBounds_GetName_static_data;
        crt_Init_thread_header(&MovementPlannerAgentNavmeshBounds_GetName_guard);
        if (MovementPlannerAgentNavmeshBounds_GetName_guard != -1)
            return MovementPlannerAgentNavmeshBounds_GetName_static_data;
        BSFixedString_ctor_b0f90(MovementPlannerAgentNavmeshBounds_GetName_static_data, "NavMesh Bounds");
        crt_atexit(dtor_1417b76f0);
        crt_Init_thread_footer(&MovementPlannerAgentNavmeshBounds_GetName_guard);
        return MovementPlannerAgentNavmeshBounds_GetName_static_data;
    } catch (...) {
        throw;
    }
}
