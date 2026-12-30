// MovementPathManagerAgentAvoidBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPathManagerAgentAvoidBox.h
#include "types/IMovementState.h"
#include "types/IMovementParameters.h"
#include "polymorphic_object.h"
#include "types/IMovementPathManagerAgent.h"
#include "types/CombatSearchLockData.h"
#include "types/MovementPathManagerAgent.h"
#include "types/MovementPathManagerAgentAvoidBox.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "types/PathingLockData.h"
#include <windows.h>
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_14122f740_agentPtr: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14122f740_agentPtr {
    unsigned char _pad_0[0xC8];
    char* path;                        // C8  src: GUESS (medium)
    unsigned int flags;                 // D0  src: GUESS (low)
    unsigned char _pad_D4[0x24];
    char* parameters;  // F8  src: GUESS (medium)
};
}

namespace {
// Struct_14122f840_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14122f840_this {
    unsigned char ownerBytes[0x18];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14122f8f0_this_b: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14122f8f0_this_b {
    unsigned char ownerBytes[0x18];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14122f5f0_lockRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122f5f0_lockRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14122f5f0_lockRef) == 0x10, "Struct_14122f5f0_lockRef layout");
}

namespace {
// Struct_14122f740_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122f740_v8 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14122f740_v8) == 0xC, "Struct_14122f740_v8 layout");
}

namespace {
// Struct_14122f740_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122f740_v9 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14122f740_v9) == 0x10, "Struct_14122f740_v9 layout");
}

namespace {
// Struct_14122f8f0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122f8f0_slot {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14122f8f0_slot) == 0x10, "Struct_14122f8f0_slot layout");
}

namespace {
// Struct_14122f740_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122f740_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14122f740_unk00) == 0x38, "Struct_14122f740_unk00 layout");
}

namespace {
// Struct_14122f840_outResult: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122f840_outResult {
    unsigned char _pad_0[0x8];
    unsigned char location[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float radius;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14122f840_outResult) == 0x3C, "Struct_14122f840_outResult layout");
}

namespace {
// Struct_14122f8f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122f8f0_this {
    unsigned char _pad_0[0x18];
    int state;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14122f8f0_this) == 0x1C, "Struct_14122f8f0_this layout");
}

namespace {
// Struct_14122f8f0_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122f8f0_v4 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14122f8f0_v4) == 0x10, "Struct_14122f8f0_v4 layout");
}

namespace {
// Struct_14122f430_unk80Ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122f430_unk80Ref {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14122f430_unk80Ref) == 0x10, "Struct_14122f430_unk80Ref layout");
}

namespace {
// Struct_14122f370_sub38Ptr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14122f370_sub38Ptr {
    unsigned char _pad_0[0x30];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14122f370_sub38Ptr) == 0x40, "Struct_14122f370_sub38Ptr layout");
}

namespace {
// Struct_14122f740_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14122f740_a1 {
    Struct_14122f740_unk00* unk00;  // 00
    unsigned char _pad_8[0x14];
    float deceleration;  // 1C  src: GUESS (low)
    unsigned char _pad_20[0x58];
    unsigned char lock[0x10];          // 78  src: GUESS (medium)
    void* path;                        // 88  src: GUESS (low)
    bool isPending;                         // 90  src: GUESS (low)
    unsigned char _pad_91[0x7];
};
static_assert(sizeof(Struct_14122f740_a1) == 0x98, "Struct_14122f740_a1 layout");
}
extern "C" MovementPathManagerAgent* MovementPathManagerAgent_ctor(MovementPathManagerAgent* self);  // 1411d30f0
extern "C" void BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230
extern "C" void dtor_1411d3120(void* a1);
extern "C" void dtor_1411b6680(void* a1);
extern "C" void dtor_140ce32a0(void* a1);
extern "C" char vtbl_141ac9450[];
extern "C" char vtbl_141ac94c0[];
namespace {

struct BasePart {
    char pad[0x38];
    __forceinline BasePart() {
        MovementPathManagerAgent_ctor((MovementPathManagerAgent*)this);
    }
    __forceinline ~BasePart() {
        dtor_1411d3120(this);
    }
};

struct Sub38 {
    char pad[0x30];
    uint32_t f30;
    uint32_t f34;
    uint32_t f38;
    uint32_t f3c;
    uint32_t f40;
    uint32_t f44;
    uint64_t f48;
    uint32_t f50;
    uint32_t f54;
    __forceinline Sub38() {
        BSPathingLocation_ctor_b65c0(this);
        f30 = 0x7F7FFFFFu;
        f34 = 0x7F7FFFFFu;
        f38 = 0x7F7FFFFFu;
    }
    __forceinline ~Sub38() {
        dtor_1411b6680(this);
    }
};

struct Sub90 {
    uint32_t val;
    uint32_t pad;
    __forceinline Sub90() {
        BSReadWriteLock_ctor(&val);
    }
    __forceinline ~Sub90() {
        dtor_140ce32a0(this);
    }
};

struct AvoidBox : BasePart {
    Sub38 sub38;
    Sub90 sub90;
    uint64_t f98;
    uint64_t fa0;

    __forceinline AvoidBox() : BasePart(), sub38(), sub90() {
        *(void**)((char*)this + 0x00) = vtbl_141ac9450;
        *(void**)((char*)this + 0x18) = vtbl_141ac94c0;
        *(uint32_t*)((char*)this + 0x20) = 0;
        *(uint64_t*)((char*)this + 0x28) = 0;
        *(uint64_t*)((char*)this + 0x30) = 0;
        *(uint32_t*)((char*)this + 0x78) = 0xFFFFFFFFu;
        *(uint64_t*)((char*)this + 0x80) = 0;
        *(uint32_t*)((char*)this + 0x88) = 0;
        f98 = 0;
        fa0 = 0;
    }
};

}
extern "C" char DAT_141ac9450[];
extern "C" char DAT_141ac94c0[];
extern "C" char DAT_1420d49c8;
extern "C" void* DAT_143230010;
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" bool MovementAvoidBoxResultSignal_TryGet(char* src, char* dst);  // 141230670
extern "C" bool MovementAvoidBoxManager_RemoveOperation(char* self, int id);  // 141210d10
extern "C" void BSPathingLocation_dtor_b6ab0(void* a);  // 1411b6ab0
namespace {
struct LockGuard {
    char* l;
    __forceinline LockGuard(char* p) : l(p) { BSReadWriteLock_LockForWrite((volatile unsigned long*)p); }
    __forceinline ~LockGuard() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}
struct Rec;
extern "C" float DAT_1420d49e0;
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" int MovementPathManagerAgentAvoidBox_Update(char* a, long long b);  // 14122fb60
namespace {
struct LockRel {
    char* p;
    ~LockRel() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
namespace {
struct Guard {
    char* p;
    __forceinline Guard(char* x) : p(x) {}
    __forceinline ~Guard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
struct Out {
    unsigned int v3;
    Struct_14122f8f0_v4* v4;
};
}
extern "C" void MovementAvoidBoxQuery_Write(void* a, PathingStreamSaveGame* b);  // 141251d50
extern "C" void sub_1411eb040(void*, void*);
extern "C" void MovementAvoidBoxQuery_Read(void*, PathingStreamLoadGame*);  // 141251da0
extern "C" void sub_1412304c0(PathingStreamLoadGame*, void*);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_14122f680_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122f680_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14122f680_tlsBlock) == 0x2A10, "Struct_14122f680_tlsBlock layout");
}
namespace {
struct Guard2 {
    ~Guard2() {}
};
}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_b7800(void);  // 1417b7800
extern "C" unsigned long long DAT_143351150;
extern "C" int DAT_143351158;
extern "C" unsigned long DAT_14369a278;

// sub_14122f370  name: MovementPathManagerAgentAvoidBox::MovementPathManagerAgentAvoidBox  // src: FO4_PDB (??0MovementPathManagerAgentAvoidBox@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 8.6)
// sub_14122f370: MovementPathManagerAgentAvoidBox constructor
MovementPathManagerAgentAvoidBox* MovementPathManagerAgentAvoidBox::Construct() {
    SKD_FN(14122f370);
    __assume(this != nullptr);
    try {
        this->MovementPathManagerAgent::Construct();
        _ReadWriteBarrier();
        (*(void**)this) = vtbl_141ac9450;
        this->__vftable_IMovementPathManagerAgent_ = vtbl_141ac94c0;
        this->operationId = 0;
        this->registerInterface = nullptr;
        *(uint64_t*)&this->state = 0;
        Struct_14122f370_sub38Ptr* sub38Ptr = (Struct_14122f370_sub38Ptr*)&this->avoidBoxQueryLocationX;  // src: GUESS (medium) embedded Sub38 member at 0x38
        BSPathingLocation_ctor_b65c0(sub38Ptr);
        sub38Ptr->unk30 = 0x7F7FFFFFu;
        sub38Ptr->unk34 = 0x7F7FFFFFu;
        sub38Ptr->unk38 = 0x7F7FFFFFu;
        this->avoidBoxResultSignal = 0xFFFFFFFFu;
        this->avoidBoxResultDoor = nullptr;
        this->avoidBoxResultState = 0;
        BSReadWriteLock_ctor((unsigned int*)&this->lock);
        this->lastDoor = nullptr;
        this->lockData = nullptr;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14122f430  name: MovementPathManagerAgentAvoidBox::~MovementPathManagerAgentAvoidBox  // src: EXE (RTTI MovementPathManagerAgentAvoidBox; destructor stores vtbl_141ac9450)
// locals: src: GUESS (confidence: low) (named from their use)
// MovementPathManagerAgentAvoidBox::~MovementPathManagerAgentAvoidBox (sub_14122f430)
void MovementPathManagerAgentAvoidBox::Destruct() {
    SKD_FN(14122f430);
    (*(void**)this) = MovementPathManagerAgentAvoidBox_vftable;
    this->__vftable_IMovementPathManagerAgent_ = MovementPathManagerAgentAvoidBox_vftable_IMovementPathManagerAgent;
    // ONE 0x10 object {u32 id; ref @+8} (retail rsp0-0x20): sub_141230670 reads/writes the ref at +8
    struct {
        unsigned int id;
        CombatSearchLockData* ref;
    } o;  // src: GUESS (medium) (out-param struct for sub_141230670)
    unsigned int& handleId = o.id;  // src: GUESS (medium) (id slot of the out-param struct)
    CombatSearchLockData*& lockRef = o.ref;  // src: GUESS (medium) (ref slot of the out-param struct) [retyped lockRef -> CombatSearchLockData: GUESS (confidence: medium), read off the code]
    if (bUseActorAvoidBox_Pathfinding) {
        clib::BSReadWriteLock* lock = &this->lock;  // src: GUESS (medium) (lock object passed to BSReadWriteLock calls)
        BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
        if (this->state == 1) {
            if (MovementAvoidBoxManager_pInstance) {
                if (!MovementAvoidBoxManager_RemoveOperation((char*)MovementAvoidBoxManager_pInstance, this->operationId)) {
                    handleId = 0xFFFFFFFF;
                    lockRef = 0;
                    MovementAvoidBoxResultSignal_TryGet((char*)&this->avoidBoxResultSignal, (char*)&o);
                    if (lockRef) {
                        if (_InterlockedExchangeAdd((volatile long*)&lockRef->_refCount, -1) == 1)
                            ((PolymorphicObject*)lockRef)->DeletingDtor(1);
                    }
                }
            }
        }
        this->state = 0;
        CombatSearchLockData* unk98Ref = (CombatSearchLockData*)this->lastDoor;  // src: GUESS (low) (refcounted copy of unk98) [retyped unk98Ref -> CombatSearchLockData: GUESS (confidence: medium), read off the code]
        if (unk98Ref) {
            this->lastDoor = 0;
            if (_InterlockedExchangeAdd((volatile long*)&unk98Ref->_refCount, -1) == 1)
                ((PolymorphicObject*)unk98Ref)->DeletingDtor(1);
        }
        if (lock)
            BSReadWriteLock_UnlockForWrite((char*)lock);
    }
    if (this->registerInterface)
        this->registerInterface = 0;
    PathingLockData* lockData = this->lockData;  // src: GUESS (medium) (refcounted PathingLockData)
    if (lockData && _InterlockedExchangeAdd((volatile long*)(&lockData->_refCount), -1) == 1)
        ((void (*)(void*, int))(*(const PathingLockData_vtbl**)(lockData))->vf0)(lockData, 1);
    CombatSearchLockData* unk98Tail = (CombatSearchLockData*)this->lastDoor;  // src: GUESS (low) (second read of unk98) [retyped unk98Tail -> CombatSearchLockData: GUESS (confidence: medium), read off the code]
    if (unk98Tail && _InterlockedExchangeAdd((volatile long*)&unk98Tail->_refCount, -1) == 1)
        ((PolymorphicObject*)unk98Tail)->DeletingDtor(1);
    Struct_14122f430_unk80Ref* unk80Ref = (Struct_14122f430_unk80Ref*)this->avoidBoxResultDoor;  // src: GUESS (low) (refcounted copy of avoidBoxResultDoor)
    if (unk80Ref) {
        int prevCount = _InterlockedExchangeAdd((volatile long*)&unk80Ref->refCount, -1);  // src: GUESS (high) (value returned by InterlockedExchangeAdd)
        if (prevCount == 1)
            ((PolymorphicObject*)unk80Ref)->DeletingDtor(prevCount);
    }
    BSPathingLocation_dtor_b6ab0(&this->avoidBoxQueryLocationX);
    this->MovementPathManagerAgent::Destruct();
}

// sub_14122f5f0  name: MovementPathManagerAgentAvoidBox::Activate  // src: FO4_PDB (MovementPathManagerAgentAvoidBox::Activate, grow rv6 G2)
__int64 MovementPathManagerAgentAvoidBox::ReleaseLock() {
    SKD_FN(14122f5f0);
    __int64 value;  // src: GUESS (low) vtable-call return value, reused for refcount result
    char* provider = (char*)this->movementState;  // src: GUESS (low) object at +0x10, called via vslot 1
    value = ((long long (*)(void*))(*(const IMovementState_vtbl**)provider)->DoGetNumericID)(provider);
    this->operationId = (int)value;
    Struct_14122f5f0_lockRef* lockRef = (Struct_14122f5f0_lockRef*)this->lastDoor;  // src: GUESS (medium) refcounted object at +0x98
    if (lockRef) {
        this->lastDoor = 0;
        value = (unsigned int)_InterlockedExchangeAdd((volatile long*)&lockRef->refCount, -1);
        if ((unsigned int)value == 1)
            return (long long)((PolymorphicObject*)lockRef)->DeletingDtor(1);
    }
    return value;  // src: GUESS (low)
}

// sub_14122f740  name: MovementPathManagerAgentAvoidBox::SetNewPath  // src: FO4_PDB (order: between 14122f5f0 and 14122f9e0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 231, here 239)
// sub_14122f740: guarded (this+0x78) update of float/flag fields and a refcounted ptr at this+0x88 from *a2.
// locals: src: GUESS (confidence: medium) (named from their use)
long long MovementPathManagerAgentAvoidBox::SetNewPath(void** agentPtr /* src: GUESS (medium) */) {
    SKD_FN(14122f740);
    Struct_14122f740_a1* pathManager = (Struct_14122f740_a1*)this;
    long long result;
    if (bUseActorAvoidBox_Pathfinding) {
        LockGuard g((char*)&pathManager->lock);
        ((IMovementPathManagerAgent*)pathManager)->ClearPath();
        char* parameters = ((Struct_14122f740_agentPtr*)(*agentPtr))->parameters;
        float deceleration;  // src: GUESS (confidence: high)
        if (parameters)
            deceleration = ((IMovementParameters*)parameters)->GetDeceleration();
        else
            deceleration = 2.0f;
        pathManager->deceleration = deceleration;
        pathManager->isPending = (((Struct_14122f740_agentPtr*)(*agentPtr))->flags & 0xc) != 8;
        result = (long long)(*agentPtr);
        Struct_14122f740_v8* newPath = (Struct_14122f740_v8*)((Struct_14122f740_agentPtr*)(*agentPtr))->path;
        Struct_14122f740_v9* unk88 = (Struct_14122f740_v9*)pathManager->path;
        if ((char*)newPath != (char*)unk88) {
            if (newPath)
                _InterlockedIncrement((volatile long*)&newPath->refCount);
            pathManager->path = newPath;
            if (unk88) {
                unsigned r = _InterlockedExchangeAdd((volatile long*)&unk88->refCount, -1);
                result = r;
                if (r == 1)
                    ((PolymorphicObject*)unk88)->DeletingDtor(1);
            }
        }
    }
    return result;
}

// sub_14122f840  name: MovementPathManagerAgentAvoidBox::PathManagerUpdate  // src: FO4_PDB (order: between 14122f5f0 and 14122f9e0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 136, here 153)
// sub_14122f840: flag-gated lock around sub_14122fb60; stores result, copies record and float on code 4.
void MovementPathManagerAgentAvoidBox::PathManagerUpdate(long long request /* src: GUESS (low) */, int* outResult /* src: GUESS (medium) */) {
    SKD_FN(14122f840);
    *outResult = 0;
    if (bUseActorAvoidBox_Pathfinding) {
        // lock guards the record at unk78 while the callee runs
        char* lockAddr = (char*)(uint32_t*)&((MovementPathManagerAgentAvoidBox*)&((Struct_14122f840_this*)this)[-1].ownerBytes[0])->lock;  // src: GUESS (medium)
        BSReadWriteLock_LockForWrite((volatile unsigned long*)lockAddr);
        LockRel lockGuard = {lockAddr};  // src: GUESS (low)
        // this-0x18 steps back from the IMovementPathManagerAgent subobject to the owner
        int result = MovementPathManagerAgentAvoidBox_Update((char*)this - 0x18, request);  // src: GUESS (medium)
        *outResult = result;
        if (result == 4) {
            // code 4 carries a record copy and a float payload
            BSPathingLocation_assign((Rec*)((Struct_14122f840_outResult*)outResult)->location, (const Rec*)(uint32_t*)&((MovementPathManagerAgentAvoidBox*)&((Struct_14122f840_this*)this)[-1].ownerBytes[0])->avoidBoxQueryLocationX);
            ((Struct_14122f840_outResult*)outResult)->radius = fDefaultAvoidBoxAvoidNodeRadius_Pathfinding;
        }
    }
}

// sub_14122f8f0  name: MovementPathManagerAgentAvoidBox::ClearPath  // src: FO4_PDB (order: between 14122f8e0 and 14122f9e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 323, here 223)
// Releases the refcounted slots at self+0x80 and self+0x60 and unlocks self+0x78 when DAT_1420d49c8 is set.
void MovementPathManagerAgentAvoidBox::ClearPath() {
    SKD_FN(14122f8f0);
    if (bUseActorAvoidBox_Pathfinding) {
        Guard guard((char*)(uint32_t*)&((MovementPathManagerAgentAvoidBox*)&((Struct_14122f8f0_this_b*)this)[-1].ownerBytes[0])->lock);  // lock at +0x78 (unk78) (src: GUESS (low))
        BSReadWriteLock_LockForWrite((volatile unsigned long*)guard.p);  // src: GUESS (low)
        if (((Struct_14122f8f0_this*)this)->state == 1) {
            if (MovementAvoidBoxManager_pInstance) {
                if (!MovementAvoidBoxManager_RemoveOperation((char*)MovementAvoidBoxManager_pInstance, ((MovementPathManagerAgentAvoidBox*)&((Struct_14122f8f0_this_b*)this)[-1].ownerBytes[0])->operationId)) {
                    Out out;  // src: GUESS (low)
                    out.v3 = 0xFFFFFFFF;
                    out.v4 = 0;
                    MovementAvoidBoxResultSignal_TryGet((char*)&((MovementPathManagerAgentAvoidBox*)&((Struct_14122f8f0_this_b*)this)[-1].ownerBytes[0])->avoidBoxResultSignal, (char*)&out);  // src: GUESS (low)
                    if (out.v4) {
                        if (_InterlockedExchangeAdd((volatile long*)(out.v4)->unk08, -1) == 1)
                            ((PolymorphicObject*)out.v4)->DeletingDtor(1);
                    }
                }
            }
        }
        ((Struct_14122f8f0_this*)this)->state = 0;
        Struct_14122f8f0_slot* slot = (Struct_14122f8f0_slot*)((MovementPathManagerAgentAvoidBox*)&((Struct_14122f8f0_this_b*)this)[-1].ownerBytes[0])->lastDoor;  // src: GUESS (medium)
        if (slot) {
            ((MovementPathManagerAgentAvoidBox*)&((Struct_14122f8f0_this_b*)this)[-1].ownerBytes[0])->lastDoor = 0;
            if (_InterlockedExchangeAdd((volatile long*)&slot->refCount, -1) == 1)
                ((PolymorphicObject*)slot)->DeletingDtor(1);
        }
    }
}

// sub_14122f9e0  name: MovementPathManagerAgentAvoidBox::SaveGame  // src: FO4_PDB (MovementPathManagerAgentAvoidBox::SaveGame, grow rv6 G2)
// sub_14122f9e0: visitor-style dispatch over a1 fields (+0x30, +0x38, +0xA8, +0x98, +0xA0) through vtable of a2.
// body: MUDCRAB (unmapped/support/Obj122f9e0.cpp)
__int64 MovementPathManagerAgentAvoidBox::SaveGame(PathingStreamSaveGame* visitor /* src: GUESS (medium) */) {
    SKD_FN(14122f9e0);
    // visitor vtable slot 0x20 takes the unsigned value at +0x30
    visitor->DoWrite_4(this->state);
    // retail: movss xmm1,[rdi+0x34] (float argument)
    visitor->DoWrite_1(this->normalizedDeceleration);
    MovementAvoidBoxQuery_Write(&this->avoidBoxQueryLocationX, visitor);
    ((void (*)(void*, unsigned char))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_A)(visitor, this->canOpenDoors);
    char* agent = (char*)this->lastDoor;  // src: GUESS (medium)
    if (agent) {
        unsigned int agentValue = (*(unsigned int (**)(void*))(*(char**)agent + 0x8))(agent);  // src: GUESS (low)
        visitor->DoWrite_4(agentValue);
        (*(void (**)(void*, void*))(*(char**)this->lastDoor + 0x18))(this->lastDoor, visitor);
    } else {
        // no agent: write a zero value in its place
        visitor->DoWrite_4(0u);
    }
    PathingLockData* lockData = this->lockData;  // src: GUESS (medium)
    if (lockData) {
        unsigned int lockValue = ((unsigned int (*)(void*))(*(const PathingLockData_vtbl**)(lockData))->GetType)(lockData);  // src: GUESS (low)
        visitor->DoWrite_4(lockValue);
        return ((__int64 (*)(void*, void*))(*(const PathingLockData_vtbl**)(this->lockData))->Write)(this->lockData, visitor);
    }
    // no lock data: write a zero value in its place
    return visitor->DoWrite_4(0u);
}

// sub_14122fac0  name: MovementPathManagerAgentAvoidBox::LoadGame  // src: FO4_PDB (MovementPathManagerAgentAvoidBox::LoadGame, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.824), agrees with candidate rank 1)
// sub_14122fac0: calls vfuncs on self+0x18 and a2, stores int result at +0x30, dispatches helpers, tail-calls sub_1412304c0.
void MovementPathManagerAgentAvoidBox::LoadGame(PathingStreamLoadGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(14122fac0);
    int readState;  // src: GUESS (confidence: low)
    ((IMovementPathManagerAgent*)((char*)this + 0x18))->ClearPath();
    arStream->DoRead_4(&readState);
    this->state = readState;
    ((void (*)(void*, void*))(*(const PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &this->normalizedDeceleration);
    MovementAvoidBoxQuery_Read(&this->avoidBoxQueryLocationX, arStream);
    if (this->state == 1)
        this->state = 0;
    arStream->DoRead_A(&this->canOpenDoors);
    sub_1411eb040(arStream, &this->lastDoor);
    sub_1412304c0(arStream, &this->lockData);
}

// sub_141230440  name: MovementPathManagerAgentAvoidBox::~MovementPathManagerAgentAvoidBox  // src: GUESS (confidence: high) (scalar deleting dtor, calls base dtor sub_14122f430, frees 0xB0 bytes)
// Scalar deleting destructor: base dtor, conditional free (size 0xB0), returns this.
MovementPathManagerAgentAvoidBox* MovementPathManagerAgentAvoidBox::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141230440);
    this->Destruct();
    // bit 0 of the flags requests freeing the object's storage
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0xb0);
    return this;
}

// sub_14122f5c0  name: MovementPathManagerAgentAvoidBox::RegisterWithController  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
void MovementPathManagerAgentAvoidBox::RegisterWithController_14122f5c0(unsigned long long b) {
    SKD_FN(14122f5c0);
    *(unsigned long long*)&this->registerInterface = b;
}

// sub_14122f650  name: MovementPathManagerAgentAvoidBox::Deactivate  // src: FO4_PDB (order: between 14122f5f0 and 14122f9e0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 12, here 12)
// locals: src: GUESS (confidence: low) (named from their use)
void MovementPathManagerAgentAvoidBox::Deactivate() {
    SKD_FN(14122f650);
    MovementPathManagerAgentAvoidBox* a = (MovementPathManagerAgentAvoidBox*)this;
    char* agent = *(char**)&a->__vftable_IMovementPathManagerAgent_;
    ((void (*)(char*))((const IMovementPathManagerAgent_vtbl*)agent)->ClearPath)(((char*)&a->__vftable_IMovementPathManagerAgent_));  // class: GUESS (confidence: medium) (read, not recorded)
    return;
}

// sub_14122f680  name: MovementPathManagerAgentAvoidBox::GetSingleton  // src: GUESS (confidence: medium) (lazy static init with "Avoid Box" string)
// Thread-safe static accessor for the "Avoid Box" object at 0x143351150 (guard 0x143351158).
// static
unsigned long long* MovementPathManagerAgentAvoidBox::GetSingleton() {
    SKD_FN(14122f680);
    Guard2 g;
    unsigned long tlsIndex = g_tls_index;  // src: GUESS (medium) per-thread slot index
    ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block table
    Struct_14122f680_tlsBlock* tlsBlock = (Struct_14122f680_tlsBlock*)tlsBlocks[tlsIndex];  // src: GUESS (medium) this thread's block
    // Fast path: already initialised once the guard passes its threshold.
    if (MovementPathManagerAgentAvoidBox_GetSingleton_guard <= tlsBlock->initThreadEpoch) return &MovementPathManagerAgentAvoidBox_GetSingleton_static_data;
    crt_Init_thread_header(&MovementPathManagerAgentAvoidBox_GetSingleton_guard);
    if (MovementPathManagerAgentAvoidBox_GetSingleton_guard != -1) return &MovementPathManagerAgentAvoidBox_GetSingleton_static_data;
    BSFixedString_ctor_b0f90(&MovementPathManagerAgentAvoidBox_GetSingleton_static_data, "Avoid Box");
    crt_atexit(BSFixedString_Release_On_b7800);
    crt_Init_thread_footer(&MovementPathManagerAgentAvoidBox_GetSingleton_guard);
    return &MovementPathManagerAgentAvoidBox_GetSingleton_static_data;
}
