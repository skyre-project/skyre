// BGSProcedurePatrol: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedurePatrol.h
#include <math.h>
#include "polymorphic_object.h"
#include "types/AutoRegisterCreator.h"
#include "ref_release.h"
#include "types/BGSDefaultObjectManager.h"
#include "types/TESBoundObject.h"
#include "types/BSHandleRefObject.h"
#include "types/PackageProcedureNodeState.h"
#include "types/Struct_14047b5c0.h"
#include "types/Struct_140479550.h"
#include "types/Struct_140479480.h"
#include "types/Struct_1404792c0.h"
#include "types/BSTDerivedCreator.h"
#include "types/IAITarget.h"
#include "types/Struct_1404799e0.h"
#include "types/NiRefObject.h"
#include "types/BGSProcedureSitSleepExecState.h"
#include "types/BGSProcedurePatrolExecState.h"
#include "types/TESObjectREFR.h"
#include "types/BGSProcedurePatrol.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSVisitProceduresInitActorLocation.h"
#include "types/TESFurniture.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/TESObjectCELL.h"
#include "types/PathingRequest.h"
#include "types/PathingRequestFly.h"
#include "types/TESWorldSpace.h"
#include <stddef.h>
#include <new>
#include "types/PathingLockData.h"
#include <float.h>
#include <xmmintrin.h>
#include "types/BGSKeyword.h"
#include "types/PatrolActorPackageData.h"
#include "types/TESPackage.h"
#include "types/IBSTCreator.h"
#include "types/BGSIdleMarker.h"
#include "types/Struct_140479f20.h"
#include "types/Struct_1404797c0.h"
#include "types/BGSIdleCollection.h"
#include "types/PlayerCharacter.h"
#include "types/Struct_14044bcd0.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/_nested.h"
#include "types/IProcedureTreeExecState.h"
#include "types/BGSProcedureUseIdleMarkerExecState.h"
#include "types/MovementControllerAI.h"
#include "types/BGSProcedureBase.h"
#include "types/ActorMover.h"

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_NiPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiPtr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_NiPtr_14047a880_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiPtr_14047a880_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_1404792c0_unk00: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1404792c0_unk00 {
    unsigned char _pad_0[0x10];
    long long package;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404792c0_unk00) == 0x18, "Struct_1404792c0_unk00 layout");
}

namespace {
// Struct_14047ae70_oldNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047ae70_oldNode {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047ae70_oldNode) == 0xC, "Struct_14047ae70_oldNode layout");
}

namespace {
// Struct_140479480_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140479480_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140479480_unk20) == 0x10, "Struct_140479480_unk20 layout");
}

namespace {
// Struct_14047a550_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047a550_p {
    unsigned char _pad_0[0x40];
    char* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047a550_p) == 0x48, "Struct_14047a550_p layout");
}

namespace {
// Struct_14047ae70_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047ae70_p {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047ae70_p) == 0x14, "Struct_14047ae70_p layout");
}

namespace {
// Struct_14047ae70_cell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047ae70_cell {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_14047ae70_cell) == 0x1B, "Struct_14047ae70_cell layout");
}

namespace {
// Struct_14047ae70_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047ae70_node {
    unsigned char _pad_0[0x48];
    float rot;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x8];
    float angleTolerance;  // 54  src: GUESS (medium)
    unsigned char _pad_58[0x2B];
    unsigned char flags;  // 83  src: GUESS (low)
};
static_assert(sizeof(Struct_14047ae70_node) == 0x84, "Struct_14047ae70_node layout");
}

namespace {
// Struct_14047ae70_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047ae70_p_2 {
    unsigned char _pad_0[0x50];
    float angleZ;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047ae70_p_2) == 0x54, "Struct_14047ae70_p_2 layout");
}

namespace {
// Struct_14047b250_st: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047b250_st {
    unsigned char _pad_0[0x8];
    unsigned int patrolState;                 // 08  src: GUESS (low)
    unsigned int waitedTime;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047b250_st) == 0x10, "Struct_14047b250_st layout");
}

namespace {
// Struct_14047ae70_node2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047ae70_node2 {
    unsigned char _pad_0[0xC0];
    float flightRadius;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047ae70_node2) == 0xC4, "Struct_14047ae70_node2 layout");
}

// Opaque_140479550_v21: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140479550_v21;

// Opaque_140479550_v19: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140479550_v19;

// Opaque_14047a550_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047a550_mgr;

// Opaque_14047a550_subObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047a550_subObj;

namespace {
// Struct_1404792c0_found2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404792c0_found2 {
    unsigned char _pad_0[0x10];
    int patrolValue;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404792c0_found2) == 0x18, "Struct_1404792c0_found2 layout");
}

namespace {
// Struct_1404792c0_hA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404792c0_hA {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1404792c0_hA) == 0x10, "Struct_1404792c0_hA layout");
}

namespace {
// Struct_140479480_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140479480_found {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0xC];
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140479480_found) == 0x30, "Struct_140479480_found layout");
}

namespace {
// Struct_140479550_ent_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140479550_ent::unk08; class not known)
struct Struct_140479550_ent_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140479550_ent_unk08) == 0xC, "Struct_140479550_ent_unk08 layout");
}

namespace {
// Struct_140479550_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140479550_ent {
    unsigned int handleBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_140479550_ent_unk08* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140479550_ent) == 0x10, "Struct_140479550_ent layout");
}

namespace {
// Struct_1404792c0_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404792c0_info {
    unsigned char _pad_0[0x8];
    long long owner;                    // 08  src: GUESS (low)
    long long package;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404792c0_info) == 0x18, "Struct_1404792c0_info layout");
}

namespace {
// Struct_1404792c0_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404792c0_state {
    unsigned char _pad_0[0x8];
    int patrolValue;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    long long patrolData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404792c0_state) == 0x18, "Struct_1404792c0_state layout");
}

namespace {
// Struct_140479480_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140479480_refObj {
    unsigned char _pad_0[0x10];
    int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0xC];
    Struct_140479480_unk20* handleRefObject;      // 20  src: GUESS (medium)
    long refCount;                         // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140479480_refObj) == 0x30, "Struct_140479480_refObj layout");
}

namespace {
// Struct_140479550_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140479550_v4 {
    unsigned char _pad_0[0x10];
    void* patrolData;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* sitSleepState;                        // 20  src: GUESS (medium)
    unsigned char sitSleepData[0x18];          // 28  src: GUESS (low)
    void* targetHolder;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0xA];
    unsigned char isFlying;  // 52  src: GUESS (medium)
    unsigned char _pad_53[0x5];
};
static_assert(sizeof(Struct_140479550_v4) == 0x58, "Struct_140479550_v4 layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" unsigned char PatrolActorPackageData_Init(char* self, TESObjectREFR* refr, int* a3, unsigned char a4, char runRoute, unsigned char a6);  // 1407bc200
#include "skd_ints.h"
#include "global_names.h"  // global names
struct PackageProcedureNodeState;
struct Struct_14044bcd0;
extern "C" bool PatrolActorPackageData_QHasPatrolPoints(char* a);  // 1407bc510
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned index, Struct_14044bcd0* ctx);  // 14045c380
struct PatrolActorPackageData;
namespace {
struct RefRel {
    char* p;  // src: GUESS (medium)
    __forceinline ~RefRel() {
        if (p) {
            unsigned r = _InterlockedDecrement((volatile long*)&((Struct_RefRel_p*)p)->unk28[0]);  // src: GUESS (medium)
            if ((r & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" uint32_t* PatrolActorPackageData_GetCurrentReference(PatrolActorPackageData* self, uint32_t* out);  // 1407bc520
extern "C" void Actor_FindHorsetoRideOnLoad(Actor* a);  // 1406abc90
extern "C" bool Actor_CanUseMount(Actor* self);  // 1406acc10
extern "C" unsigned char Actor_DoesFly(char* a);  // 140673b40
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned int* AIProcess_GetOccupiedFurniture(AIProcess* a, void* out);  // 140725300
extern "C" bool TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" unsigned int TESObjectREFR_SetFirstFreeMarkerReserved_ff890(TESObjectREFR* a, Actor* b, bool c);  // 1402ff890
extern "C" void BGSProcedureTreeExecStateFactory_DestroySafe(void* a1);  // 14045ab50
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" void PackageTarget_SetTargType(unsigned char* dataRef, unsigned int typeTag);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReference(char* self, TESObjectREFR* obj);  // 1404a5c40
extern "C" bool TESFurniture_CanSleepOn(TESFurniture* self);  // 14026e6a0
extern "C" unsigned char Actor_PutActorInChairBedQuick(char* self, TESObjectREFR* target, unsigned int a3);  // 140678b10
extern "C" char DAT_1421a4280[];
extern "C" char DAT_1431ec960[];
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) {
            if ((((unsigned)_InterlockedDecrement((volatile long*)&((Struct_RelGuard_p*)p)->unk28[0])) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RelGuard_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" char BGSProcedurePatrol_ProcessHigh(char* a, long long** b);  // 1404799e0
extern "C" char BGSProcedurePatrol_ProcessLow(BGSProcedurePatrol* a, long long** b);  // 14047ac50
extern "C" char BGSProcedurePatrol_ProcessStaticPath(char* a, long long** b);  // 14047b840
typedef uint64_t u64;
extern "C" void IAIWorldLocation_dtor(void** a);  // 140447a10
extern "C" BGSAIWorldLocationRefRadius* BGSAIWorldLocationRefRadius_ctor_47e00(char* self, char** a2, float a3, float a4);  // 140447e00
extern "C" bool BGSAIWorldLocationRefRadius_IsRefAt(char* self, float* a2);  // 1404481e0
extern "C" __int64 BGSProcedurePatrol_StartAtRefBehavior(BGSProcedurePatrol* self, __int64* args);  // 14047a480
extern "C" float BGSProcedurePatrolExecState_GetPatrolPointRadius(char* self);  // 14047c4a0
extern "C" void BGSProcessContext_SetNodeSucceeded(__int64** self);  // 1404965e0
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" bool Actor_DidPathingFail(void* self);  // 1406a69e0
extern "C" unsigned short AIProcess_CalculateMoveMode(long long self, long long* param_2, float param_3, float param_4, float param_5, char forceFlag, char param_7);  // 1406f59a0
extern "C" PackageProcedureNodeState* AIProcess_GetActorPackage(AIProcess* self);  // 1407220d0
extern "C" bool PatrolActorPackageData_SetNextReferenceForPatrol(__int64 self, bool forward, bool a3);  // 1407bc2c0
extern "C" float DAT_1417ff7dc;
extern "C" float DAT_141b5be68;
extern "C" float DAT_141b5bf44;
extern "C" float DAT_1420a0f70;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct HandleObjGuard {
    char* p;
    __forceinline HandleObjGuard(unsigned* h) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &p);
    }
    __forceinline ~HandleObjGuard() {
        if (p) {
            char* rc = (char*)&((Struct_RefGuard_p*)p)->unk20[0];
            refs::Release((BSHandleRefObject*)rc);
        }
    }
};

struct TempCheckObj {
    void* data[5];
    __forceinline TempCheckObj(char** refPtr, float a3, float a4) {
        BGSAIWorldLocationRefRadius_ctor_47e00((char*)data, refPtr, a3, a4);
    }
    __forceinline ~TempCheckObj() {
        IAIWorldLocation_dtor(data);
    }
};

}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char BGSProcedureBase_MountOrDismountHorse(char** self, char abMount);  // 14045c650
extern "C" void* BSTSmartPointer_PathingRequest_assign(char** self, PathingRequest* n);  // 140467bc0
extern "C" void* PathingRequest_ctor_e3260(void** self);  // 1404e3260
extern "C" PathingRequestFly* PathingRequestFly_ctor_f5230(PathingRequestFly* self);  // 1404f5230
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1418121c8;
extern "C" float DAT_141abd0f8;
extern "C" float DAT_1420a0e50;
extern "C" float DAT_1420a0e68;
extern "C" void* DAT_1431df270;
extern "C" char* DAT_143230778;
extern "C" __declspec(thread) unsigned tls_memContext;
namespace {

struct HandleRef {
    char* p;
    __forceinline HandleRef() : p(nullptr) {}
    __forceinline ~HandleRef() {
        if (p) {
            char* rcObj = (char*)&((Struct_NiPtr_p*)p)->unk20[0];
            if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct NiPtr {
    char* p;
    __forceinline NiPtr(char* init) : p(init) {
        if (init)
            _InterlockedIncrement((volatile long*)&((PathingRequest*)init)->_refCount);
    }
    __forceinline ~NiPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_NiPtr_p*)p)->unk08[0], -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &tls_memContext;
        slot = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct Obj128 {
    char pad[0x128];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj128() { PathingRequestFly_ctor_f5230((PathingRequestFly*)this); }
};

struct Obj100 {
    char pad[0x100];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj100() { PathingRequest_ctor_e3260((void**)this); }
};

}
extern "C" void BGSProcedurePatrol_StartTravelToRefLow(BGSProcedurePatrol* self, char** a2, char a3);  // 14047ae70
extern "C" float Actor_GetCurrentSpeed(char* self);  // 140685d70
extern "C" PathingLockData* PathingLockData_ctor_e2480(char* self, unsigned* idp, unsigned char flag);  // 1404e2480
extern "C" void* Pathing_MakePathingLocation_d71a0(char* self, char* out, Actor* key);  // 1404d71a0
extern "C" void* Pathing_MakePathingLocation(char* a, char* b, char* c);  // 1404d7280
extern "C" float Pathing_BuildTeleportDoorPath(char* unused, char* start, char* goal, float cost, char* cb, unsigned flags);  // 1404d9a50
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void PathingLockData_dtor(char* s);  // 1404e2550
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0
extern "C" void Actor_WarpActorAndFollowers_846b0(Actor* a, char* obj, unsigned char p3, unsigned char p4, unsigned char p5);  // 1406846b0
extern "C" char* DAT_1431df208;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418cebe0[];
namespace {
// Struct_1404799e0_flagEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404799e0_flagEntry {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1404799e0_flagEntry) == 0x10, "Struct_1404799e0_flagEntry layout");
}
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" void BGSProcedurePatrol_AtRef(BGSProcedurePatrol* self, void* context, bool a3);  // 14047a880
extern "C" long long* BGSProcedureSitSleepExecState_Process(long long self, long long** arContext);  // 140486b40
extern "C" bool Actor_CanFly(Actor* self);  // 140673bb0
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" bool Actor_CanMove(Actor* self);  // 1406878c0
extern "C" bool Actor_IsPathValid(Actor* self);  // 1406a6920
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173c080(void);
extern "C" char DAT_14219d180[];
extern "C" int DAT_14219deb8;
extern "C" void* DAT_1431df300;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct RefGuard_1404799e0 {
    RefObj* p;
    __forceinline RefGuard_1404799e0() : p(nullptr) {}
    __forceinline ~RefGuard_1404799e0() {
        if (p) refs::Release((refs::CountedObject*)p);
    }
};

struct HandleRefGuard {
    char* p;
    __forceinline HandleRefGuard() : p(nullptr) {}
    __forceinline ~HandleRefGuard() {
        if (p) {
            char* sub = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)sub)->_refCount) & 0x3FF) == 0) {
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

}
typedef unsigned long long u64;
extern "C" char BGSAIOperationsMeter_CheckPermissionForPathing(unsigned int* self);  // 1404478e0
extern "C" void BGSAIOperationsMeter_LogPathing(char* a);  // 140447920
extern "C" __m128 BGSPatrolUtils_GetWaitTimeForPatrolPoint(char* self);  // 14047c560
extern "C" unsigned int AIProcess_GetCurrentHeadTrackType(void* self);  // 1406ff0e0
extern "C" float DAT_141b5be44;
extern "C" void* DAT_1431df268;
extern "C" char* DAT_1431e7768;
namespace {

struct RefObj_140479f20 {
    void** vtbl;
    volatile long refCount;
};

}
namespace {
// Struct_14047a480_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047a480_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14047a480_unk20) == 0x10, "Struct_14047a480_unk20 layout");
}
namespace {
// Struct_14047a480_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047a480_found {
    unsigned char _pad_0[0x20];
    Struct_14047a480_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long baseObject;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047a480_found) == 0x48, "Struct_14047a480_found layout");
}
extern "C" void Actor_ClearLookAtTarget(Actor* actor);  // 1406a6c90
extern "C" void AIProcess_SetIdleTimer(char* a, float b);  // 1406f5500
namespace {
// Struct_14047ac50_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047ac50_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14047ac50_unk20) == 0x10, "Struct_14047ac50_unk20 layout");
}
namespace {
// Struct_14047ac50_auxData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047ac50_auxData {
    unsigned char _pad_0[0x10];
    void* stateNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14047ac50_auxData) == 0x18, "Struct_14047ac50_auxData layout");
}
namespace {
// Struct_14047ac50_refCounted: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14047ac50_refCounted {
    unsigned char _pad_0[0x10];
    int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_14047ac50_unk20* handleRefObject;      // 20  src: GUESS (medium)
    long handleRefCount;                         // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14047ac50_refCounted) == 0x30, "Struct_14047ac50_refCounted layout");
}
extern "C" float AIProcess_GetTimeDelta(AIProcess* a);  // 1406e8300
extern "C" float BGSProcedurePatrol_TravelingToNextRefLow(BGSProcedurePatrol* self, char** a2, bool b, float f);  // 14047b250
extern "C" float BGSProcedurePatrol_AtRefLow(BGSProcedurePatrol* self, char** ctx, bool b, float f);  // 14047b5c0
namespace {
// Struct_140479880_DAT_1431eae18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140479880_DAT_1431eae18 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    int freeCount;                          // 0C  src: GUESS (low)
    char* sentinel;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140479880_DAT_1431eae18) == 0x18, "Struct_140479880_DAT_1431eae18 layout");
}
// Opaque_140479880_factoryPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140479880_factoryPtr;
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(void* self, void* key, void* value);  // 14045c9f0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 140eb1250
extern "C" void* crt_memset(void* /* src: GUESS (low) */, int /* src: GUESS (low) */, unsigned long long /* src: GUESS (low) */);  // 1415a97f8
extern "C" void AtExit_ProcedureFactoryList(void);  // 14178b3f0
extern "C" void sub_14178b920(void);
extern "C" char DAT_1418c88c4[];
extern "C" char DAT_1418cede0[];
extern "C" char DAT_1420b10b8[];
extern "C" void* DAT_1420b1990;
extern "C" char DAT_1431ec8c0[];
extern "C" char DAT_1431ec630[];
extern "C" char DAT_1431eae18[];
extern "C" int DAT_1431ec8d0;
extern "C" int DAT_1431ec638;
extern "C" int DAT_14369a278;
namespace {
struct StrTmp {
    char* p;
    ~StrTmp() { BSFixedString_Release(this); }
};
}
namespace {
// Struct_14047a880_HasArrived_goal: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14047a880_HasArrived_goal {
    unsigned char _pad_0[0x2A];
    signed char unk2A;  // 2A
};
static_assert(sizeof(Struct_14047a880_HasArrived_goal) == 0x2B, "Struct_14047a880_HasArrived_goal layout");
}
namespace {
// Struct_14047a880_HasArrived_pathRequest: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14047a880_HasArrived_pathRequest {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58
};
static_assert(sizeof(Struct_14047a880_HasArrived_pathRequest) == 0x60, "Struct_14047a880_HasArrived_pathRequest layout");
}
struct Pathing;
typedef uint64_t u64;
extern "C" __int64* BGSProcedureUseIdleMarkerExecState_Process(__int64 self, __int64** a2);  // 14048d930
extern "C" void AIProcess_SetPickNewIdle(AIProcess* self, uint32_t a2);  // 1406f1280
extern "C" long long BSPathingLocation_IsCloseTo(void* self, void* aOtherLoc, float afTolerance);  // 1411b81a0
extern "C" u64 DAT_1431ec9d0;
namespace {

struct RefHandleGuard {
    char* p;
    __forceinline RefHandleGuard(unsigned* handle) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer(handle, &p);
    }
    __forceinline TESObjectREFR* Get() const { return (TESObjectREFR*)p; }
    __forceinline ~RefHandleGuard() {
        if (p) {
            char* rcObj = (char*)&((Struct_NiPtr_14047a880_p*)p)->unk20[0];
            int prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct NiPtr_14047a880 {
    char* p;
    __forceinline NiPtr_14047a880() : p(nullptr) {}
    __forceinline ~NiPtr_14047a880() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_NiPtr_14047a880_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct TempBound {
    alignas(16) char buf[0x30];  // navmesh location: sub_1404d7280 -> sub_1411b6810 writes to +0x2c
    __forceinline TempBound(void* mgr, char* ref) {
        ((void* (*)(void* a, void* b, char* c))Pathing_MakePathingLocation)(mgr, buf, ref);
    }
    __forceinline ~TempBound() {
        BSPathingLocation_dtor_b6ab0(buf);
    }
};

}
// namespace
namespace patrol_at_ref {

// What a procedure is told on every update.  src: GUESS (high) (its use here)
struct ProcedureUpdate {
    Actor* actor;
    void* unk08;
    void* packageData;
    void* unk18;
    void* unk20;
    void* unk28;
    float elapsedTime;
};
static_assert(offsetof(ProcedureUpdate, elapsedTime) == 0x30, "retail layout");

struct PackageBool {
    void* vtbl;
    unsigned char flags;  // bit 1: the value
};

__forceinline bool GoToNextPlace(BGSProcedurePatrol* patrol, const ProcedureUpdate* update, BGSProcedurePatrolExecState* state) {
    const unsigned int kRepeat = 2;  // src: GUESS (medium) (the parameter's number; what the patrol data does with it)
    const PackageBool* const repeat = (const PackageBool*)((void* (*)(void* a1, unsigned int a2, uint64_t a3))BGSProcedureBase_ParameterArray_GetParam)(&patrol->parameters, kRepeat, (uint64_t)update->packageData);
    return ((bool (*)(void* a1, bool a2, void* a3))PatrolActorPackageData_SetNextReferenceForPatrol)(state->patrolData, repeat && repeat->flags & 2, nullptr);
}

__forceinline void Finish(Struct_1404797c0* context, BGSProcedurePatrolExecState* state) {
    state->completed = true;
    ((void (*)(__int64* a1))BGSProcessContext_SetNodeSucceeded)((__int64*)context);
}

__forceinline void DropRequest(BGSProcedurePatrolExecState* state) {
    PathingRequest* const old = state->pathRequest;
    if (!old)
        return;
    state->pathRequest = nullptr;
    if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
        ((PolymorphicObject*)old)->DeletingDtor(1);
}

// Is the way that was asked for one to this place, and is it walked to its end? Somebody in the air is not there yet.
__forceinline bool HasArrived(const Actor* actor, BGSProcedurePatrolExecState* state, TESObjectREFR* place) {
    const unsigned int kFlyState = 7u << 18, kPerching = 5u << 18;  // src: COMMONLIB (ActorState1::flyState, FLY_STATE)
    const unsigned int flyState = *(const unsigned int*)&actor->actorState1 & kFlyState;
    if (!state->pathRequest || (flyState != 0 && flyState != kPerching))
        return false;
    char* const goal = (char*)((Struct_14047a880_HasArrived_pathRequest*)state->pathRequest)->unk58;  // a BSPathingLocation
    const unsigned char goalFlags = ((Struct_14047a880_HasArrived_goal*)goal)->unk2A;
    if (goalFlags & 2)
        return false;
    TempBound placeLocation((*(Pathing**)&Pathing_pInstance), (char*)place);
    return (unsigned char)BSPathingLocation_IsCloseTo(goal, placeLocation.buf, ((float (*)(BGSProcedurePatrolExecState* a1))BGSProcedurePatrolExecState_GetPatrolPointRadius)(state) + fAIPatrolHysteresisWidth) != 0;
}

__forceinline void StartIdleMarker(BGSProcedurePatrolExecState* state, unsigned int markerHandle) {
    BGSProcedureUseIdleMarkerExecState* created = nullptr;
    const u64 creator = BSTScatterTable_Lookup_5d070((char*)BGSProcedureTreeExecStateFactory_QInstance(), &BGSProcedureTyped_kProcedureUseIdleMarkerParamTypes_ProcedureTypeName);
    if (creator)
        created = (BGSProcedureUseIdleMarkerExecState*)((IBSTCreator*)creator)->CreateImpl();
    state->useIdleMarkerExecState = created;
    int handle = (int)markerHandle;
    created->Init(&handle, false);
}

__forceinline void StopIdleMarker(BGSProcedurePatrolExecState* state, const ProcedureUpdate* update) {
    struct {
        Actor* actor;
        void* unk18;
    } who = {update->actor, update->unk18};
    BGSProcedureUseIdleMarkerExecState* const marker = state->useIdleMarkerExecState;
    ((void (*)(void*, void*))(*(const IProcedureTreeExecState_vtbl**)marker)->CleanUp)(marker, &who);  // class: GUESS (confidence: medium) (read, not recorded)
    BGSProcedureTreeExecStateFactory_DestroySafe(state->useIdleMarkerExecState);
    state->useIdleMarkerExecState = nullptr;
}

}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* sizeSlot, void* functor, unsigned n, unsigned elemSz);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* sizeSlot, void* functor, unsigned cap, unsigned elemSz);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSPathingLocation_ctor_b6600(void* a, void* b);  // 1411b6600
extern "C" void BuildPathingLocationArrayFromRefs_call(void* a, void* b);  // 14047c5d0
extern "C" void BSPathing_MakeSimplePathFromPoints(void* a, void* b, void* c);  // 1411be0f0
extern "C" long long ActorMover_SetStaticPath(ActorMover* self, void* a2, void* a3);  // 140790310
extern "C" void BSPathingSolution_dtor(void* self);  // 1411d7300
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void* DAT_1431ec8d8;
namespace static_path {

enum { kNotStarted = 0,
       kOnTheWay = 2 };  // PatrolActorPackageData::state; src: GUESS (medium)

struct RequestPointer {  // BSTSmartPointer<PathingRequest>
    PathingRequest* p;
    __forceinline RequestPointer() : p(nullptr) {}
    __forceinline ~RequestPointer() {
        if (p && _InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
            (*(PathingRequest_vtbl**)p)->__vecDelDtor(p, 1);
    }
};

struct ReferencePointer {
    TESObjectREFR* p;
    __forceinline ReferencePointer() : p(nullptr) {}
    __forceinline ~ReferencePointer() {
        if (p)
            refs::Release(static_cast<BSHandleRefObject*>(p));
    }
};

struct Solution {  // BSTSmartPointer<BSPathingSolution>
    void* p;
    __forceinline Solution() : p(nullptr) {}
    __forceinline ~Solution() {
        if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
            BSPathingSolution_dtor(p);
            ((void (*)(void* self, unsigned long long size))operator_delete_sized)(p, 0xb0);
        }
    }
};

struct Places {  // BSScrapArray<BSPathingLocation>
    struct Place {
        unsigned char bytes[0x30];
    };
    struct Allocator {
        const void* vtbl;
        void* array;
    };
    void* allocator;
    Place* data;
    unsigned int capacity;
    unsigned int unk14;
    unsigned int size;

    __forceinline Places(unsigned int numExpected) : allocator(nullptr), data(nullptr), capacity(0), unk14(0) {
        BSTArrayBase_ctor(&size);
        Allocator reserving = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, this};
        BSTArrayBase_InitialReserve(&size, &reserving, numExpected, sizeof(Place));
    }
    __forceinline ~Places() {
        if (data) {
            Place* place = data;
            for (unsigned long long left = size; left; --left, ++place)
                BSPathingLocation_dtor_b6ab0(place);
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void AddPlaceOf(Actor* actor) {
        alignas(16) char buffer[0x30];
        void* const place = ((void* (*)(void* self, void* out, Actor* key))Pathing_MakePathingLocation_d71a0)((*(Pathing**)&Pathing_pInstance), buffer, actor);
        Allocator adding = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, this};
        const unsigned int index = BSTArrayBase_AddUninitialized(&size, &adding, capacity, sizeof(Place));
        adding.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
        BSPathingLocation_ctor_b6600(&data[index], place);
        BSPathingLocation_dtor_b6ab0(buffer);
    }
};

__forceinline TESObjectCELL* InteriorOf(const TESObjectREFR* reference) {
    const unsigned int kInterior = 1;  // src: COMMONLIB (TESObjectCELL::Flag)
    TESObjectCELL* const cell = reference->parentCell;
    return cell && cell->cellFlags & kInterior ? cell : nullptr;
}

__forceinline bool AreInOnePlace(Actor* actor, TESObjectREFR* reference) {
    TESObjectCELL* const here = InteriorOf(actor);
    TESObjectCELL* const there = InteriorOf(reference);
    if (here || there)
        return there == here;
    void* const world = reference->GetWorldSpace();
    return actor->GetWorldSpace() == world;
}

__forceinline bool IsRepeated(BGSProcedureBase* patrol, Struct_1404797c0* context) {
    const unsigned int kRepeat = 2;  // src: GUESS (medium)
    struct PackageBool_14047b840 {
        void* vtbl;
        unsigned char flags;
    };
    const PackageBool_14047b840* const repeat = (const PackageBool_14047b840*)((char* (*)(char* self, unsigned edx, void* r8))BGSProcedureBase_ParameterArray_GetParam)((char*)&patrol->parameters, kRepeat, context->params->unk10);
    return repeat && repeat->flags & 2;
}

__forceinline void SetOut(Actor* actor, ActorMover* mover, BGSProcedurePatrolExecState* state, RequestPointer& request) {
    state->patrolData->state = kOnTheWay;
    PatrolActorPackageData* const patrolData = state->patrolData;
    Places places(patrolData->references.size + 1);
    Solution solution;
    places.AddPlaceOf(actor);
    Places* all = &places;
    BuildPathingLocationArrayFromRefs_call(&patrolData->references, &all);
    BSPathing_MakeSimplePathFromPoints(BSPathing_pInstance, &places, &solution.p);
    if (solution.p) {
        ActorMover_SetStaticPath(mover, &solution.p, &request.p);
        ((void* (*)(void* self, void* n))BSTSmartPointer_PathingRequest_assign)(&state->pathRequest, request.p);
    }
}

__forceinline void Walk(BGSProcedureBase* patrol, Struct_1404797c0* context, Actor* actor, BGSProcedurePatrolExecState* state, RequestPointer& request) {
    if (request.p && request.p == state->pathRequest) {
        if (!Actor_IsPathingComplete(actor))
            return;
        if (!IsRepeated(patrol, context)) {
            state->completed = true;
            ((void (*)(void* a))BGSProcessContext_SetNodeSucceeded)(context);
            return;
        }
        state->patrolData->state = kNotStarted;
    }
    if (state->patrolData->state != kNotStarted)
        return;
    ActorMover* const mover = actor->GetCurrentActorMover();
    if (!mover)
        return;
    ((void (*)(BGSProcedureBase*, void*))(*(BGSProcedureBase_vtbl**)patrol)->InitExecState)(patrol, context);
    if (!((bool (*)(void* a))PatrolActorPackageData_QHasPatrolPoints)(state->patrolData)) {
        ((void (*)(void* a))BGSProcessContext_SetNodeFailed)(context);
        return;
    }
    ReferencePointer first;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(state->patrolData->references.data, &first.p);
    if (first.p && AreInOnePlace(actor, first.p))
        SetOut(actor, mover, state, request);
}

}

// sub_1404792c0  name: BGSProcedurePatrol::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedurePatrol@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedurePatrol)
// Conditional property update: query flags via sub_14045c380, call sub_1407bc200, then release a refcounted temp.
long long BGSProcedurePatrol::InitExecState(Struct_1404792c0* ctx /* src: GUESS (low) */) {
    SKD_FN(1404792c0);
    TESObjectREFR* srcObj = (TESObjectREFR*)(*(long long*)ctx->actorSlot);  // src: GUESS (low)
    Struct_1404792c0_state* state = (Struct_1404792c0_state*)ctx->unk08;  // src: GUESS (medium)
    long long ret = PatrolActorPackageData_QHasPatrolPoints((char*)state->patrolData);  // src: GUESS (medium)
    if (!(char)ret) {
        Struct_1404792c0_info* info = (Struct_1404792c0_info*)ctx->actorSlot;  // src: GUESS (medium)
        long long args[2];  // src: GUESS (medium)
        args[0] = (long long)srcObj;
        args[1] = info->owner;
        char* base = (char*)&this->parameters;  // src: GUESS (medium)
        char* found = (char*)BGSProcedureBase_ParameterArray_GetParam(base, 0, (Struct_14044bcd0*)info->package);  // src: GUESS (medium)
        IAITarget* entry = (IAITarget*)(found ? found - 8 : 0);  // src: GUESS (medium)
        int flags;  // src: GUESS (medium)
        entry->GetObjectA(&flags, args);
        long long outTemp = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&flags, (char**)&outTemp);
        long long refTemp = outTemp;  // src: GUESS (medium)
        RefRel g = {(char*)refTemp};  // src: GUESS (medium)
        bool ok = false;  // src: GUESS (medium)
        if (refTemp) {
            Struct_1404792c0_hA* hA = (Struct_1404792c0_hA*)BGSProcedureBase_ParameterArray_GetParam(base, 2u, (Struct_14044bcd0*)((Struct_1404792c0_unk00*)ctx->actorSlot)->package);  // src: GUESS (low)
            bool flagA = hA ? ((hA->flags) & 2) != 0 : false;  // src: GUESS (low)
            Struct_1404792c0_hA* hB = (Struct_1404792c0_hA*)BGSProcedureBase_ParameterArray_GetParam(base, 3u, (Struct_14044bcd0*)((Struct_1404792c0_unk00*)ctx->actorSlot)->package);  // src: GUESS (low)
            bool flagB = hB ? ((hB->flags) & 2) != 0 : false;  // src: GUESS (low)
            int flagsArg = flags;  // src: GUESS (low)
            PatrolActorPackageData_Init((char*)state->patrolData, srcObj, &flagsArg, flagA, flagB, 0);
            ok = PatrolActorPackageData_QHasPatrolPoints((char*)state->patrolData);
        }
        if (ok) {
            Struct_1404792c0_found2* found2 = (Struct_1404792c0_found2*)BGSProcedureBase_ParameterArray_GetParam(base, 1u, (Struct_14044bcd0*)((Struct_1404792c0_unk00*)ctx->actorSlot)->package);  // src: GUESS (medium)
            if (found2) {
                state->patrolValue = found2->patrolValue;
                ret = (long long)found2;
            } else {
                state->patrolValue = 0;
                ret = 0;
            }
        } else {
            BGSProcessContext_SetNodeFailed((char*)ctx);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140479480  name: BGSProcedurePatrol::InitActorLocation  // src: LE_MAP (?InitActorLocation@BGSProcedurePatrol@@UBEXAAVBGSProcessContext@@AAVBGSVisitProceduresInitActorLocation@@@Z, matched by vtable slot 0xa of BGSProcedurePatrol)
int BGSProcedurePatrol::InitActorLocation(Struct_140479480* ctx /* src: GUESS (low) */, BGSVisitProceduresInitActorLocation* out /* src: GUESS (medium) */) {
    SKD_FN(140479480);
    BGSProcedurePatrolExecState* entry = (BGSProcedurePatrolExecState*)ctx->execState;  // src: GUESS (low)
    int result;  // src: GUESS (low)
    Struct_140479480_refObj* refObj;  // src: GUESS (medium)
    int handle;  // src: GUESS (medium)
    int copy;  // src: GUESS (medium)
    Struct_140479480_found* found = 0;  // src: GUESS (medium)
    if (!PatrolActorPackageData_QHasPatrolPoints((char*)entry->patrolData))
        ((void (*)(void*, void*))(*(const BGSProcedurePatrol_vtbl**)this)->InitExecState)(this, ctx);
    entry->patrolData->GetCurrentReference((uint32_t*)&handle);
    found = 0;
    result = BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&handle, (char**)&found);
    refObj = (Struct_140479480_refObj*)found;
    if (refObj) {
        copy = handle;
        out->SetInitialRef((unsigned*)&copy);
        result = refObj->formFlags >> 0xD;
        if (refObj->formFlags & 0x2000)
            out->allowMovingToSafePos = 0;
    }
    if (refObj) {
        // Drop the reference taken by GetAndInvalidate; release the object when the count reaches zero.
        long refCount = _InterlockedExchangeAdd(&refObj->refCount, -1) - 1;  // src: GUESS (medium)
        result = (result & ~0xFFFF) | (refCount & 0xFFFF);
        if ((refCount & 0x3FF) == 0)
            ((NiRefObject*)&refObj->handleRefObject)->DeleteThis();
    }
    return (char)result;
}

// sub_140479550  name: BGSProcedurePatrol::InitActorAnimPose  // src: LE_MAP (?InitActorAnimPose@BGSProcedurePatrol@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xb of BGSProcedurePatrol)
// locals: src: GUESS (confidence: low) (named from their use)
unsigned char BGSProcedurePatrol::InitActorAnimPose(Struct_140479550* context /* src: GUESS (low) */) {
    SKD_FN(140479550);
    RelGuard g;
    g.p = 0;
    Struct_140479550_v4* patrolState = (Struct_140479550_v4*)context->unk08;
    Actor* patrolActor = (Actor*)(((long long*)context->processParams)[0]);
    unsigned patrolRefHandle;  // sub_1407bc520 stores a dword handle
    unsigned furnitureHandle;  // sub_140725300 stores a dword handle
    TESObjectREFR* patrolRef = 0;
    if (!PatrolActorPackageData_QHasPatrolPoints((char*)patrolState->patrolData)) {
        ((void (*)(char*, long long**))(*(const BGSProcedurePatrol_vtbl**)this)->InitExecState)((char*)this, (long long**)context);
    }
    char* mountInput = (char*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 4u, (Struct_14044bcd0*)((Struct_1404792c0_unk00*)context->processParams)->package);
    if (mountInput && (mountInput[8] & 2) && Actor_CanUseMount(patrolActor)) {
        Actor_FindHorsetoRideOnLoad(patrolActor);
    }
    patrolState->isFlying = 0;
    unsigned int* refHandleSlot = ((PatrolActorPackageData*)patrolState->patrolData)->GetCurrentReference(&patrolRefHandle);
    unsigned char r = BSPointerHandleManagerInterface_GetSmartPointer_7ed00(refHandleSlot, (char**)&patrolRef);
    TESObjectREFR* patrolTarget = patrolRef;
    g.p = (char*)patrolTarget;
    if (patrolTarget) {
        AIProcess* patrolProcess = (AIProcess*)(*(char**)&patrolActor->currentProcess);
        TESObjectCELL* patrolCell = patrolActor->parentCell;
        bool flyingInCell = Actor_DoesFly((char*)patrolActor) && patrolCell && (patrolCell->formFlags & 0x2000);
        bool occupiesSpot = Actor_DoesFly((char*)patrolActor) && patrolProcess && ([&]() -> bool {
                       unsigned* occupiedSlot = AIProcess_GetOccupiedFurniture(patrolProcess, &furnitureHandle);
                       unsigned idx = *occupiedSlot & 0xFFFFF;
                       Struct_140479550_ent* ent = &((Struct_140479550_ent*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)idx];
                       if (!(ent->handleBits & 0x4000000)) return false;
                       if ((ent->handleBits & 0x3F00000) != (*occupiedSlot & 0x3F00000)) return false;
                       return (ent->refObject->unk08 >> 0xB) == idx;
                   })();
        if ((patrolTarget->formFlags & 0x2000) != 0 || (flyingInCell && !occupiesSpot)) {
            patrolState->isFlying = 1;
            patrolActor->StartFlight(2);
        } else {
            r = TESObjectREFR_IsFurniture_ffa40((char*)patrolTarget);
            if (r) {
                r = patrolActor->IsPathing();  // retail 0x1404796c4: rcx = rdi = ((char*)patrolActor)
                if (!r) {
                    unsigned int markerIndex = TESObjectREFR_SetFirstFreeMarkerReserved_ff890(patrolTarget, patrolActor, true);
                    r = markerIndex;
                    if (markerIndex != 0xFFFFFFFFu) {
                        BGSProcedureTreeExecStateFactory_DestroySafe(patrolState->sitSleepState);  // retail [rsi+0x20]: a qword, not the byte patrolState[4]
                        TESFurniture* furniture = (TESFurniture*)(*(long long*)&patrolTarget->data.objectReference);
                        Opaque_140479550_v19* procTable = (Opaque_140479550_v19*)BGSProcedureTreeExecStateFactory_QInstance();
                        BSTDerivedCreator* stateCreator = (BSTDerivedCreator*)BSTScatterTable_Lookup_5d070((char*)procTable, (unsigned long long*)BGSTypedItem_BGSProcedureSitSleepExecState_IProcedureTreeExecState_TypeName);
                        long long newState = 0;
                        if (stateCreator)
                            newState = (long long)stateCreator->CreateImpl();
                        *(long long*)&patrolState->sitSleepState = newState;
                        Opaque_140479550_v21* targetHolder = (Opaque_140479550_v21*)patrolState->targetHolder;
                        PackageTarget_SetTargType((unsigned char*)targetHolder, 0);
                        PackageTarget_SetTargReference((char*)targetHolder, patrolTarget);
                        bool canSleep = TESFurniture_CanSleepOn(furniture);
                        char* stateBuf = (char*)&patrolState->sitSleepData;
                        BGSProcedureSitSleepExecState* sitSleepState = (BGSProcedureSitSleepExecState*)patrolState->sitSleepState;
                        if (canSleep)
                            sitSleepState->InitSleep((unsigned long long)stateBuf);
                        else
                            sitSleepState->InitSit((unsigned long long)stateBuf);
                        r = Actor_PutActorInChairBedQuick((char*)((long long*)context->processParams)[0], patrolTarget, markerIndex);
                    }
                }
            }
        }
    }
    return r;
}

// sub_1404797c0  name: BGSProcedurePatrol::Process  // src: LE_MAP (?Process@BGSProcedurePatrol@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedurePatrol)
// sub_1404797c0: bit-flag dispatch over (a1, a2) calling one of several handlers; returns low byte result.
char BGSProcedurePatrol::Process(long long** args /* src: GUESS (low) */) {
    SKD_FN(1404797c0);
    Actor* actor = (Actor*)((**args));  // src: GUESS (medium)
    char* flagRecord = (char*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 5u, (Struct_14044bcd0*)(*args)[2]);  // src: GUESS (low)
    char result = 0;  // src: GUESS (medium)
    if (flagRecord)
        result = ((unsigned char)flagRecord[8] >> 1) & 1;
    Struct_1404799e0* state = (Struct_1404799e0*)args[1];  // src: GUESS (low)
    if (result) {
        if (!state->isPatrolDone)
            result = BGSProcedurePatrol_ProcessStaticPath((char*)this, args);
    } else if (actor->currentProcess) {
        int stage = actor->GetProcessLevel();  // src: GUESS (low)
        result = stage;
        if (stage >= 0) {
            if (stage <= 1)
                result = BGSProcedurePatrol_ProcessHigh((char*)this, args);
            else if (stage <= 3 && !state->isPatrolDone)
                result = BGSProcedurePatrol_ProcessLow(this, args);
        }
    }
    return result;
}

// sub_14047a550  name: BGSProcedurePatrol::TravelingToNextRef  // src: LE_MAP (?TravelingToNextRef@BGSProcedurePatrol@@IBEXAAVBGSProcessContext@@_N@Z, LE matcher callerprop pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14047a550: updates package target / combat state and evaluates distance/LOS conditions
void BGSProcedurePatrol::TravelingToNextRef(__int64** pkgData /* src: GUESS (low) */, bool forceFlag /* src: GUESS (low) */) {
    SKD_FN(14047a550);
    bool flag = forceFlag;
    Struct_1404799e0* state = (Struct_1404799e0*)pkgData[1];  // src: GUESS (medium) second slot of pkgData
    Actor* actor = (Actor*)(**pkgData);  // src: GUESS (medium) first slot is the actor ref

    RefGuard refGuard;
    Actor_GetCurrentPathingRequest(actor, &refGuard.p);

    if ((char*)state->pathingRequest == refGuard.p && Actor_DidPathingFail(actor)) {
        this->StartTravelToRef((Struct_1404797c0*)pkgData, flag, false);
        return;
    }

    AIProcess* pkgHandle = (AIProcess*)(*(__int64*)&actor->currentProcess);  // src: GUESS (medium) package handle on actor
    if (!pkgHandle) {
        return;
    }

    unsigned handleTmp;
    unsigned* hPtr = ((PatrolActorPackageData*)state->patrolData)->GetCurrentReference(&handleTmp);
    HandleObjGuard objGuard(hPtr);

    if (objGuard.p) {
        PackageProcedureNodeState* pInfo = AIProcess_GetActorPackage(pkgHandle);
        bool bDistOk = false;
        float dist = 0.0f;
        int code;
        if (((pInfo->stateId >> 13) & 1) != 0 &&
            (dist = actor->GetDistanceSqFromReference((TESObjectREFR*)objGuard.p, false, false),
             bDistOk = (dist > kFloat_4096))) {
            float fVal = BGSProcedurePatrolExecState_GetPatrolPointRadius((char*)state);
            float fSq = fVal * fVal;
            code = AIProcess_CalculateMoveMode((long long)pkgHandle, (long long*)actor, dist, fSq, fSq * kFloat_4, 0, 0);
        } else {
            code = 0x41;
        }
        pkgHandle->SetActorsAnimation(actor, code, bDistOk);

        if (objGuard.p) {
            TESForm* furniture = (TESForm*)((Struct_14047a550_p*)objGuard.p)->baseForm;
            if (furniture->formType == FormType::kFurniture && state->sitSleepExecState == nullptr) {
                Opaque_14047a550_mgr* mgr = (Opaque_14047a550_mgr*)BGSProcedureTreeExecStateFactory_QInstance();
                u64 fac = BSTScatterTable_Lookup_5d070((char*)mgr, &(*(u64*)&BGSTypedItem_BGSProcedureSitSleepExecState_IProcedureTreeExecState_TypeName));
                __int64 created = 0;
                if (fac) {
                    created = ((long long (*)(unsigned long long))(*(const AutoRegisterCreator_vtbl**)fac)->Create)(fac);
                }
                *(long long*)&state->sitSleepExecState = created;
                Opaque_14047a550_subObj* subObj = (Opaque_14047a550_subObj*)state->unk40;
                PackageTarget_SetTargType((unsigned char*)subObj, 0);
                PackageTarget_SetTargReference((char*)subObj, (TESObjectREFR*)objGuard.p);
                bool isType = TESFurniture_CanSleepOn((TESFurniture*)furniture);
                u64 initBuf = (u64)((__int64*)state + 5);
                BGSProcedureSitSleepExecState* sitSleepState = (BGSProcedureSitSleepExecState*)state->sitSleepExecState;
                if (isType) {
                    sitSleepState->InitSleep(initBuf);
                } else {
                    sitSleepState->InitSit(initBuf);
                }
            }
        }
        flag = forceFlag;
    }

    if (state->sitSleepExecState == nullptr) {
        if (objGuard.p && (unsigned char)state->unk50 != 0) {
            bool ok = Actor_IsPathingComplete(actor);
            if (!ok) {
                float extra = fAIPatrolHysteresisWidth;
                float base = BGSProcedurePatrolExecState_GetPatrolPointRadius((char*)state);
                TempCheckObj tmp(&objGuard.p, base + extra, kFloat_180);
                ok = BGSAIWorldLocationRefRadius_IsRefAt((char*)tmp.data, (float*)actor);
            }
            if (ok) {
                Struct_1404792c0_hA* res = (Struct_1404792c0_hA*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters.data, 2, (Struct_14044bcd0*)(*pkgData)[2]);
                bool bBit = false;
                if (res) {
                    bBit = ((res->flags >> 1) & 1) != 0;
                }
                if (PatrolActorPackageData_SetNextReferenceForPatrol((long long)state->patrolData, bBit, true)) {
                    this->StartTravelToRef((Struct_1404797c0*)pkgData, flag, false);
                } else {
                    state->isPatrolDone = 1;
                    BGSProcessContext_SetNodeSucceeded(pkgData);
                }
            }
        } else if (Actor_IsPathingComplete(actor)) {
            BGSProcedurePatrol_StartAtRefBehavior(this, (__int64*)pkgData);
        }
    }
}

// sub_14047ae70  name: BGSProcedurePatrol::StartTravelToRefLow  // src: FO4_PDB (order: between 14047ac50 and 14047b250; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1012, here 938)
// sub_14047ae70: initializes and attaches projectile/beam effect node and controller on target actor
void BGSProcedurePatrol::StartTravelToRefLow(char** ctx /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(14047ae70);
    (void)((void*)this);
    Struct_1404799e0* effectData = (Struct_1404799e0*)ctx[1];  // src: GUESS (medium)
    Actor* actor = (Actor*)*(char**)(*ctx);  // src: GUESS (medium)
    AIProcess* process = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
    if (!process)
        return;

    unsigned handle1;  // src: GUESS (medium)
    ((PatrolActorPackageData*)effectData->patrolData)->GetCurrentReference(&handle1);

    HandleRef ref1;
    char* outRef1 = nullptr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&handle1, &outRef1);
    ref1.p = outRef1;

    if (!ref1.p) {
        BGSProcessContext_SetNodeFailed((char*)ctx);
        return;
    }

    unsigned handleCopy = handle1;  // src: GUESS (medium)
    process->SetTarget(actor, &handleCopy);

    unsigned handleBuf2;  // src: GUESS (medium)
    unsigned* handle2 = ((PatrolActorPackageData*)effectData->patrolData)->GetCurrentReference(&handleBuf2);  // src: GUESS (medium)

    HandleRef ref2;
    char* outRef2 = nullptr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle2, &outRef2);
    ref2.p = outRef2;

    bool flagSet = ref2.p && ((((Struct_14047ae70_p*)ref2.p)->formFlags >> 13) & 1) != 0;  // src: GUESS (low)

    if (!PlayerCharacter_IsSleepingorResting(g_pPlayer) && !BGSProcedureBase_MountOrDismountHorse(ctx, flag)) {
        TagScope tag(0x4E);
        float scale = kFloat_35;  // src: GUESS (low)
        void** nodeSlot;  // src: GUESS (medium)

        if (flagSet) {
            PathingRequestFly* rawMem = (PathingRequestFly*)MemoryManager_Allocate_0b9f0(0x128);  // src: GUESS (medium)
            PathingRequestFly* effectNode = (PathingRequestFly*)(rawMem ? (char*)rawMem->Construct_1404f5230() : nullptr);  // src: GUESS (medium)
            NiPtr effectNodePtr(((char*)effectNode));  // src: GUESS (low)

            unsigned outHandle;  // src: GUESS (low)
            effectNode->refHandle = *actor->GetHandle(&outHandle);

            nodeSlot = &effectData->pathingRequest;
            Struct_14047ae70_oldNode* oldNode = (Struct_14047ae70_oldNode*)*nodeSlot;  // src: GUESS (medium)
            if (effectNode)
                _InterlockedIncrement((volatile long*)&effectNode->_refCount);
            *nodeSlot = effectNode;
            if (oldNode && _InterlockedExchangeAdd((volatile long*)&oldNode->refCount, -1) == 1) {
                ((PolymorphicObject*)oldNode)->DeletingDtor(1);
            }
            scale = kFloat_Max;
        } else {
            PathingRequest* ctrlNode = (PathingRequest*)(new Obj100());  // src: GUESS (medium)
            nodeSlot = &effectData->pathingRequest;
            BSTSmartPointer_PathingRequest_assign((char**)nodeSlot, ctrlNode);
        }

        {
            NiPtr nodePtr(((char*)*nodeSlot));  // src: GUESS (medium)
            TESObjectREFR* refr = (TESObjectREFR*)ref1.p;  // src: GUESS (medium) [retyped refr -> TESObjectREFR: GUESS (confidence: medium), read off the code]
            TESObjectCELL* cellParam = refr->parentCell;  // src: GUESS (low)
            TESWorldSpace* worldSpace = refr->GetWorldSpace();  // src: GUESS (medium)
            actor->BuildRequest(&nodePtr.p, &refr->data.location.x, cellParam, worldSpace, scale, nullptr);
        }

        PathingRequestFly* obj = (PathingRequestFly*)*nodeSlot;
        obj->goal.location.clientData = (obj->goal.location.clientData & 0xFE) | 2;

        if (flagSet) {
            Struct_14047ae70_node2* node2 = (Struct_14047ae70_node2*)*nodeSlot;  // src: GUESS (low)
            node2->flightRadius = actor->GetFlightRadius();
        }

        TESObjectREFR* refr = (TESObjectREFR*)ref1.p;  // src: GUESS (medium)
        TESBoundObject* cell = refr->data.objectReference;  // src: GUESS (medium)
        if (cell->formType == 0x2F) {
            float mult = fIdleMarkerAngleTolerance;  // src: GUESS (low)
            float rot = refr->data.angle.z;  // src: GUESS (low)
            Struct_14047ae70_node* node = (Struct_14047ae70_node*)*nodeSlot;  // src: GUESS (low)
            uint8_t newFlags = (node->flags & 0xF7) | 4;  // src: GUESS (low)
            node->angleTolerance = mult * kFloat_0p01745329;
            node->rot = rot;
            node->flags = newFlags;
        } else if ((char*)cell == (char*)pXMarkerHeading) {
            float mult = fHeadingMarkerAngleTolerance;  // src: GUESS (low)
            float rot = ((Struct_14047ae70_p_2*)ref1.p)->angleZ;  // src: GUESS (low)
            Struct_14047ae70_node* node = (Struct_14047ae70_node*)*nodeSlot;  // src: GUESS (low)
            uint8_t newFlags = (node->flags & 0xF7) | 4;  // src: GUESS (low)
            node->angleTolerance = mult * kFloat_0p01745329;
            node->rot = rot;
            node->flags = newFlags;
        }

        {
            NiPtr nodePtr2(((char*)*nodeSlot));  // src: GUESS (medium)
            Actor_SetPathfindingGoal_a56b0(actor, &nodePtr2.p);
        }
    }

    effectData->patrolData->unk08 = 2;
}

// sub_14047b250  name: BGSProcedurePatrol::TravelingToNextRefLow  // src: FO4_PDB (order: between 14047a550 and 14047be40; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 917, here 874)
// locals: src: GUESS (confidence: medium) (named from their use)
float BGSProcedurePatrol::TravelingToNextRefLow(char** context /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */, float timeBudget /* src: GUESS (medium) */) {
    SKD_FN(14047b250);
    BGSProcedurePatrolExecState* moveData = (BGSProcedurePatrolExecState*)(context[1]);  // src: GUESS (medium) second element of the pair, holds the target handle at +0x10
    Actor* actor = (Actor*)(*(char**)*context);
    AIProcess* proc = actor->currentProcess;
    if (!proc) return 0.0f;

    unsigned hnd;
    ((PatrolActorPackageData*)*(char**)&moveData->patrolData)->GetCurrentReference(&hnd);
    TESObjectREFR* target = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&hnd, (char**)&target);
    float result = timeBudget;
    if (!target) {
        BGSProcessContext_SetNodeFailed((char*)context);
        result = 0.0f;
    } else {
        bool trackPath = false;
        bool cont = true;
        if (PlayerCharacter_IsSleepingorResting(g_pPlayer)) {
            trackPath = true;
        } else if (Actor_DidPathingFail(actor)) {
            BGSProcedurePatrol_StartTravelToRefLow(this, context, mode);
            result = 0.0f;
            cont = false;
        }
        if (cont) {
            unsigned code = 0x41;
            bool flag = false;
            if ((((PackageProcedureNodeState*)(AIProcess_GetActorPackage(proc)))->stateId >> 0xd) & 1) {
                float d = actor->GetDistanceSqFromReference(target, false, false);
                flag = d > 4096.0f;
                if (flag) {
                    float r = BGSProcedurePatrolExecState_GetPatrolPointRadius((char*)moveData);
                    float radiusSq = r * r;
                    code = ((unsigned (*)(char* p1, char* p2, float p3, float p4, float p5, char p6, char p7))AIProcess_CalculateMoveMode)((char*)proc, (char*)actor, d, radiusSq, radiusSq * 4.0f, 0, 0);
                }
            }
            proc->SetActorsAnimation(actor, code, flag);
            if (trackPath) {
                bool direct = actor->IsSameBaseObject((long long*)target, 1);
                float speed = Actor_GetCurrentSpeed((char*)actor);
                if (!(speed > 1.0f)) speed = 1.0f;
                float dist;
                if (!direct) {
                    unsigned idbuf;
                    alignas(16) char lock[0x80];
                    alignas(16) char startPos[0x38];
                    alignas(16) char goalPos[0x30];
                    PathingLockData_ctor_e2480(lock, ((Actor*)actor)->GetActorHandle(&idbuf), 1);
                    Pathing_MakePathingLocation_d71a0(Pathing_pInstance, startPos, actor);
                    Pathing_MakePathingLocation(Pathing_pInstance, goalPos, (char*)target);
                    dist = Pathing_BuildTeleportDoorPath(Pathing_pInstance, startPos, goalPos, 4096.0f, lock, 0);
                    BSPathingLocation_dtor_b6ab0(goalPos);
                    BSPathingLocation_dtor_b6ab0(startPos);
                    PathingLockData_dtor(lock);
                } else {
                    float dx = target->data.location.x - actor->data.location.x;
                    float dy = target->data.location.y - actor->data.location.y;
                    float dz = target->data.location.z - actor->data.location.z;
                    dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx + dz * dz)));
                }
                if (dist == FLT_MAX) {
                    result = 0.0f;
                } else {
                    result = timeBudget - dist / speed;
                    Struct_14047b250_st* st = (Struct_14047b250_st*)*(char**)&moveData->patrolData;
                    st->waitedTime = 0;
                    st->patrolState = 3;
                    Actor_ClearPath(actor);
                    Actor_WarpActorAndFollowers_846b0(actor, (char*)target, 1, 0, 0);
                    if ((actor->formFlags >> 5) & 1) result = 0.0f;
                }
            } else {
                if (!Actor_IsPathingComplete(actor)) {
                    result = 0.0f;
                } else {
                    Struct_14047b250_st* st = (Struct_14047b250_st*)*(char**)&moveData->patrolData;
                    st->waitedTime = 0;
                    st->patrolState = 3;
                }
            }
        }
        // release the target reference (intrusive refcount at +0x28, destroy via vtable slot 1 of the sub-object at +0x20)
        BSHandleRefObject* rc = &static_cast<BSHandleRefObject&>(*target);
        int old = _InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1);
        if (((old - 1) & 0x3ff) == 0) ((NiRefObject*)rc)->DeleteThis();
    }
    return result;
}

// sub_14047c970  name: BGSProcedurePatrol::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedurePatrol@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedurePatrol)
// BGSProcedurePatrol deleting-dtor: set vptr, base dtor, conditional free(0x38).
BGSProcedurePatrol* BGSProcedurePatrol::DeletingDtor(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(14047c970);
    *((void**)this) = BGSProcedurePatrol_vftable;
    this->Destruct();
    if (flag & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_func();  // 1401c8530
namespace patrol_high {

enum { kNotStarted = 0,
       kSettingOut = 1,
       kOnTheWay = 2,
       kAtPlace = 3 };  // PatrolActorPackageData::state; src: GUESS (high) (what is done in them)

// src: COMMONLIB (ActorState1; SIT_SLEEP_STATE, FLY_STATE)
__forceinline unsigned int SitSleepState(const Actor* actor) { return *(const unsigned int*)&actor->actorState1 >> 14 & 0xF; }
__forceinline unsigned int FlyState(const Actor* actor) { return *(const unsigned int*)&actor->actorState1 >> 18 & 7; }
enum { kWaitingForSitAnim = 2,
       kIsSitting = 3,
       kWaitingForSleepAnim = 6,
       kIsSleeping = 7 };
enum { kNotFlying = 0,
       kCruising = 2,
       kHovering = 3,
       kPerching = 5 };

__forceinline bool IsParameterSet(BGSProcedurePatrol* patrol, unsigned int index, void*** context) {
    struct PackageBool {
        void* vtbl;
        unsigned char flags;
    };
    const PackageBool* const value = (const PackageBool*)BGSProcedureBase_ParameterArray_GetParam((char*)&patrol->parameters, index, (Struct_14044bcd0*)(*context)[2]);
    return value && value->flags & 2;
}

__forceinline bool IsAtItsFurniture(Actor* actor, PatrolActorPackageData* patrolData) {
    unsigned int handle1, handle2;
    const unsigned int* const furniture = AIProcess_GetOccupiedFurniture(actor->currentProcess, &handle1);
    return *patrolData->GetCurrentReference(&handle2) == *furniture;
}

struct RequestPointer {
    PathingRequest* p;
    __forceinline RequestPointer(Actor* actor) : p(nullptr) { Actor_GetCurrentPathingRequest(actor, &p); }
    __forceinline ~RequestPointer() {
        if (p && _InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
            (*(PathingRequest_vtbl**)p)->__vecDelDtor(p, 1);
    }
};

// The actor is to sit down (or lie down) at the place; once they do, that part is over.
__forceinline void ProcessSitting(BGSProcedurePatrol* patrol, void*** context, Actor* actor, BGSProcedurePatrolExecState* state) {
    const bool isAtPlace = IsAtItsFurniture(actor, state->patrolData);
    const unsigned int now = SitSleepState(actor);
    if (isAtPlace && (now == kWaitingForSitAnim || now == kIsSitting || now == kWaitingForSleepAnim || now == kIsSleeping)) {
        BGSProcedureTreeExecStateFactory_DestroySafe(state->sitSleepExecState);
        state->sitSleepExecState = nullptr;
        BGSProcedurePatrol_StartAtRefBehavior(patrol, (__int64*)context);
        return;
    }
    BGSProcedureSitSleepExecState_Process((long long)state->sitSleepExecState, (long long**)context);
    const RequestPointer request(actor);
    BSTSmartPointer_PathingRequest_assign((char**)&state->pathRequest, request.p);
}

// For somebody who can fly: does the next place need them to take off or to land?
__forceinline bool ChangesHeight(Actor* actor, PatrolActorPackageData* patrolData) {
    const unsigned int kInTheAir = 1u << 13;  // a form flag of the place; src: GUESS (medium) (what it does here)
    const unsigned int kLandsAtPlayer = 352;  // number of a default object, a keyword; src: GUESS (low)
    unsigned int handle;
    HandleRefGuard pointer;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(patrolData->GetCurrentReference(&handle), &pointer.p);
    TESObjectREFR* const place = (TESObjectREFR*)pointer.p;
    if (!place)
        return false;
    const unsigned int now = FlyState(actor);
    if (place->formFlags & kInTheAir) {
        if (now == kCruising)
            return false;
        patrolData->state = kSettingOut;
        actor->InitiateGetUpPackage();
        return true;
    }
    if (now == kNotFlying || now == kPerching)
        return false;
    patrolData->state = kSettingOut;
    if (now == kCruising || now == kHovering) {
        bool isSet = false;
        if ((void*)place == TESObjectREFR_pPlayerRefr) {
            const BGSDefaultObjectManager* const defaults = BGSDefaultObjectManager_func();
            isSet = actor->HasKeywordHelper(defaults->objectInit[kLandsAtPlayer] ? (BGSKeyword*)defaults->objects[kLandsAtPlayer] : nullptr);
        }
        actor->InitiateLandingPackage(place, false, isSet);
    }
    return true;
}

}  // namespace patrol_high

// sub_1404799e0  name: BGSProcedurePatrol::ProcessHigh  // src: LE_MAP (?ProcessHigh@BGSProcedurePatrol@@IBEXAAVBGSProcessContext@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// One step of a patrol, for an actor near the player. First what is still going on has to end: taking off, sitting down at a place, getting up from the last one.
// Those who fly go up or down as the next place needs. Then the patrol goes on from where it is: set out, on the way, or at a place.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSProcedurePatrol::ProcessHigh(void*** arContext /* name src: FO4_PDB */) {
    SKD_FN(1404799e0);
    using namespace patrol_high;
    Actor* const actor = (Actor*)**arContext;
    BGSProcedurePatrolExecState* const state = (BGSProcedurePatrolExecState*)arContext[1];
    if (!actor->currentProcess) return;
    if (SitSleepState(actor) == 0 && !Actor_CanMove(actor)) return;
    PatrolActorPackageData* const patrolData = state->patrolData;
    if (!patrolData) {
        BGSProcessContext_SetNodeFailed((char*)arContext);
        return;
    }
    if (state->initInFlight) {  // has to take off
        if (Actor_CanFly(actor)) {
            if (actor->Get3D2()) {
                actor->StartFlight(2);
                state->initInFlight = 0;
            }
            return;
        }
        state->initInFlight = 0;
    }

    const bool isUnk4 = IsParameterSet(this, 4, arContext);
    if (state->completed) {
        BGSProcedurePatrol_AtRef(this, arContext, isUnk4);
        return;
    }
    if (state->sitSleepExecState) {
        ProcessSitting(this, arContext, actor, state);
        return;
    }
    if (Actor_IsInSittingSleepingState(actor, 0) && !IsAtItsFurniture(actor, patrolData)) {
        actor->InitiateGetUpPackage();
        return;
    }
    if (patrolData->state == kNotStarted) {
        ((void (*)(BGSProcedurePatrol*, void***))(*(BGSProcedurePatrol_vtbl**)this)->InitExecState)(this, arContext);
        if (PatrolActorPackageData_QHasPatrolPoints((char*)state->patrolData)) patrolData->state = kSettingOut;
    }
    if (state->pathRequest && actor->IsPathing() && !Actor_IsPathValid(actor)) return;
    if (patrolData->state != kSettingOut) {
        const RequestPointer request(actor);
        if (!request.p || request.p != state->pathRequest) this->StartTravelToRef((Struct_1404797c0*)arContext, IsParameterSet(this, 4, arContext), true);
    }
    if (Actor_DoesFly((char*)actor) && ChangesHeight(actor, patrolData)) return;

    switch (patrolData->state) {
    case kSettingOut:
        if (PatrolActorPackageData_QHasPatrolPoints((char*)state->patrolData))
            this->StartTravelToRef((Struct_1404797c0*)arContext, isUnk4, false);
        else if (actor->currentProcess)
            actor->currentProcess->GetPackageThatIsRunning();
        break;
    case kOnTheWay:
        this->TravelingToNextRef((__int64**)arContext, isUnk4);
        break;
    case kAtPlace:
        BGSProcedurePatrol_AtRef(this, arContext, isUnk4);
        break;
    }
}

namespace travel_to_place {

struct ReferencePointer {
    TESObjectREFR* p;
    __forceinline ReferencePointer() : p(nullptr) {}
    __forceinline ~ReferencePointer() {
        if (p)
            refs::Release(static_cast<BSHandleRefObject*>(p));
    }
};

__forceinline void Release(PathingRequest* request) {
    if (request && _InterlockedExchangeAdd((volatile long*)&request->_refCount, -1) == 1)
        (*(PathingRequest_vtbl**)request)->__vecDelDtor(request, 1);
}

struct RequestPointer {
    PathingRequest* p;
    __forceinline explicit RequestPointer(PathingRequest* request) : p(request) {
        if (request)
            _InterlockedIncrement((volatile long*)&request->_refCount);
    }
    __forceinline ~RequestPointer() { Release(p); }
};

struct GoalView {  // the goal within a PathingRequest
    enum : unsigned char { kUnk1 = 1,
                           kUnk2 = 2,
                           kHasHeading = 4,
                           kUnk8 = 8 };
    unsigned char unk00[0x48];
    float heading;
    unsigned char unk4C[8];
    float headingTolerance;
    unsigned char unk58[0x2B];
    unsigned char flags;
};
static_assert(offsetof(GoalView, headingTolerance) == 0x54 && offsetof(GoalView, flags) == 0x83, "retail layout");

struct ExecState {  // IProcedureTreeExecState
    virtual ~ExecState();
    virtual void Finish(u64* actorAndUnk18);
    virtual void Unk2();
    virtual void Unk3();
    virtual void Unk4();
    virtual u64* GetType();
};

// The actor has been using an idle marker: ends that and gives its state back to where it came from.
__forceinline void EndIdleMarker(Struct_140479f20* package, BGSProcedurePatrolExecState* state) {
    u64 actorAndUnk18[2] = {(u64)package->processingActor, package->unk18};
    ((ExecState*)state->useIdleMarkerExecState)->Finish(actorAndUnk18);
    if (ExecState* const ended = (ExecState*)state->useIdleMarkerExecState) {
        u64* const type = ended->GetType();
        if (IBSTCreator* const creator = (IBSTCreator*)BSTScatterTable_Lookup_5d070((char*)BGSProcedureTreeExecStateFactory_QInstance(), type))
            creator->Destroy(ended);
    }
    state->useIdleMarkerExecState = nullptr;
}

__forceinline bool IsInTheAir(const Actor* actor) {
    const unsigned int now = patrol_high::FlyState(actor);
    return now != patrol_high::kNotFlying && now != patrol_high::kPerching;
}

__forceinline PathingRequest* NewRequest() {
    void* const memory = MemoryManager_Allocate_0b9f0(0x100);
    return memory ? (PathingRequest*)PathingRequest_ctor_e3260((void**)memory) : nullptr;
}

__forceinline void MakeFlyingRequest(Actor* actor, PathingRequest*& request) {
    void* const memory = MemoryManager_Allocate_0b9f0(0x128);
    PathingRequestFly* const made = memory ? PathingRequestFly_ctor_f5230((PathingRequestFly*)memory) : nullptr;
    RequestPointer held((PathingRequest*)made);
    unsigned int handle;
    made->refHandle = *actor->GetHandle(&handle);
    PathingRequest* const old = request;
    if (held.p)
        _InterlockedIncrement((volatile long*)&held.p->_refCount);
    request = held.p;
    Release(old);
}

__forceinline void BuildRequest(Actor* actor, PathingRequest* request, TESObjectREFR* place, float radius) {
    {
        RequestPointer held(request);
        TESObjectCELL* const cell = place->parentCell;
        TESWorldSpace* const world = place->GetWorldSpace();
        actor->BuildRequest(&held.p, &place->data.location, cell, (TESForm*)world, radius, nullptr);
    }
    unsigned char& flags = ((GoalView*)request)->flags;
    flags = (flags & ~(GoalView::kUnk1 | GoalView::kUnk2)) | GoalView::kUnk2;
}

// There are markers that only show the way: an actor walks through them. With two of the three kinds they turn as the marker says, unless they look at something.
__forceinline bool SetHeadingAtMarker(Actor* actor, PathingRequest* request, TESObjectREFR* place) {
    const unsigned char kIdleMarker = 0x2F;  // src: COMMONLIB (FormType)
    const float kRadiansPerDegree = kFloat_0p01745329;
    const TESForm* const base = (const TESForm*)place->data.objectReference;
    const bool looksAtNothing = AIProcess_GetCurrentHeadTrackType(actor->currentProcess) == 0;
    const bool isIdleMarker = base->formType == kIdleMarker;
    const bool isHeadingMarker = !isIdleMarker && (const void*)base == pXMarkerHeading;
    if (looksAtNothing && (isIdleMarker || isHeadingMarker)) {
        GoalView& goal = *(GoalView*)request;
        goal.flags = (goal.flags & ~(GoalView::kHasHeading | GoalView::kUnk8)) | GoalView::kHasHeading;
        goal.heading = place->data.angle.z;
        goal.headingTolerance = (isIdleMarker ? fIdleMarkerAngleTolerance : fHeadingMarkerAngleTolerance) * kRadiansPerDegree;
    }
    return isIdleMarker || isHeadingMarker || (const void*)base == pXMarker;
}

// The place says how long to wait, or the package has something to do while waiting.
__forceinline bool HasToStop(AIProcess* process, TESObjectREFR* place) {
    if (_mm_cvtss_f32(BGSPatrolUtils_GetWaitTimeForPatrolPoint((char*)place)) > 0.0f)
        return true;
    const TESPackage* const package = process->GetPackageThatIsRunning();
    return package && package->idleCollection && (unsigned char)package->idleCollection->idleCount;
}

__forceinline bool HasFewPlaces(const PatrolActorPackageData* patrolData) { return *(const unsigned int*)&((const Struct_14047b5c0*)patrolData)->unk28 <= 2; }

// Inside, the cell must be the same, outside the world.
__forceinline bool IsInSameSpace(Actor* actor, TESObjectREFR* place) {
    const int kIsInterior = 1;
    const TESObjectCELL* const actorsCell = actor->parentCell && actor->parentCell->cellFlags & kIsInterior ? actor->parentCell : nullptr;
    const TESObjectCELL* const placesCell = place->parentCell && place->parentCell->cellFlags & kIsInterior ? place->parentCell : nullptr;
    if (actorsCell || placesCell)
        return actorsCell == placesCell;
    const TESWorldSpace* const world = place->GetWorldSpace();
    return actor->GetWorldSpace() == world;
}

__forceinline bool IsAlmostThere(Actor* actor, TESObjectREFR* place, float radius) {
    if (!IsInSameSpace(actor, place))
        return false;
    const float limit = (radius + radius) + fAIPatrolHysteresisWidth * kFloat_2_copy2;  // twice
    const clib::NiPoint3& from = actor->data.location;
    const clib::NiPoint3& to = place->data.location;
    return fabsf(from.x - to.x) < limit && fabsf(from.y - to.y) < limit;
}

}  // namespace travel_to_place

// sub_140479f20  name: BGSProcedurePatrol::StartTravelToRef  // src: LE_MAP (?StartTravelToRef@BGSProcedurePatrol@@IBEXAAVBGSProcessContext@@_N1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sends the actor on the way to the next place of the patrol. They walk through it without a stop if nothing is to be done there.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSProcedurePatrol::StartTravelToRef(Struct_1404797c0* context, bool mayRide, bool isCertain) {
    SKD_FN(140479f20);
    using namespace travel_to_place;
    BGSProcedurePatrolExecState* const state = (BGSProcedurePatrolExecState*)context->execState;
    bool& pathsThroughMarker = (bool&)state->pathThroughMarker;  // src: FO4_PDB (the name)
    pathsThroughMarker = false;
    if (state->useIdleMarkerExecState) EndIdleMarker(context->params, state);

    Actor* const actor = (Actor*)context->params->processingActor;
    if (BGSProcedureBase_MountOrDismountHorse((char**)context, mayRide)) return;
    const unsigned int flying = patrol_high::FlyState(actor);
    if (flying != patrol_high::kNotFlying && flying != patrol_high::kPerching && flying != patrol_high::kCruising) return;
    if (!isCertain && !BGSAIOperationsMeter_CheckPermissionForPathing((unsigned int*)BGSAIOperationsMeter_pInstance)) return;

    unsigned int handle;
    state->patrolData->GetCurrentReference(&handle);
    ReferencePointer place;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, (char**)&place.p);
    if (!place.p) {
        BGSProcessContext_SetNodeFailed((char*)context);
        return;
    }
    AIProcess* const process = actor->currentProcess;
    if (!process) return;
    unsigned int target = handle;
    process->SetTarget(actor, &target);
    float radius = BGSProcedurePatrolExecState_GetPatrolPointRadius((char*)state);
    const TagScope tag(0x4E);

    PathingRequest*& request = state->pathRequest;
    if (IsInTheAir(actor)) {
        MakeFlyingRequest(actor, request);
        radius = kFloat_Max;  // FLT_MAX: anywhere near is good enough
    } else {
        BSTSmartPointer_PathingRequest_assign((char**)&request, NewRequest());
    }
    BGSAIOperationsMeter_LogPathing(BGSAIOperationsMeter_pInstance);
    BuildRequest(actor, request, place.p, radius);
    pathsThroughMarker = SetHeadingAtMarker(actor, request, place.p);
    {
        RequestPointer goal(request);
        Actor_SetPathfindingGoal_a56b0(actor, (char**)&goal.p);
    }
    state->patrolData->state = patrol_high::kOnTheWay;
    if (IsInTheAir(actor)) {
        const unsigned int kInTheAir = 1u << 13;  // a form flag of the place
        pathsThroughMarker = (place.p->formFlags & kInTheAir) != 0;
    } else if (pathsThroughMarker) {
        pathsThroughMarker = !HasToStop(process, place.p) && !(HasFewPlaces(state->patrolData) && IsAlmostThere(actor, place.p, radius));
    }
}

// sub_14047a480  name: BGSProcedurePatrol::StartAtRefBehavior  // src: FO4_PDB (order: between 1404799e0 and 14047a550; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 178, here 190)
__int64 BGSProcedurePatrol::StartAtRefBehavior(Struct_1404797c0* args /* src: GUESS (medium) */) {
    SKD_FN(14047a480);
    try {
        BGSProcedurePatrolExecState* state = (BGSProcedurePatrolExecState*)args->execState;  // src: GUESS (low)
        __int64 slot = (long long)args->params;  // src: GUESS (medium) pointer to object pointer, returned
        Actor* obj = (Actor*)(*(__int64*)slot);  // src: GUESS (medium)
        AIProcess* subObj = obj->currentProcess;  // src: GUESS (medium)
        if (subObj) {
            *(unsigned int*)&((Struct_14047b5c0*)state->patrolData)->waitedTime = 0;
            ((Struct_14047b5c0*)state->patrolData)->unk08 = 3;
            Actor_ClearLookAtTarget(obj);  // retail 0x14047a49b: rcx = *a2[0] (still live)
            unsigned queryHandle;  // src: GUESS (medium)
            PatrolActorPackageData_GetCurrentReference(state->patrolData, &queryHandle);
            // known: BSPointerHandle::GetAndInvalidate
            Struct_14047a480_found* found = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer(&queryHandle, (char**)&found);
            Struct_14047a480_found* queryResult = found;  // src: GUESS (low)
            // reset the sub-object when the lookup fails or the result is not type 0x2f
            if (!found || (slot = found->baseObject, ((TESForm*)slot)->formType != 0x2f))
                AIProcess_SetIdleTimer((char*)subObj, 0.0f);
            if (queryResult) {
                // drop the reference taken by the query; free when the count reaches zero
                long prevRefCount = _InterlockedExchangeAdd((volatile long*)&queryResult->refCount, -1);  // src: GUESS (medium)
                if (((prevRefCount - 1) & 0x3ff) == 0)
                    ((NiRefObject*)&queryResult->handleRefObject)->DeleteThis();
            }
        }
        return slot;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14047ac50  name: BGSProcedurePatrol::ProcessLow  // src: FO4_PDB (order: between 14047a550 and 14047be40; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 566, here 538)
// sub_14047ac50: per-ref/actor-value update step (loop over state machine, flag and refcount release)
char BGSProcedurePatrol::ProcessLow(Struct_1404797c0* ctx /* src: GUESS (low) */) {
    SKD_FN(14047ac50);
    Struct_14047ac50_auxData* auxData = (Struct_14047ac50_auxData*)ctx->execState;  // src: GUESS (low)
    Actor* refData = (Actor*)(ctx->params->processingActor);  // src: GUESS (medium)
    PatrolActorPackageData* stateNode = (PatrolActorPackageData*)auxData->stateNode;  // src: GUESS (medium)
    // no state node: release ctx and bail out
    if (!stateNode) {
        BGSProcessContext_SetNodeFailed((char*)ctx);
        return 0;
    }
    AIProcess* avSource = (AIProcess*)(*(char**)&refData->currentProcess);  // src: GUESS (low)
    Struct_14044bcd0* extra = (Struct_14044bcd0*)((*(char**)&ctx->params->unk10));  // src: GUESS (low)
    char* lookup = ((char* (*)(char* a, unsigned n, Struct_14044bcd0* p))BGSProcedureBase_ParameterArray_GetParam)((char*)&this->parameters, 4u, extra);  // src: GUESS (low)
    bool flagSet;  // src: GUESS (low)
    if (lookup)
        flagSet = ((unsigned char)(lookup[8] >> 1) & 1) != 0;
    else
        flagSet = false;
    float remaining = AIProcess_GetTimeDelta(avSource);  // src: GUESS (medium)
    int result;  // src: GUESS (low)
    if ((!PlayerCharacter_IsSleepingorResting((char*)(*(PlayerCharacter**)&g_pPlayer)) || (int)((((PlayerCharacter*)g_pPlayer)->sleepSeconds + 0xe0f) / 0xe10u) <= 0x18) && remaining > 0.0f) {
        do {
            int stage = stateNode->state;  // src: GUESS (medium)
            if (stage == 0) {
                ((void (*)(char*, char**))(*(BGSProcedurePatrol_vtbl**)(this))->InitExecState)((char*)this, (char**)ctx);
            } else if (stage == 1) {
            } else if (stage == 2) {
                remaining = ::BGSProcedurePatrol_TravelingToNextRefLow(this, (char**)ctx, flagSet, remaining);
                continue;
            } else if (stage == 3) {
                remaining = ::BGSProcedurePatrol_AtRefLow(this, (char**)ctx, flagSet, remaining);
                continue;
            } else {
                break;
            }
            if (!PatrolActorPackageData_QHasPatrolPoints((char*)stateNode))
                break;
            ((void (*)(BGSProcedurePatrol* a1, char** a2, bool b))BGSProcedurePatrol_StartTravelToRefLow)(this, (char**)ctx, flagSet);
            if (ctx->unk10)
                break;
        } while (remaining > 0.0f);
    }
    result = *(int*)&refData->formFlags >> 5;
    if ((refData->formFlags & 0x20) == 0) {
        unsigned handleValue;  // sub_1407bc520 stores a dword handle through rdx (src: GUESS (low))
        char* formRef = (char*)stateNode->GetCurrentReference(&handleValue);  // src: GUESS (low)
        Struct_14047ac50_refCounted* smartPtr = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)formRef, (char**)&smartPtr);
        Struct_14047ac50_refCounted* refCounted = smartPtr;  // src: GUESS (medium)
        bool hasFlagA = refCounted && ((refCounted->formFlags >> 13) & 1);  // src: GUESS (low)
        TESObjectCELL* other = refData->parentCell;  // src: GUESS (low)
        bool hasFlagB = other && (((int)other->formFlags >> 13) & 1);  // src: GUESS (low)
        if (hasFlagA) {
            if (!hasFlagB)
                refData->StartFlight(2);
        } else if (hasFlagB) {
            refData->StopFlight(true);
        }
        if (refCounted) {
            long prevCount = _InterlockedExchangeAdd(&refCounted->handleRefCount, -1);  // src: GUESS (medium)
            unsigned newCount = prevCount - 1;  // src: GUESS (medium)
            result = newCount;
            if ((newCount & 0x3ff) == 0)
                ((NiRefObject*)&refCounted->handleRefObject)->DeleteThis();
        }
    }
    return result;
}

// sub_140479880  name: BGSProcedurePatrol::InitSDM  // src: FO4_PDB (order: between 1404797c0 and 1404799e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 290, here 332)
// sub_140479880: one-time Patrol procedure factory registration with TLS-gated init guards.
// static
void BGSProcedurePatrol::InitSDM() {
    SKD_FN(140479880);
    {
        StrTmp s;  // src: GUESS (medium) temporary string holder, released by destructor
        char** strRef = (char**)BSFixedString_ctor_b0f90(&s.p, str_Patrol);  // src: GUESS (medium)
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedurePatrolParamTypes_ProcedureTypeName, strRef);
    }
    ModuleTlsBlock** tebPtr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block pointer
    int* tlsSlot = &tebPtr[(unsigned)g_tls_index]->initThreadEpoch;  // src: GUESS (medium) per-thread slot
    int currentCount = *tlsSlot;  // src: GUESS (low)
    if (BGSProcedurePatrol_InitSDM_guard_2 > currentCount) {
        ((void (*)(void* guard /* src: GUESS (low) */))crt_Init_thread_header)(&BGSProcedurePatrol_InitSDM_guard_2);
        if (BGSProcedurePatrol_InitSDM_guard_2 == -1) {
            if (BGSProcedurePatrol_InitSDM_guard > *tlsSlot) {
                ((void (*)(void* guard /* src: GUESS (low) */))crt_Init_thread_header)(&BGSProcedurePatrol_InitSDM_guard);
                if (BGSProcedurePatrol_InitSDM_guard == -1) {
                    crt_memset(BGSProcedurePatrol_InitSDM_static_data_2, 0, 0x1820);
                    *(long long*)((Struct_140479880_DAT_1431eae18*)BGSProcedurePatrol_InitSDM_static_data_2)->unk04 = 0;
                    ((Struct_140479880_DAT_1431eae18*)BGSProcedurePatrol_InitSDM_static_data_2)->freeCount = 0;
                    ((Struct_140479880_DAT_1431eae18*)BGSProcedurePatrol_InitSDM_static_data_2)->sentinel = BGSProcedurePatrol_InitSDM_static_data;
                    *(long long*)BGSProcedurePatrol_InitSDM_static_qword_2 = 0;
                    ((int (*)(void (*func /* src: GUESS (low) */)(void)))crt_atexit)(AtExit_ProcedureFactoryList);
                    ((void (*)(void* guard /* src: GUESS (low) */))crt_Init_thread_footer)(&BGSProcedurePatrol_InitSDM_guard);
                }
            }
            Opaque_140479880_factoryPtr* factoryPtr = (Opaque_140479880_factoryPtr*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_21;  // src: GUESS (low) out-param for registration
            BSTScatterTable_InsertOrAssign_5c9f0(BGSProcedurePatrol_InitSDM_static_data_2, BGSProcedureTyped_BGSProcedureBase_kProcedurePatrolParamTypes_ProcedureTypeName, &factoryPtr);
            g_AutoRegisterFactory_BSFixedString_IProcedure_256_21 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_20;
            ((int (*)(void (*func /* src: GUESS (low) */)(void)))crt_atexit)(sub_14178b920);
            ((void (*)(void* guard /* src: GUESS (low) */))crt_Init_thread_footer)(&BGSProcedurePatrol_InitSDM_guard_2);
        }
    }
}

// sub_14047a880  name: BGSProcedurePatrol::AtRef  // src: FO4_PDB (order: between 14047a550 and 14047be40; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1302, here 968)
// What a patrolling actor does at a place of the patrol: walk there, stay as long as the place asks for (and use it, if it is an idle marker),
// then go on to the next one. Without a next place the procedure is done.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSProcedurePatrol::AtRef(Struct_1404797c0* context /* src: GUESS (high) */, bool allowPartial /* src: GUESS (low) */) {
    SKD_FN(14047a880);
    using namespace patrol_at_ref;
    BGSProcedurePatrolExecState* const state = (BGSProcedurePatrolExecState*)context->execState;
    const ProcedureUpdate* const update = (const ProcedureUpdate*)context->params;
    Actor* const actor = update->actor;
    AIProcess* const process = actor->currentProcess;
    if (!process) return;

    unsigned placeHandle;
    ((void (*)(void* a1, unsigned* a2))PatrolActorPackageData_GetCurrentReference)(state->patrolData, &placeHandle);
    const RefHandleGuard place(&placeHandle);
    if (!place.p) {
        if (GoToNextPlace(this, update, state))
            this->StartTravelToRef(context, allowPartial, nullptr);
        else
            Finish(context, state);
        return;
    }

    // Somebody else may have given the actor another way since.
    NiPtr_14047a880 currentRequest;
    Actor_GetCurrentPathingRequest(actor, &currentRequest.p);
    if (currentRequest.p != (char*)state->pathRequest) DropRequest(state);

    if (!HasArrived(actor, state, place.Get())) {
        state->completed = false;
        this->StartTravelToRef(context, allowPartial, nullptr);
        return;
    }

    const float waitingTime = _mm_cvtss_f32(BGSPatrolUtils_GetWaitTimeForPatrolPoint(place.p));  // (GetWaitTimeForPatrolPoint: its present name is wrong)
    if (waitingTime > 0.0f || state->completed) {
        if (place.Get()->data.objectReference->formType == FormType::kIdleMarker) {
            if (!state->useIdleMarkerExecState) StartIdleMarker(state, placeHandle);
            BGSProcedureUseIdleMarkerExecState_Process((__int64)state->useIdleMarkerExecState, (__int64**)context);
            AIProcess_SetPickNewIdle(process, 0);
            NiPtr_14047a880 idleRequest;
            Actor_GetCurrentPathingRequest(actor, &idleRequest.p);
            ((void* (*)(char** self, char* n))BSTSmartPointer_PathingRequest_assign)((char**)&state->pathRequest, idleRequest.p);
        }
        if (state->completed) {
            ((void (*)(__int64* a1))BGSProcessContext_SetNodeSucceeded)((__int64*)context);
            return;
        }
    }
    state->patrolData->currentTimeAtReference += update->elapsedTime;
    if (waitingTime > state->patrolData->currentTimeAtReference) return;

    if (!GoToNextPlace(this, update, state)) {
        Finish(context, state);
        return;
    }
    if (state->useIdleMarkerExecState) StopIdleMarker(state, update);

    unsigned nextHandle;
    ((void (*)(void* a1, unsigned* a2))PatrolActorPackageData_GetCurrentReference)(state->patrolData, &nextHandle);
    if (nextHandle == placeHandle) {  // a this of one place
        ((__int64 (*)(BGSProcedurePatrol* a1, Struct_1404797c0* a2))BGSProcedurePatrol_StartAtRefBehavior)(this, context);
        state->completed = true;
        return;
    }
    this->StartTravelToRef(context, allowPartial, nullptr);
}

// sub_14047b840  name: BGSProcedurePatrol::ProcessStaticPath  // src: FO4_PDB (order: between 14047a550 and 14047be40; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 853, here 877)
// A patrol whose way is known from the start: one path through all its places, that the actor walks to the end. Then the procedure is done, or begins anew
// if the package says so.
// locals: src: GUESS (confidence: high) (named from their use)
char BGSProcedurePatrol::ProcessStaticPath(Struct_1404797c0* context /* src: GUESS (high) */) {
    SKD_FN(14047b840);
    using namespace static_path;
    Actor* const actor = (Actor*)context->params->processingActor;
    BGSProcedurePatrolExecState* const state = (BGSProcedurePatrolExecState*)context->execState;
    {
        RequestPointer request;
        Actor_GetCurrentPathingRequest(actor, &request.p);
        Walk(((BGSProcedureBase*)this), context, actor, state, request);
        if (actor->currentProcess) actor->currentProcess->SetActorsAnimation(actor, 0x41, true);
    }
    return false;
}
