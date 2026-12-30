// MovementAgentActorAvoider: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAgentActorAvoider.h
#include "types/NiRefObject.h"
#include "types/IMovementAvoidanceManager.h"
#include "types/IMovementState.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/IMovementQueryActorAvoidance.h"
#include "types/IMovementPlannerSetArbitration.h"
#include "types/IMovementParameters.h"
#include "polymorphic_object.h"
#include "types/Struct_1407a9f20.h"
#include "types/IMovementInterface.h"
#include "types/BSPathingRequest.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/_nested.h"
#include "types/PathingRequest.h"
#include "types/MemoryManager.h"
#include "types/MovementAgent.h"
#include <windows.h>
#include "types/MovementAgentActorAvoider.h"
#include <stdint.h>
#include "types/MovementControllerAI.h"
#include "types/MovementControllerNPC.h"
#include "types/BSPathingStreamSimpleBufferRead.h"
#include <intrin.h>
#include "types/MovementAvoidanceManager.h"
#include <stddef.h>
#include <new>
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14121ddc0_unk00_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14121ddc0_unk00_el {
    unsigned char avoidNode[0x24];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14121df60_this_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14121df60_this_b {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
}

namespace {
// Struct_14121dd60_self_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14121dd60_self_b {
    void* unk00;  // 00
};
}

namespace {
// Struct_14121ddc0_unk00: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14121ddc0_unk00 {
    unsigned char unk00[0x8];           // 00
    unsigned char refCount[0x8];           // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14121df60_a0: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14121df60_a0 {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    char* unk20;                        // 20
    char* unk28;                        // 28
};
}

namespace {
// Struct_14121df60_owner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14121df60_owner {
    unsigned char _pad_0[0x18];
    unsigned int flags;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_14121df60_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14121df60_this {
    char* unk00;                        // 00
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_14121e100_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14121e100_a0 {
    unsigned char _pad_0[0xF8];
    void* defaultParameters;  // F8  src: GUESS (low) (field of BSPathingRequest)
};
}

namespace {
// Struct_14121e550_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14121e550_this {
    void* movementState;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_14121e550_vftable_IMovementPathMan_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14121e550_vftable_IMovementPathMan_el {
    unsigned char avoidActor[0x40];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14121e670_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14121e670_self_b {
    char* movementState;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_14121e670_records: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14121e670_records {
    unsigned char _pad_0[0x2C];
    unsigned int actorID;  // 2C  src: GUESS (low)
};
}

namespace {
// Struct_14121e100_parameters_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14121e100_parameters_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14121e100_parameters_p) == 0x10, "Struct_14121e100_parameters_p layout");
}

namespace {
// Struct_14121dd60_movementState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14121dd60_movementState {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14121dd60_movementState) == 0x18, "Struct_14121dd60_movementState layout");
}

namespace {
// Struct_14121d9a0_subobject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121d9a0_subobject {
    unsigned char _pad_0[0x10];
    unsigned char arraySize[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14121d9a0_subobject) == 0x18, "Struct_14121d9a0_subobject layout");
}

namespace {
// Struct_14121e670_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14121e670_data_el {
    unsigned char obstacle[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x14];
};
static_assert(sizeof(Struct_14121e670_data_el) == 0x1C, "Struct_14121e670_data_el layout");
}

namespace {
// Struct_14121ddc0_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14121ddc0_cursor {
    unsigned char _pad_0[0x20];
    int type;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14121ddc0_cursor) == 0x24, "Struct_14121ddc0_cursor layout");
}

namespace {
}

namespace {
// Struct_14121dd60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121dd60_self {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_14121dd60_self) == 0x18, "Struct_14121dd60_self layout");
}

namespace {
// Struct_14121ddc0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121ddc0_result {
    unsigned char _pad_0[0x98];
    char* arrayToFree;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_14121ddc0_result) == 0xA0, "Struct_14121ddc0_result layout");
}

namespace {
// Struct_14121e670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121e670_self {
    unsigned char _pad_0[0x18];
    char* request;                        // 18  src: GUESS (medium)
    char* records;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x10];
    unsigned char actorFilter[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14121e670_self) == 0x40, "Struct_14121e670_self layout");
}

namespace {
// Struct_14121ef10_hitObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121ef10_hitObj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14121ef10_hitObj) == 0x8, "Struct_14121ef10_hitObj layout");
}

// Opaque_14121dd60_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14121dd60_unusedArg;

// Opaque_14121e670_scrap__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14121e670_scrap__p;

// Opaque_14121df60_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14121df60_owner;

namespace {
// Struct_14121df60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121df60_entry {
    unsigned char _pad_0[0x24];
    unsigned char priority[0x8];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int actorID;                          // 2C  src: GUESS (low)
    unsigned char _pad_30[0xC];
    unsigned char unk3C;  // 3C
    unsigned char _pad_3D[0x3];
};
static_assert(sizeof(Struct_14121df60_entry) == 0x40, "Struct_14121df60_entry layout");
}

namespace {
// Struct_14121e550_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121e550_record {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x24];
    float radius;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14121e550_record) == 0x38, "Struct_14121e550_record layout");
}

namespace {
// Struct_14121e820_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121e820_rec {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned char priority[0x8];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int actorID;                 // 2C  src: GUESS (low)
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    unsigned char unk3C;                // 3C
    unsigned char _pad_3D[0x3];
};
static_assert(sizeof(Struct_14121e820_rec) == 0x40, "Struct_14121e820_rec layout");
}

namespace {
// Struct_14121ddc0_elemArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14121ddc0_elemArray {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14121ddc0_elemArray) == 0x18, "Struct_14121ddc0_elemArray layout");
}
extern "C" char DAT_141ac60e0[];
extern "C" char DAT_141ac6150[];
extern "C" char DAT_141ac6178[];
extern "C" char DAT_141ac61b8[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" uint64_t DAT_143350990;
extern "C" uint64_t DAT_143351008;
extern "C" char DAT_143350b38[];
extern "C" void BSTArray_dtor_6cf60(long long* self);  // 14046cf60
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1420d44d8;
extern "C" char DAT_143350950[];
extern "C" char DAT_143351000[];
extern "C" float DAT_1420d4598;
extern "C" float DAT_141b5be14;
extern "C" char* BSPathingRequest_GetMovementActorAvoidanceParametersAddress(char* a);  // 1411cbea0
extern "C" void MovementAgentActorAvoider_UpdateAvoidActors(char* p, float f);  // 14121ea00
extern "C" unsigned char MovementActorAvoidanceParameters_ShouldAvoidActor(MovementAgentActorAvoider* a, int b, char* c, int d, void* e);  // 141244e70
namespace {
struct IAllocatorFunctor;
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
struct IAllocatorFunctor_14121e100;
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor_14121e100* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" float IMovementState_DenormalizeSpeed(void** obj, float scale);  // 1411d6ac0
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be6c;
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" float DAT_1420d45b0;
extern "C" float DAT_1420d45c8;
extern "C" void* DAT_14324f0a8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct IAllocatorFunctor_14121e100 {
    void* vftbl;
    void* alloc;
};

struct HeapAllocPart {
    char pad[0x10];
    __forceinline HeapAllocPart() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~HeapAllocPart() { BSTArray_dtor_6cf60((long long*)this); }
};

struct ArrayBasePart {
    unsigned size;
    unsigned pad;  // retail: refCount at +0x18, RefArray allocates 0x20 (was 0x1c, refCount at +0x14)
    __forceinline ArrayBasePart() { BSTArrayBase_ctor((char*)this); }
};

struct RefArray : HeapAllocPart {
    ArrayBasePart base;
    volatile long refCount;
    unsigned pad1C;

    __forceinline RefArray() : HeapAllocPart(), base(), refCount(0) {}

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, 0x20);
    }
};

// retail packs this 4-byte (f18 at +0x18): natural alignment put it at +0x1c and shifted the fields after it
#pragma pack(push, 4)
struct Entry36 {
    float x;
    float y;
    float z;
    unsigned long long z0;
    unsigned int z1;
    float f18;
    float f1c;
    unsigned int u20;
};
#pragma pack(pop)
static_assert(sizeof(Entry36) == 0x24, "Entry36 layout");
static_assert(offsetof(Entry36, f18) == 0x18, "Entry36 layout");
static_assert(offsetof(Entry36, f1c) == 0x1c, "Entry36 layout");
static_assert(offsetof(Entry36, u20) == 0x20, "Entry36 layout");

struct QueryPair {
    unsigned int a;
    unsigned int b;
};

struct RefHolder {
    void* p;
    __forceinline ~RefHolder() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

}
struct IAllocatorFunctor_14121e670;
extern "C" char* sub_141247980(char* a);
extern "C" void EmptyFunction_479a0(char* a);  // 1412479a0
extern "C" unsigned char VelocityObstacle_Utilities_BuildVOForMovingSphere(float a1, char* a2, float a3, float* a4, char* a5);  // 141248680
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void MovementAvoidancePriority_Write(void* a, PathingStreamSaveGame* b);  // 14121ffa0
extern "C" void sub_14121fcb0(PathingStreamLoadGame* a, void* b);
extern "C" void MovementAvoidancePriority_Read(void* a, PathingStreamLoadGame* b);  // 14121ffe0
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1417ed6a8;
extern "C" char DAT_141ac60c0[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void IPipelineStageInterface_dtor(void** a);  // 141215fc0
extern "C" void MovementAgent_dtor_200c0(void** a);  // 1412200c0

// sub_14121d9a0  name: MovementAgentActorAvoider::MovementAgentActorAvoider  // src: FO4_PDB (order: between 14121d950 and 14121dba0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 127, here 152)
// ctor: MovementAgentActorAvoider::MovementAgentActorAvoider  // src: GUESS (confidence: high) (base ctor, vtable stores, member ctors, returns this)
// MovementAgentActorAvoider ctor: base ctor, vtable stores, member ctors, field init; returns this.
MovementAgentActorAvoider* MovementAgentActorAvoider::Construct() {
    SKD_FN(14121d9a0);
    try {
        this->MovementAgent::Construct();
        (*(void**)this) = MovementAgentActorAvoider_vftable;
        this->__vftable_IMovementPlannerAgent_ = MovementAgentActorAvoider_vftable_IMovementPlannerAgent;
        this->__vftable_IMovementPathManagerAgent_ = MovementAgentActorAvoider_vftable_IMovementPathManagerAgent;
        this->__vftable_IMovementQueryActorAvoidance_ = MovementAgentActorAvoider_vftable_IMovementQueryActorAvoidance;
        this->myID = 0;
        this->registerInterface = nullptr;
        this->request = nullptr;
        Struct_14121d9a0_subobject* subobject = (Struct_14121d9a0_subobject*)&this->avoidActorsA;  // src: GUESS (low) (sub-object at 0x48, built by two member ctors)
        BSTArrayHeapAllocator_ctor((char*)subobject);
        BSTArrayBase_ctor((char*)&subobject->arraySize);
        // 0x60 and 0x64 fall in an untyped gap of the layout; raw stores kept
        this->priorityPriority = -1;
        *(unsigned long long*)&this->priorityTieBreaker = 0;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14121db60  name: MovementAgentActorAvoider::GetPipelineStageInterface  // src: FO4_PDB (order: between 14121d9a0 and 14121dba0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 44, here 52)
// sub_14121db60: returns subobject at +0x20 or +0x18 matching key *a2
void* MovementAgentActorAvoider::GetPipelineStageInterface(const uint64_t* keyPtr /* src: GUESS (medium) */) {
    SKD_FN(14121db60);
    uint64_t key = *keyPtr;  // src: GUESS (high)
    if (key == IMovementPathManagerAgent_StageString)
        return this ? (void*)&this->__vftable_IMovementPathManagerAgent_ : nullptr;
    if (key == IMovementPlannerAgent_StageString)
        return this ? (void*)&this->__vftable_IMovementPlannerAgent_ : nullptr;
    return nullptr;
}

// sub_14121dba0  name: MovementAgentActorAvoider::RegisterWithController  // src: FO4_PDB (MovementAgentActorAvoider::RegisterWithController, Diaphora partial match (Local affinity, ratio 0.858), agrees with candidate rank 1)
// sub_14121dba0: stores a2 into a1+0x38 and invokes a2's vfunc +0x8 with &DAT_143350b38 and a1+0x28
int64_t MovementAgentActorAvoider::RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */) {
    SKD_FN(14121dba0);
    // Store the controller pointer as a raw void* at this+0x38 (field typed as MovementControllerNPC*).
    *(void**)&this->registerInterface = controller;
    // Vfunc slot 1 (+0x8) of the controller; this+0x28 is the avoidance-query interface passed as the registration target.
    return ((int64_t (*)(void*, void*, void*))(*(const MovementControllerAI_vtbl**)(controller))->RegisterInterface)(controller, IMovementQueryActorAvoidance_TypeString, &this->__vftable_IMovementQueryActorAvoidance_);
}

// sub_14121dbd0  name: MovementAgentActorAvoider::UnregisterWithController  // src: FO4_PDB (MovementAgentActorAvoider::UnregisterWithController, exact hash of the masked bytes, unique on both sides)
// sub_14121dbd0: if (self->+0x38) { vcall(+0x20)(obj, &DAT_143350b38); self->+0x38 = 0; }
void MovementAgentActorAvoider::UnregisterFromController() {
    SKD_FN(14121dbd0);
    MovementControllerNPC* obj = this->registerInterface;  // src: GUESS (medium)
    if (obj) {
        ((void (*)(void*, void*))(*(const MovementControllerNPC_vtbl**)(obj))->UnregisterInterface)(obj, IMovementQueryActorAvoidance_TypeString);
        this->registerInterface = 0;
    }
}

// sub_14121dc10  name: MovementAgentActorAvoider::Activate  // src: FO4_PDB (MovementAgentActorAvoider::Activate, obj order: same position between paired neighbours, sim 1.00)
// sub_14121dc10: call vfunc[1] on this->+0x10, store 32-bit result at this->+0x30, return it.
long long MovementAgentActorAvoider::RefreshCachedResult() {
    SKD_FN(14121dc10);
    void* obj = (void*)this->movementState;  // src: GUESS (low) (object at +0x10, class unknown)
    long long result = ((long long (*)(void*))(*(MovementControllerNPC_vtbl**)obj)->RegisterInterface)(obj);  // src: GUESS (medium) (vfunc slot 1 return value)
    this->myID = result;  // stores the low 32 bits
    return result;
}

// sub_14121dc40  name: MovementAgentActorAvoider::Init  // src: FO4_PDB (MovementAgentActorAvoider::Init, exact hash of the masked bytes, unique on both sides)
// sub_14121dc40: call vfunc[+0x20] on a2 to fetch a dword, store it to a1+0x68, return it.
unsigned int MovementAgentActorAvoider::Init(BSPathingStreamSimpleBufferRead* arInitStream /* name src: FO4_PDB */) {
    SKD_FN(14121dc40);
    unsigned int value;  // src: GUESS (medium)
    ((void (*)(void*, unsigned int*))(*(BSPathingStreamSimpleBufferRead_vtbl**)(arInitStream))->DoRead_4)(arInitStream, &value);
    this->state = value;
    return value;  // src: GUESS (low)
}

// sub_14121dd60  name: MovementAgentActorAvoider::UpdateSmallDelta  // src: FO4_PDB (MovementAgentActorAvoider::UpdateSmallDelta, vtable sim 0.89)
__int64 MovementAgentActorAvoider::UpdateSmallDelta(Opaque_14121dd60_unusedArg* unusedArg /* src: GUESS (low) */, MovementAgentActorAvoider* arRetData /* name src: FO4_PDB */) {
    SKD_FN(14121dd60);
    MovementAgentActorAvoider* self /* src: GUESS (low) */ = this;
    __int64 queryResult = ((long long (*)(void*))(*(const IMovementState_vtbl**)(((Struct_14121dd60_self_b*)self)[-1].unk00))->DoGetCollisionFilter)(((Struct_14121dd60_self_b*)self)[-1].unk00);  // src: GUESS (low)
    if ((char)queryResult)
        return ((long long (*)(void*, void*))((const IMovementQueryActorAvoidance_vtbl*)(*(char**)&self->movementState))->GetSphereObstacles)(&*(char**)&self->movementState, arRetData->registerInterface);
    return queryResult;  // src: GUESS (low)
}

// sub_14121ddc0  name: MovementAgentActorAvoider::SetNewPath  // src: FO4_PDB (MovementAgentActorAvoider::SetNewPath, vtable sim 0.69)
// sub_14121ddc0: swap shared ref at self+0x20 with *objRef, then compact elements of (*objRef)->+0x98 array, freeing it if emptied.
long long MovementAgentActorAvoider::SetNewPath(long long* objRef /* src: GUESS (medium) */) {
    SKD_FN(14121ddc0);
    // `this` is the IMovementPathManagerAgent sub-object at +0x20 (retail: MovementAgentActorAvoider's vtable for IMovementPathManagerAgent, slot 0x2); the object is `outer`
    MovementAgentActorAvoider* outer = reinterpret_cast<MovementAgentActorAvoider*>(reinterpret_cast<char*>(this) - 0x20);
    long long newObj = *objRef;  // src: GUESS (medium)
    long long oldObj = (long long)outer->request;  // src: GUESS (medium)
    if (*objRef != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&((Struct_14121ddc0_unk00*)newObj)->refCount[0]);
        *(long long*)&outer->request = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&((PathingRequest*)oldObj)->_refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    Struct_14121ddc0_result* result = (Struct_14121ddc0_result*)*objRef;  // src: GUESS (medium)
    Struct_14121ddc0_elemArray* elemArray = (Struct_14121ddc0_elemArray*)*(char**)&((BSPathingRequest*)result)->restrictions.avoidNodeArray;  // src: GUESS (medium)
    if (elemArray) {
        unsigned int count = elemArray->count;  // src: GUESS (medium)
        Struct_14121ddc0_cursor* cursor = 0;  // src: GUESS (medium)
        if (count)
            cursor = (Struct_14121ddc0_cursor*)elemArray->entries;
        while (1) {
            if (count) {
                result = (Struct_14121ddc0_result*)&((Struct_14121ddc0_unk00_el*)elemArray->entries)[count];
            } else {
                count = elemArray->count;
                result = 0;
            }
            if ((long long)cursor == (long long)result)
                break;
            if (cursor->type == 2) {
                long long base = elemArray->entries;  // src: GUESS (medium)
                long long index = ((long long)cursor - elemArray->entries) / 0x24;  // src: GUESS (medium)
                if (count == 1) {
                    if (base) {
                        elemArray->count = 0;
                        count = 0;
                    }
                } else {
                    BSTArrayBase_MoveItems(&elemArray->count, (char*)base, index, index + 1,
                                           (int)elemArray->count - (int)index - 1, 0x24);
                    count = --elemArray->count;
                }
                if (count) {
                    cursor = (Struct_14121ddc0_cursor*)&((Struct_14121ddc0_unk00_el*)elemArray->entries)[(unsigned int)index];
                } else {
                    count = 0;
                    cursor = 0;
                }
            } else {
                ++cursor;
            }
        }
        if (!count) {
            result = (Struct_14121ddc0_result*)*objRef;  // src: GUESS (medium)
            Struct_1407a9f20* arrayToFree = (Struct_1407a9f20*)result->arrayToFree;  // src: GUESS (medium)
            if (arrayToFree) {
                result->arrayToFree = 0;
                if (_InterlockedExchangeAdd((volatile long*)&arrayToFree->refCount, -1) == 1) {
                    BSTArray_dtor_6cf60((long long*)arrayToFree);
                    return ((long long (*)(void*, int))operator_delete_sized)(arrayToFree, 0x20);
                }
            }
        }
    }
    return (long long)result;
}

// sub_14121df60  name: MovementAgentActorAvoider::PathManagerUpdate  // src: FO4_PDB (MovementAgentActorAvoider::PathManagerUpdate, vtable sim 0.96)
// Scans a1's 64-byte entries, runs sub_141244e70 hit tests, and sets *a3 to 3 or 4 on match.
void MovementAgentActorAvoider::PathManagerUpdate(float* scale /* src: GUESS (low) */, unsigned int* outResult /* src: GUESS (high) */) {
    SKD_FN(14121df60);
    unsigned int entryIndex = 0;  // src: GUESS (medium)
    *outResult = 0;
    if (bUseActorAvoidance_Pathfinding) {
        if (*(int*)&this->avoidActorsA.data == 0) {
            Opaque_14121df60_owner* owner = (Opaque_14121df60_owner*)((Struct_14121df60_a0*)this)->unk20;  // src: GUESS (medium)
            if (!owner || (((Struct_14121df60_owner*)(BSPathingRequest_GetMovementActorAvoidanceParametersAddress((char*)owner)))->flags & 3) != 1) {
                // UpdateAvoidanceTargets
                MovementAgentActorAvoider_UpdateAvoidActors(((char*)this) - 0x20, *scale);
                IMovementControllerRegisterInterface* planner = *(IMovementControllerRegisterInterface**)&((Struct_14121df60_a0*)this)->unk18;  // src: GUESS (medium)
                char* queryObj;  // src: GUESS (low)
                if (planner)
                    queryObj = (char*)planner->GetInterface_3(IMovementQueryPathFollowing_TypeString);
                else
                    queryObj = 0;
                float threshold = 0.0f;  // src: GUESS (low)
                if (queryObj)
                    ((IMovementQueryPathFollowing*)queryObj)->GetDistanceToStoppingPoint(&threshold);
                char* ctrl = ((Struct_14121df60_this*)this)[-1].unk00;  // src: GUESS (medium)
                float ctrlValue = ((IMovementState*)ctrl)->DoGetMovementLength();  // src: GUESS (low)
                if (threshold > ctrlValue * kFloat_0p5_copy3 && *(unsigned int*)&this->registerInterface) {
                    do {
                        if (*outResult)
                            break;
                        Struct_14121df60_entry* entry = &((Struct_14121df60_entry*)(((Struct_14121df60_this_b*)this)->unk28))[(uint64_t)entryIndex];  // src: GUESS (medium)
                        MovementAgentActorAvoider* avoidTarget = (MovementAgentActorAvoider*)BSPathingRequest_GetMovementActorAvoidanceParametersAddress(((Struct_14121df60_a0*)this)->unk20);  // src: GUESS (low)
                        // ShouldAvoidActor hit test
                        if (MovementActorAvoidanceParameters_ShouldAvoidActor(avoidTarget, *(int*)&this->movementState, (char*)&this->request, entry->actorID, &entry->priority)) {
                            if (entry->unk3C) {
                                *outResult = 3;
                            } else if (((unsigned char (*)(void*))(*(const IMovementState_vtbl**)(((Struct_14121df60_this*)this)[-1].unk00))->DoGetCollisionFilter)(((Struct_14121df60_this*)this)[-1].unk00)) {
                                // Second query: result 4 only when its value exceeds the constant.
                                IMovementControllerRegisterInterface* planner2 = *(IMovementControllerRegisterInterface**)&((Struct_14121df60_a0*)this)->unk18;  // src: GUESS (low)
                                if (planner2) {
                                    char* queryObj2 = (char*)planner2->GetInterface_3(IMovementPlannerSetArbitration_TypeString);  // src: GUESS (low)
                                    if (queryObj2) {
                                        float minValue = fMaxTimeBlockedByActors_Pathfinding;  // src: GUESS (low)
                                        if (((IMovementPlannerSetArbitration*)queryObj2)->GetTimeSinceLastUnblockedTranslation() > minValue)
                                            *outResult = 4;
                                    }
                                }
                            }
                        }
                        ++entryIndex;
                    } while (entryIndex < *(unsigned int*)&this->registerInterface);
                }
            }
        }
    }
}

namespace {

struct Avoided {  // an actor to walk around
    clib::NiPoint3 location;            // 00
    clib::NiPoint3 usedLocation;        // 0C  where it was when a path was last planned around it
    unsigned char _pad_18[0xC];
    unsigned kindAndId[2];              // 24
    unsigned flags;                     // 2C  src: GUESS (low)
    float radius;                       // 30
    unsigned char _pad_34[0x4];
    float distance;                     // 38  src: GUESS (low)
    bool isNew;                         // 3C  src: GUESS (low)
};
static_assert(offsetof(Avoided, distance) == 0x38 && sizeof(Avoided) == 0x40, "Avoided layout");

__forceinline void Release(RefArray* nodes) {
    if (!nodes || _InterlockedDecrement(&nodes->refCount) != 0) return;
    BSTArray_dtor_6cf60((long long*)nodes);
    ((void (*)(void*, unsigned long long))operator_delete_sized)(nodes, sizeof(RefArray));
}

// The places that the path has to avoid; the request gets a list when it has none.
RefArray* AvoidNodes(char* request) {
    RefArray*& ofRequest = *(RefArray**)&((PathingRequest*)request)->restrictions.avoidNodeArray;  // BSPathingRequest::avoidNodeArray; src: COMMONLIB
    if (ofRequest) return ofRequest;
    RefArray* const nodes = new RefArray();
    if (nodes) _InterlockedIncrement(&nodes->refCount);
    RefArray* const old = ofRequest;
    if (old != nodes) {
        if (nodes) _InterlockedIncrement(&nodes->refCount);
        ofRequest = nodes;
        Release(old);
    }
    Release(nodes);
    return nodes;
}

void AddAvoidNode(RefArray* nodes, const Avoided& actor) {
    IAllocatorFunctor_14121e100 allocator;
    allocator.vftbl = vtbl_1417e16e8;
    allocator.alloc = nodes;
    const unsigned index = BSTArrayBase_AddUninitialized(&nodes->base.size, &allocator, ((const clib::BSTArray<void>*)nodes)->capacity, sizeof(Entry36));
    allocator.vftbl = vtbl_1417e1408;
    const unsigned kSphere = 2;  // src: GUESS (medium)
    const clib::NiPoint3& at = actor.location;
    (*(Entry36**)nodes)[index] = {at.x, at.y, at.z, 0, 0, fAvoidNodeRadiusAdd_Pathfinding + actor.radius, fAvoidNodeCost_Pathfinding, kSphere};
}

}  // namespace

// sub_14121e100  name: MovementAgentActorAvoider::AddRestrictionsForRepath  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of IMovementPathManagerAgent; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
// A new path is about to be planned: tells the request which actors to walk around, and remembers where they were.
// `this` is the IMovementPathManagerAgent part of the object, 0x20 behind its start.
// locals: src: GUESS (confidence: high) (named from their use)
void MovementAgentActorAvoider::AddRestrictionsForRepath(void** requestPointer /* src: GUESS (high) */) {
    SKD_FN(14121e100);
    char* const agent = (char*)this - 0x20;
    const unsigned& id = ((MovementAgentActorAvoider*)agent)->myID;
    const unsigned& count = ((MovementAgentActorAvoider*)agent)->avoidActorsA.size;
    void** const& owner = *(void** const*)&((MovementAgentActorAvoider*)agent)->movementState;  // IMovementInterface
    if (count == 0) {
        MovementAgentActorAvoider_UpdateAvoidActors(agent, 0.0f);
        if (count == 0) return;
    }
    RefArray* const nodes = AvoidNodes((char*)*requestPointer);

    QueryPair avoidance = {0xFFFFFFFF, 0};
    RefHolder parameters;
    parameters.p = ((Struct_14121e100_a0*)(*requestPointer))->defaultParameters;  // BSPathingRequest::defaultParameters; src: COMMONLIB
    if (parameters.p) _InterlockedIncrement((volatile long*)((Struct_14121e100_parameters_p*)parameters.p)->refCount);
    const float maxSpeed = parameters.p ? ((IMovementParameters*)parameters.p)->GetMaxSpeed() : 1.0f;
    const float speed = ((IMovementState*)owner)->DoGetMovementRadius();
    const float ownRadius = IMovementState_DenormalizeSpeed(owner, maxSpeed);
    typedef void (*Query)(void*, unsigned, float, float, QueryPair*);
    ((IMovementAvoidanceManager*)IMovementAvoidanceManager_pInstance)->GetAvoidancePriority(id, speed, ownRadius, (void*)&avoidance);  // the MovementAvoidanceManager

    const float kFarAway = 5.0f;
    for (unsigned i = 0; i < count; ++i) {
        Avoided& actor = ((Avoided*)((MovementAgentActorAvoider*)agent)->avoidActorsA.data)[i];
        void* const settings = BSPathingRequest_GetMovementActorAvoidanceParametersAddress((char*)*requestPointer);
        const bool matters = MovementActorAvoidanceParameters_ShouldAvoidActor((MovementAgentActorAvoider*)settings, id, (char*)&avoidance, actor.flags, actor.kindAndId);
        const bool isInHurry = ((bool (*)(void*))(*(const IMovementState_vtbl**)owner)->DoGetCollisionFilter)(owner);  // src: GUESS (low)
        if (matters && !(isInHurry && actor.distance > kFarAway)) {
            AddAvoidNode(nodes, actor);
            actor.usedLocation = actor.location;
        } else {
            actor.usedLocation = *(const clib::NiPoint3*)&NiPoint3_INFINITY_POINT3;
        }
        actor.isNew = false;
    }
}

// sub_14121e500  name: MovementAgentActorAvoider::ClearPath  // src: FO4_PDB (MovementAgentActorAvoider::ClearPath, vtable sim 0.90)
// Releases refcounted object at +0x20 (deleting dtor on last ref); clears dword at +0x38 if +0x28 set.
__int64 MovementAgentActorAvoider::ClearPath() {
    SKD_FN(14121e500);
    // `this` is the IMovementPathManagerAgent sub-object at +0x20 (retail: MovementAgentActorAvoider's vtable for IMovementPathManagerAgent, slot 0x6); the object is `outer`
    MovementAgentActorAvoider* outer = reinterpret_cast<MovementAgentActorAvoider*>(reinterpret_cast<char*>(this) - 0x20);
    s64 result;  // src: GUESS (low) (return value holding the last Release result) [retyped result -> s64: GUESS (confidence: low), read off the code]
    PathingRequest* refCounted = outer->request;  // src: GUESS (medium) (refcounted object released here)
    if (refCounted) {
        // Drop the reference first so a re-entrant release cannot see a stale pointer.
        outer->request = nullptr;
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1);
        if ((unsigned int)result == 1)
            result = ((__int64 (*)(void*, int))(*(BSPathingRequest_vtbl**)refCounted)->__vecDelDtor)(refCounted, 1);
    }
    if (outer->avoidActorsA.data)
        outer->avoidActorsA.size = 0;
    return result;
}

// sub_14121e550  name: MovementAgentActorAvoider::AreActorsToAvoidCloseBy  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IMovementQueryActorAvoidance; the LE vtable of the class has the same number of slots and this function there)
// Loops over 0x40-stride records at self+0x20 (count at +0x30) and returns true if any record's (ret+a2+radius)^2 exceeds the squared distance to a queried point.
bool MovementAgentActorAvoider::AreActorsToAvoidCloseBy(float reach /* src: GUESS (low) */) {
    SKD_FN(14121e550);
    // `this` is the IMovementQueryActorAvoidance sub-object at +0x28 (retail: MovementAgentActorAvoider's vtable for IMovementQueryActorAvoidance, slot 0x1); the object is `outer`
    MovementAgentActorAvoider* outer = reinterpret_cast<MovementAgentActorAvoider*>(reinterpret_cast<char*>(this) - 0x28);
    if (!this->__vftable_IMovementPlannerAgent_)
        return false;
    void* owner = ((Struct_14121e550_this*)this)[-1].movementState;  // src: GUESS (low) object reached through a negative offset from this
    struct Pt {
        float x, y, z;
    } queryPos;  // src: GUESS (medium)
    *(unsigned long long*)&queryPos = 0ULL;
    queryPos.z = 0.0f;
    ((IMovementState*)owner)->DoGetLocation((clib::NiPoint3*)&queryPos);
    float ownerRadius = ((IMovementState*)owner)->DoGetMovementRadius();  // src: GUESS (low)
    unsigned recordCount = (outer->avoidActorsA.size);  // src: GUESS (medium)
    if (!recordCount)
        return false;
    bool anyInRange = false;  // src: GUESS (high)
    unsigned recordIndex = 0;  // src: GUESS (high)
    do {
        if (anyInRange)
            break;
        Struct_14121e550_record* record = (Struct_14121e550_record*)&((Struct_14121e550_vftable_IMovementPathMan_el*)this->__vftable_IMovementPathManagerAgent_)[(unsigned long long)recordIndex];  // src: GUESS (medium)
        float reachRadius = (ownerRadius + reach) + record->radius;  // src: GUESS (medium)
        float dx = record->x - queryPos.x;  // src: GUESS (medium)
        float dy = record->y - queryPos.y;  // src: GUESS (medium)
        float dz = record->z - queryPos.z;  // src: GUESS (medium)
        anyInRange = (reachRadius * reachRadius) > ((dy * dy + dx * dx) + dz * dz);
        ++recordIndex;
    } while (recordIndex < recordCount);
    return anyInRange;  // src: GUESS (low)
}

// sub_14121e670  name: MovementAgentActorAvoider::GetSphereObstacles  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementQueryActorAvoidance; the LE vtable of the class has the same number of slots and this function there)
// sub_14121e670: clears the 0x1c-stride scrap array in a2, then for each 0x40-stride record of a1 that passes
// sub_141244e70 appends a 0x1c entry built by sub_141248680; returns whether a2 is non-empty.
bool MovementAgentActorAvoider::GetSphereObstacles(Opaque_14121e670_scrap__p* scrap__p /* src: GUESS (medium) */) {
    clib::BSScrapArray<void>* scrap = (clib::BSScrapArray<void>*)scrap__p;
    SKD_FN(14121e670);
    // `this` is the IMovementQueryActorAvoidance sub-object at +0x28 (retail: MovementAgentActorAvoider's vtable for IMovementQueryActorAvoidance, slot 0x2); the object is `outer`
    MovementAgentActorAvoider* outer = reinterpret_cast<MovementAgentActorAvoider*>(reinterpret_cast<char*>(this) - 0x28);
    Struct_14121e670_self* self /* src: GUESS (high) */ = (Struct_14121e670_self*)this;
    char* scrapEntries = (char*)scrap->data;  // src: GUESS (medium)
    unsigned recordIndex = 0;  // src: GUESS (medium)
    if (scrapEntries) {
        unsigned scrapCount = scrap->size;  // src: GUESS (medium)
        if (scrapCount) {
            u64 remaining = scrapCount;  // src: GUESS (medium)
            do {
                EmptyFunction_479a0(scrapEntries);
                scrapEntries += 0x1c;
                --remaining;
            } while (remaining);
        }
        scrap->size = 0;
    }
    if (self->request) {
        char* owner = ((Struct_14121e670_self_b*)self)[-1].movementState;  // src: GUESS (low)
        float ownerScale = ((IMovementState*)owner)->DoGetMovementRadius();  // src: GUESS (low)
        if ((outer->avoidActorsA.size) > recordIndex) {
            do {
                uint64_t recOffset = (uint64_t)recordIndex << 6;  // src: GUESS (medium)
                char* records = self->records;  // src: GUESS (medium)
                MovementAgentActorAvoider* shape = (MovementAgentActorAvoider*)BSPathingRequest_GetMovementActorAvoidanceParametersAddress(self->request);  // src: GUESS (low)
                if (((unsigned char (*)(MovementAgentActorAvoider* a1, unsigned int a2, unsigned int* a3, unsigned int a4, unsigned int* a5))MovementActorAvoidanceParameters_ShouldAvoidActor)(shape, (outer->myID), (unsigned*)&self->actorFilter, *(unsigned*)&((Struct_14121e670_records*)((char*)records + recOffset))->actorID, (unsigned*)(records + recOffset + 0x24))) {
                    // allocator functor passed to the array grow routine
                    struct {
                        void* vt;
                        char* arr;
                    } allocator;  // src: GUESS (medium)
                    allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    allocator.arr = (char*)scrap;
                    unsigned slot = BSTArrayBase_AddUninitialized(&scrap->size, (IAllocatorFunctor_14121e100*)&allocator,  // src: GUESS (low)
                                                                  scrap->capacity, 0x1c);  // src: GUESS (medium)
                    allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (slot != 0xFFFFFFFFu)
                        sub_141247980((char*)((Struct_14121e670_data_el*)scrap->data)[(uint64_t)slot].obstacle);  // src: GUESS (low)
                    float* rec = (float*)(self->records + recOffset);  // src: GUESS (medium)
                    float dir[3];  // src: GUESS (low)
                    float dirZ = rec[0xE] * rec[8];  // src: GUESS (low)
                    float dirY = rec[0xE] * rec[7];  // src: GUESS (low)
                    dir[0] = rec[0xE] * rec[6];
                    dir[1] = dirY;
                    dir[2] = dirZ;
                    char* entry = (char*)((Struct_14121e670_data_el*)scrap->data)[(uint64_t)slot].obstacle;  // src: GUESS (medium)
                    // on failure, drop the entry just appended
                    if (!VelocityObstacle_Utilities_BuildVOForMovingSphere(ownerScale, (char*)rec, rec[0xC], dir, entry)) {
                        EmptyFunction_479a0((char*)((Struct_14121e670_data_el*)scrap->data)[(uint64_t)(scrap->size - 1)].obstacle);
                        --scrap->size;
                    }
                }
                ++recordIndex;
            } while (recordIndex < (outer->avoidActorsA.size));
        }
    }
    return scrap->size != 0;
}

// sub_14121e820  name: MovementAgentActorAvoider::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 13 of 13 other sourced functions in this slot have the name)
// Visitor walk over a1's 0x40-byte records via a2's vtable, then tail-dispatch on a2 (sub_14121e820).
long long MovementAgentActorAvoider::SaveGame(PathingStreamSaveGame* visitor /* src: GUESS (medium) */) {
    SKD_FN(14121e820);
    ((void (*)(void*, void*))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWritePathingRequest)(visitor, &this->request);
    // record count is copied from unk58 and reported to the visitor
    uint32_t recordCount = this->avoidActorsA.size;  // src: GUESS (medium)
    ((void (*)(void*, unsigned))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_4)(visitor, recordCount);
    if (recordCount) {
        unsigned long long byteOffset = 0;  // src: GUESS (medium)
        uint32_t remaining = recordCount;  // src: GUESS (medium)
        do {
            unsigned long long recordBase = *(unsigned long long*)&this->avoidActorsA;  // src: GUESS (medium)
            Struct_14121e820_rec* rec = (Struct_14121e820_rec*)(recordBase + byteOffset);  // src: GUESS (medium)
            ((void (*)(void*, unsigned))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWriteNumericID)(visitor, rec->actorID);
            ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, rec->unk00);
            ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, rec->unk04);
            ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, rec->unk08);
            ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, rec->unk0C);
            ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, rec->unk10);
            ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, rec->unk14);
            ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, rec->unk30);
            ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, rec->unk34);
            ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, rec->unk18);
            ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, rec->unk1C);
            ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, rec->unk20);
            ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_1)(visitor, rec->unk38);
            MovementAvoidancePriority_Write(&rec->priority, visitor);
            ((void (*)(void*, unsigned char))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_A)(visitor, rec->unk3C);
            byteOffset += 0x40;
        } while (--remaining);
    }
    MovementAvoidancePriority_Write(&this->priorityPriority, visitor);  // src: GUESS (low)
    return ((long long (*)(void*, unsigned))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_4)(visitor, this->state);
}

// sub_14121e9a0  name: MovementAgentActorAvoider::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xc of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 13 of 13 other sourced functions in this slot have the name)
// sub_14121e9a0: vtable-dispatched init of a1 sub-objects from a2, stores a 32-bit result to a1+0x68
unsigned int MovementAgentActorAvoider::LoadGame(PathingStreamLoadGame* other /* src: GUESS (low) */) {
    SKD_FN(14121e9a0);
    unsigned int result;  // src: GUESS (medium) out-param filled by vtable slot 0x20
    ((void (*)(void*, void*))(*(const PathingStreamLoadGame_vtbl**)(other))->DoReadPathingRequest)(other, &this->request);
    sub_14121fcb0(other, &this->avoidActorsA);
    MovementAvoidancePriority_Read(&this->priorityPriority, other);
    ((void (*)(void*, unsigned int*))(*(const PathingStreamLoadGame_vtbl**)(other))->DoRead_4)(other, &result);
    this->state = result;
    return result;
}

// sub_14121ef10  name: MovementAgentActorAvoider::IsActorOverlappingPath  // src: FO4_PDB (order: between 14121e500 and 14121f030; position, no other candidate close, 2 direct neighbours paired; FO4 size 439, here 272)
// sub_14121ef10: queries a1+0x38 vtable for a hit; compares squared distance to a2 against a threshold from a1+0x10.
// body: MUDCRAB (unmapped/support/MovementAgentActorAvoider_121ef10.cpp)
bool MovementAgentActorAvoider::IsActorOverlappingPath(float* point /* src: GUESS (medium) */) {
    SKD_FN(14121ef10);
    float pos[3];  // src: GUESS (low) copy of point
    float offset[3];  // src: GUESS (low) constant vector from DAT_14331c45x
    float distSqLimit;  // src: GUESS (medium) threshold, replaced on hit
    float hitDist;  // src: GUESS (low) output of the hit query
    pos[0] = point[0];
    pos[1] = point[1];
    pos[2] = point[2];
    offset[0] = NiPoint3_ZERO;
    offset[1] = g_HighProcessData_ctor_float;
    offset[2] = g_HighProcessData_ctor_float_2;
    distSqLimit = kFloat_Max;
    MovementControllerNPC* npc = this->registerInterface;  // src: GUESS (medium) controller from unk38
    if (npc) {
        Struct_14121ef10_hitObj* hitObj = (Struct_14121ef10_hitObj*)((void* (*)(void*, void*))(*(const MovementControllerNPC_vtbl**)(npc))->GetInterface_3)(npc, IMovementQueryPathFollowing_TypeString);  // src: GUESS (low) hit object
        if (hitObj) {
            char* hitVtbl = (char*)hitObj->unk00;  // src: GUESS (low) vtable of hit object
            hitDist = 0.0f;
            if (((unsigned char (*)(void*, float*, float*, float*, void*))((const IMovementQueryPathFollowing_vtbl*)hitVtbl)->FindClosestPointOnPath)(hitObj, point, &hitDist, pos, offset)) {
                float dx = pos[0] - point[0];  // src: GUESS (medium) delta x
                float dy = pos[1] - point[1];  // src: GUESS (medium) delta y
                float dz = pos[2] - point[2];  // src: GUESS (medium) delta z
                distSqLimit = ((dy * dy) + (dx * dx)) + (dz * dz);
            }
        }
    }
    float reach = ((IMovementState*)this->movementState)->DoGetMovementWidth() * kFloat_0p5_copy3 + point[0xC];  // src: GUESS (low) scaled reach plus point offset
    return (reach * reach) > distSqLimit;
}

// sub_14121f980  name: MovementAgentActorAvoider::~MovementAgentActorAvoider  // src: GUESS (confidence: high) (scalar deleting dtor, resets vtables)
// MovementAgentActorAvoider scalar deleting-dtor body: reset vtables, release members, optional delete (size 0x70).
MovementAgentActorAvoider* MovementAgentActorAvoider::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121f980);
    (*(void**)this) = MovementAgentActorAvoider_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementAgentActorAvoider_vftable_IMovementPlannerAgent;
    this->__vftable_IMovementPathManagerAgent_ = MovementAgentActorAvoider_vftable_IMovementPathManagerAgent;
    this->__vftable_IMovementQueryActorAvoidance_ = MovementAgentActorAvoider_vftable_IMovementQueryActorAvoidance;
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium) (held controller, released via vtbl slot 4)
    if (controller) {
        ((void (*)(void*, void*))(*(const MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementQueryActorAvoidance_TypeString);
        this->registerInterface = 0;
    }
    if (*(void**)&this->avoidActorsA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->avoidActorsA);
        this->avoidActorsA.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&this->avoidActorsA.size);
    }
    BSTArrayHeapAllocator_dtor(&this->avoidActorsA);
    PathingRequest* pathingReq = this->request;  // src: GUESS (medium) (PathingRequest, refcounted at +8)
    if (pathingReq && _InterlockedExchangeAdd((volatile long*)&pathingReq->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const PathingRequest_vtbl**)pathingReq)->__vecDelDtor)(pathingReq, 1);
    this->__vftable_IMovementQueryActorAvoidance_ = IMovementQueryActorAvoidance_vftable;
    IMovementInterface_dtor_15fa0(&this->__vftable_IMovementQueryActorAvoidance_);
    IPipelineStageInterface_dtor(&this->__vftable_IMovementPathManagerAgent_);
    IPipelineStageInterface_dtor(&this->__vftable_IMovementPlannerAgent_);
    MovementAgent_dtor_200c0((void**)this);
    if (flags & 1)  // bit 0 requests delete of the object
        ((void (*)(void*, int))operator_delete_sized)(this, 0x70);
    return this;
}
