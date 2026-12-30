// BGSProcedureSandboxExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureSandboxExecState.h
#include "types/BSPathingRequest.h"
#include "ref_release.h"
#include "types/BSHandleRefObject.h"
#include "types/AutoRegisterCreator.h"
#include "types/BGSPackageDataPointerTemplate.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/IBSTCreator.h"
#include "types/NiPoint3.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/BGSAIWorldLocationInteriorCell.h"
#include "types/TESForm.h"
#include "types/Struct_14047eee0.h"
#include "types/BSTDerivedCreator.h"
#include "types/IAIWorldLocation.h"
#include "types/IProcedureTreeExecState.h"
#include "types/TESBoundObject.h"
#include "types/PathingRequest.h"
#include "types/MemoryManager.h"
#include "types/BaseExtraList.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/BGSProcedureSandboxExecState.h"
#include <windows.h>
#include "types/TESObjectCELL.h"
#include "types/AIProcess.h"
#include "types/TESWorldSpace.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <math.h>
#include <string.h>
#include "types/CustomActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "ni_point_copy.h"
#include "types/ExtraDataList.h"
#include "global_names.h"  // global names
#include "types/Struct_BGSProcedureSandboxExecState_potentialTargets_el.h"

namespace {
// Struct_14047f370_srcPair: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14047f370_srcPair {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
}

namespace {
// Struct_14047dd90_relobj_o: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14047dd90_relobj_o {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_14047dd90_relobj_o) == 0x10, "Struct_14047dd90_relobj_o layout");
}

namespace {
// Struct_14047e230_nr: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14047e230_nr {
    unsigned char _pad_0[0x83];
    signed char flags;  // 83  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047e230_nr) == 0x84, "Struct_14047e230_nr layout");
}

namespace {
// Struct_14047e230_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047e230_req {
    unsigned char _pad_0[0x58];
    float location;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047e230_req) == 0x5C, "Struct_14047e230_req layout");
}

namespace {
// Struct_14047e230_v81: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047e230_v81 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047e230_v81) == 0xC, "Struct_14047e230_v81 layout");
}

namespace {
// Struct_140481630_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140481630_e {
    unsigned int refHandle;                 // 00  src: GUESS (medium)
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140481630_e) == 0x10, "Struct_140481630_e layout");
}

namespace {
// Struct_140481630_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140481630_v10 {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int handleRefCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140481630_v10) == 0x2C, "Struct_140481630_v10 layout");
}

namespace {
// Struct_140481b10_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140481b10_e {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char weight[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140481b10_e) == 0x10, "Struct_140481b10_e layout");
}

namespace {
// Struct_14047e230_v87: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047e230_v87 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14047e230_v87) == 0x10, "Struct_14047e230_v87 layout");
}

namespace {
// Struct_14047fb20_r15_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047fb20_r15_actor {
    unsigned char _pad_0[0xC8];
    unsigned int actorState;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047fb20_r15_actor) == 0xCC, "Struct_14047fb20_r15_actor layout");
}

namespace {
// Struct_14047dd90_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047dd90_subobj {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
    unsigned long long helperObject;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14047dd90_subobj) == 0x20, "Struct_14047dd90_subobj layout");
}

namespace {
// Struct_14047e230_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047e230_v17 {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047e230_v17) == 0x41, "Struct_14047e230_v17 layout");
}

namespace {
// Struct_14047e230_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047e230_v20 {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047e230_v20) == 0x41, "Struct_14047e230_v20 layout");
}
// Opaque_1406a58b0_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a58b0_loc;

// Opaque_14047df30_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047df30_mgr;

// Opaque_14047df30_mgr2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047df30_mgr2;

// Opaque_14047e090_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047e090_child;

// Opaque_14047e0d0_keyA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047e0d0_keyA;

// Opaque_14047e0d0_keyB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047e0d0_keyB;

// Opaque_14047e0d0_lookupA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047e0d0_lookupA;

// Opaque_14047e0d0_lookupB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047e0d0_lookupB;

// Opaque_14047e230_s7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047e230_s7;

// Opaque_14047e230_spotRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047e230_spotRef;

// Opaque_14047e230_v70: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047e230_v70;

// Opaque_14047e230_v87: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047e230_v87;

// Opaque_14047e230_v88: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047e230_v88;

// Opaque_14047eee0_v25: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047eee0_v25;

// Opaque_14047eee0_v36: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047eee0_v36;

// Opaque_140481b10_tbl: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140481b10_tbl;

// Opaque_140481b10_tbl2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140481b10_tbl2;

// Opaque_1404823e0_rec_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404823e0_rec_ptr;

// Opaque_140482bc0_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140482bc0_mgr;

// Opaque_140482bc0_mgr2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140482bc0_mgr2;

namespace {
// Struct_14047e090_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047e090_obj {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14047e090_obj) == 0x100, "Struct_14047e090_obj layout");
}

namespace {
// Struct_14047eee0_b83: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047eee0_b83 {
    unsigned char flags;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14047eee0_b83) == 0x8, "Struct_14047eee0_b83 layout");
}

extern "C" char vtbl_1418cf930[];
extern "C" char vtbl_1418c5d00[];
extern "C" char vtbl_1418c5d70[];
extern "C" char vtbl_1418c5de0[];
extern "C" char vtbl_1418c5e50[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" uint32_t DAT_14219e55c;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* PackageTarget_ctor(char* a);  // 1404a5820
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
namespace {
struct Sub1 {
    char pad[0x10];
    __forceinline Sub1() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~Sub1() { _ReadWriteBarrier(); }
};

struct Sub2 {
    char pad[0x10];
    __forceinline Sub2() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~Sub2() { _ReadWriteBarrier(); }
};

struct Pair10 {
    Sub1 s1;
    Sub2 s2;
    __forceinline Pair10() {}
    __forceinline ~Pair10() { _ReadWriteBarrier(); }
};

struct MM18 {
    char pad[0x18];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline MM18() {
        PackageTarget_ctor((char*)this);
    }
};
}
typedef unsigned long long u64;
extern "C" char DAT_1418cf930[];
extern "C" char DAT_1418c6910[];
struct Struct_140645ef0;
struct Struct_1411b6ab0;
extern "C" void BGSProcedureSandboxExecState_ReleaseReservations(BGSProcedureSandboxExecState* self /* src: GUESS (high) */);  // 140482320
extern "C" void* BSTSingletonImplicit_QInstance();  // 140449860
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance();  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, u64* keyPtr);  // 140461a70
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
struct BGSPackageDataPointerTemplate;
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void AIProcess_SetSandboxLocation(char* a, char* b);  // 1406f2230
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" unsigned char Actor_IsWaitingOnPath(Actor* self);  // 1406a6960
extern "C" unsigned int PathingRequestClosePoint_GetClassType();  // 1404f2420
extern "C" int PathingRequestStopMoving_GetClassType();  // 1404f96b0
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" void* AIProcess_GetSandboxLocation(void* a);  // 1406f2210
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void** BSPathingLocation_GetCell(char* a);  // 1411b7070
extern "C" char* Pathing_GetCell(char* a, void* b);  // 1404db6b0
extern "C" void* Pathing_GetWorldSpace(char* a, void* b);  // 1404db6d0
extern "C" bool BGSAIOperationsMeter_CheckAndLogPermissionForPathing(unsigned* self);  // 140447930
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* PathingRequest_ctor_e3260(void** self);  // 1404e3260
extern "C" void* BSTSmartPointer_assign_sub(void** self, void* p);  // 140461760
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" bool Actor_DidPathingFail(void* self);  // 1406a69e0
extern "C" void Actor_InitiateMovementBlockedPackage(void** self);  // 140680db0
extern "C" float Calendar_GetHour(const Struct_140645ef0* self);  // 140645fe0
extern "C" char BGSAIOperationsMeter_CheckPermissionForPathing(unsigned int* self);  // 1404478e0
extern "C" bool BGSProcedureSandboxExecState_ShouldPickNewProcedure(char* self, char* actor);  // 140480dd0
extern "C" void BGSAIOperationsMeter_LogPathing(char* a);  // 140447920
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" bool sub_140480d80(char* a1, Actor* a2, char a3);
extern "C" void sub_1406f5e40(long long a, float b);
extern "C" long long* BGSProcedureSitSleepExecState_Process(long long self, void* ctx);  // 140486b40
extern "C" long long BGSProcedureEatExecState_Process(long long self, void* ctx);  // 140464a40
extern "C" void BGSProcedureWanderExecState_Process(long long self, void* ctx, int a3);  // 140494ec0
extern "C" long long* BGSProcedureUseIdleMarkerExecState_Process(long long self, void* ctx);  // 14048d930
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" char* DAT_1421a05d0;
extern "C" char* DAT_1431df208;
extern "C" unsigned* DAT_1431e7768;
extern "C" char DAT_1420a0910[];
extern "C" char DAT_1420a0958[];
extern "C" char DAT_1417f4248[];
namespace {
struct Ctx {  // {package execution record (*a2; the field keeps its old name), request owner, result word, pad}: written by the check callees
    unsigned long long actor;
    unsigned long long owner;
    unsigned short w;
    unsigned char c;
};
inline void rel(TESObjectREFR* o) {  // ref held through the +0x20 base: count at +0x28, vslot 1
    if ((_InterlockedDecrement((volatile long*)&o->_refCount) & 0x3FF) == 0)
        ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*o))->DeleteThis)(&static_cast<BSHandleRefObject&>(*o));  // class: GUESS (confidence: medium) (read, not recorded)
}
inline void relobj(Struct_14047dd90_relobj_o* o) {  // count at +8, vslot 0 with 1
    refs::Release((refs::CountedObject*)o);
}
inline void dropReq(void** v6) {
    void* r = *v6;
    if (r) {
        *v6 = 0;
        relobj((Struct_14047dd90_relobj_o*)r);
    }
}
inline float minf(float x, float c) { return x < c ? x : c; }
}
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" float DAT_141abd0f8;
extern "C" long long DAT_1432303b8;
extern "C" char* DAT_143242650;
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, Actor* key);  // 1404d71a0
extern "C" void sub_1406681b0(char* self, char* obj, IAIWorldLocation* a3);
extern "C" unsigned Actor_WarpTo(Actor* self, long long pos, float heading, float param_4, long long destCell, long long destWorldspace, char param_7);  // 140677370
extern "C" bool Actor_RefreshEquippedActorValueCharge_a58b0(Actor* self, TESObjectREFR* a, float f, Opaque_1406a58b0_loc* d);
extern "C" bool Actor_IsOnFlyingMount(Actor* self);  // 1406abb10
extern "C" char BSTArrayBase_InitialReserve(void* obj, void* functor, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSPathingLocation_dtor_b6ab0(Struct_1411b6ab0* self);
extern "C" bool BSPathingLocation_GetNavMeshInfos(void* self, void* a2);  // 1411b6df0
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct HandleRef {
    char* p;
    __forceinline HandleRef() : p(nullptr) {}
    __forceinline ~HandleRef() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct ScrapAllocFunctor {
    void** vtbl;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct ScrapArray {
    void* data;
    void* unk8;
    int unk10;
    int pad14;
    int size;
    int cap;

    __forceinline ScrapArray() : data(nullptr), unk8(nullptr), unk10(0) {
        BSTArrayBase_ctor((char*)&size);
        ScrapAllocFunctor fn(this);
        BSTArrayBase_InitialReserve(&size, &fn, 0x10, 8);
    }
    __forceinline ~ScrapArray() {
        if (unk8) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct StackObj42 {
    char buf[0x98];
    __forceinline StackObj42(void* mgr, char* actor) {
        Pathing_MakePathingLocation_d71a0(mgr, buf, (Actor*)actor);
    }
    __forceinline ~StackObj42() {
        BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)buf);
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct AllocObj {
    char pad[0x100];
    static void* operator new(size_t sz) noexcept {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline AllocObj() {
        PathingRequest_ctor_e3260((void**)this);
    }
};

}
typedef uint64_t u64;
extern "C" float AiFormulas_ComputeRandomSandboxSubProcessDuration(float scale, int idx);  // 14041dae0
extern "C" void BGSProcedureEatExecState_Init(char* a, char* b);  // 140464a20
extern "C" u64 BGSProcedureSitSleepExecState_InitSit(char* self, u64 a2);  // 140486810
extern "C" u64 BGSProcedureSitSleepExecState_InitSleep(char* self, u64 a2);  // 1404868c0
extern "C" unsigned long long BGSProcedureUseIdleMarkerExecState_Init(char* self, int* ahTarget, bool abSkipMovement);  // 14048d880
extern "C" void* sub_140494de0(void* self, void* a2, bool a3, float a4);
extern "C" long long sub_140494e30(char* handle, TESObjectREFR* obj, bool a3, float a4);
extern "C" void PackageTarget_SetTargType(unsigned char* dataRef, unsigned int typeTag);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReferenceHandle(char* a, char* b);  // 1404a5c90
extern "C" u64 DAT_1431ec728;
extern "C" u64 DAT_1431ec960;
extern "C" u64 DAT_1431ec9d8;
extern "C" u64 DAT_1431eca38;
namespace {
struct RefGuard {
    char* p;  // src: GUESS (medium) (held reference pointer, released on scope exit)
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" void* ExtraDataList_GetPatrolRefData(void* self);  // 14016d980
extern "C" float TESObjectREFR_GetModelBoundSize(char* a);  // 1402eeba0
extern "C" bool Actor_IsTryingToEnterFurniture(Actor* self);  // 1406a1120
extern "C" unsigned* AIProcess_GetOccupiedFurniture(void* self, unsigned* out);  // 140725300
extern "C" float DAT_141b5be8c;
extern "C" float DAT_141b5bf00;
extern "C" float DAT_1420a0280;
extern "C" float DAT_1420a08c8;
extern "C" float DAT_1420a08e0;
extern "C" void* DAT_1431df268;
extern "C" void* DAT_1431df270;
extern "C" float DAT_14324430c;
namespace {
struct RefGuard_14047fb20 {
    char* p;
    __forceinline RefGuard_14047fb20() : p(nullptr) {}
    __forceinline ~RefGuard_14047fb20() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" __declspec(dllimport) int rand(void);
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" unsigned* TESObjectREFR_GetMarkerUser(char* self, unsigned* out, unsigned a, unsigned char flag);  // 1402ff140
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned int TESObjectREFR_GetFirstFreeMarkerIndex(long long self, Actor* targetRef, char param_3);  // 1402ff700
extern "C" int DAT_1420b1a10[];
extern "C" char DAT_1420a08b0[];
extern "C" char DAT_1420a0970[];
namespace {
}
extern "C" char DAT_141b58020[];
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned long long v, void* a3, void* a4);  // 140639cd0
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* buf, void* other, unsigned x);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveString(BGSSaveGameBuffer* buf, const char* s, unsigned x);  // 140639b90
extern "C" void BGSSaveGameBuffer_WriteRefHandle(BGSSaveGameBuffer* buf, unsigned* v, unsigned flag);  // 14017ad80
extern "C" void AITimeStamp_SaveGame(float* self, BGSSaveGameBuffer* buf);  // 140736f90
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
namespace {
struct Link {  // scatter-table node, 0x18 bytes
    unsigned long long key;
    char* val;
    Link* next;
};
static inline char* lookup(char* tbl, unsigned long long tblOff, unsigned long long key, unsigned hash) {
    char* base = *(char**)(tbl + tblOff);
    if (!base) return nullptr;
    Link* n = (Link*)(base + 0x18ull * (hash & (*(unsigned*)(tbl + 0xc) - 1)));
    if (!n->next) return nullptr;
    while (n->key != key) {
        n = n->next;
        if (n == *(Link**)(tbl + 0x18)) return nullptr;
    }
    return n->val;
}
}
extern "C" void AITimeStamp_LoadGame(float* self, BGSLoadGameBuffer* buf);  // 140736ff0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
static void fillEmpty(char* p, unsigned long long n) {
    while (n) {
        *(unsigned*)p = 0;
        *(unsigned*)(p + 4) = 0xffffffffu;
        *(unsigned long long*)(p + 8) = 0;
        p += 0x10;
        --n;
    }
}
extern "C" bool TESObjectREFR_SetMarkerReserved(long long* self, unsigned int p2, Actor* targetRef, char allowCreate, char allowMismatch);  // 1402ff520
extern "C" void IAIWorldLocation_Destroy(void** self);  // 140450980
extern "C" void BGSProcedureSitSleepExecState_SetExternalTarget(char* self, unsigned long long value);  // 140486970
extern "C" char* BGSLoadFormData_GetActor(char* s);  // 140637520
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct RefGuard_140482090 {
    char* p;
    __forceinline RefGuard_140482090() : p(nullptr) {}
    __forceinline ~RefGuard_140482090() {
        if (p) {
            char* rcx = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcx)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcx)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct Rec {
    char data[48];
};
}
extern "C" __int64 sub_140296ed0(char* self, __int64 a2, float a3, __int64 a4, __int64 a5);
extern "C" long long sub_140296f10(char* self, long long a2, float a3, long long a4, long long a5);
extern "C" bool BGSAIOperationsMeter_CheckPermissionForEnumRefs(char* a);  // 140447960
extern "C" void BGSAIOperationsMeter_LogEnumRefs(char* a);  // 140447980
extern "C" void BGSProcedureSandboxExecState_EvaluateReferenceforUse(void* a1, void* a2);  // 140481120
extern "C" void FindOrAppendKeyedElement(void* a1, void* key);  // 1404828e0
extern "C" void* Pathing_MakePathingLocation_d7300(void* a1, void* out, void* a3, char* obj);  // 1404d7300
extern "C" void* Pathing_MakePathingLocation_d74c0(void* self, void* out, void* a3, char* form);  // 1404d74c0
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void TESObjectREFR_SetTargeted(char* obj, bool flag);  // 1402e4920
extern "C" Rec* BSPathingLocation_ctor_b65c0(Rec* self);  // 1411b65c0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" float DAT_1417f7cf0;
extern "C" float DAT_1420a0928;
extern "C" float DAT_1420a0940;
extern "C" unsigned DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" char* DAT_1431a5730;
extern "C" __declspec(thread) int boot_tls2a08;
namespace {

struct Vec3 {
    float x, y, z;
};

struct HandlePair {
    unsigned h0;
    unsigned h1;
    uint64_t h2;
};

struct CallbackCtx {
    uint64_t a2;
    uint64_t a1;
    float radius;
    void* rec;
};

struct RefGuard_1404823e0 {
    char* p;
    __forceinline RefGuard_1404823e0() : p(nullptr) {}
    __forceinline ~RefGuard_1404823e0() {
        if (p) {
            char* rc_base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc_base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc_base)->DeleteThis();
            }
        }
    }
};

struct RecObj {
    Rec r;
    __forceinline RecObj() { BSPathingLocation_ctor_b65c0(&r); }
    __forceinline ~RecObj() { BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)&r); }
};

struct RecTemp {
    Rec r;
    __forceinline ~RecTemp() { BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)&r); }
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
}
extern "C" unsigned int Calendar_GetMidnightsPassed(void* a);  // 1406460a0
extern "C" void AiFormulas_ComputeRandomSandboxActivityStartAndDuration(int idx, void* out1, void* out2);  // 14041da40

// sub_14047dd90  name: BGSProcedureSandboxExecState::BGSProcedureSandboxExecState  // src: LE_MAP (??0BGSProcedureSandboxExecState@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14047dd90: BGSProcedureSandboxExecState constructor
BGSProcedureSandboxExecState* BGSProcedureSandboxExecState::Construct() {
    SKD_FN(14047dd90);
    BGSProcedureSandboxExecState* self /* src: GUESS (high) */ = this;
    __assume(self != nullptr);
    *(void**)self = vtbl_1418cf930;

    new ((char*)&self->potentialTargets) Pair10();

    this->pathRequest = nullptr;

    // embedded sub-object at +0x48: two vtable pointers plus a pointer slot
    Struct_14047dd90_subobj* subobj = (Struct_14047dd90_subobj*)&self->targetWrapper;  // src: GUESS (medium)
    *(volatile uint64_t*)&subobj->unk10 = 1;
    subobj->unk10 = 0;
    subobj->vtbl = vtbl_1418c5d00;
    subobj->unk08 = vtbl_1418c5d70;
    subobj->helperObject = 0;

    void* helperObject = new MM18();  // src: GUESS (medium)
    *(void**)&subobj->helperObject = helperObject;
    subobj->vtbl = vtbl_1418c5de0;
    subobj->unk08 = vtbl_1418c5e50;

    *(uint64_t*)&self->procedureDuration = 0;
    // 0xFF7FFFFF is -FLT_MAX, used as a "no value yet" sentinel for float fields
    *(volatile uint32_t*)&self->nextTimeToChangeLocations = 0xFF7FFFFFu;
    *(volatile uint32_t*)&self->nextTimeToScanWorld = 0xFF7FFFFFu;
    *(volatile uint32_t*)&this->currentTargetObjectHandle = 0;
    *(volatile uint32_t*)&this->prevTargetObjectHandle = 0;
    this->location = nullptr;
    this->bitFlag = 0;
    this->procedure = 0xFFFFFFFFu;
    this->procedureExecState = nullptr;
    *(uint32_t*)&self->lastTimeChanged = 0;
    *(uint32_t*)&self->nextTimeToScanWorld = 0xFF7FFFFFu;
    *(uint32_t*)&self->nextTimeToChangeLocations = 0xFF7FFFFFu;
    this->mightHaveNextLocation = 1;
    this->currentTargetObjectHandle = BSUntypedPointerHandle_16_10_hNull;
    this->prevTargetObjectHandle = BSUntypedPointerHandle_16_10_hNull;
    this->currentTargetMarker = 0xFF;
    this->centerRefHandle = BSUntypedPointerHandle_16_10_hNull;
    this->state = 1;
    *(uint64_t*)&self->activityStartDay = 0;
    *(uint64_t*)&self->activityDuration = 0;
    this->minWanderDist = 0;
    this->activity = 0xFFFFFFFFu;
    *(uint32_t*)&self->procedureWeight = 0x80808080u;
    *(uint32_t*)&self->unkA8 = 0x00808080u;
    *(uint32_t*)&self->shouldPickNewProcedure = 1;
    this->reservationWasStolen = 0;

    return self;  // src: GUESS (low)
}

// sub_14047df30  name: BGSProcedureSandboxExecState::~BGSProcedureSandboxExecState  // src: GUESS (confidence: medium) (writes the vtable at entry and exit, releases owned handlers and refcounted members, matches destruc)
// BGSProcedureSandboxExecState dtor: resets sub-objects, restores IProcedureTreeExecState vtable.
void** BGSProcedureSandboxExecState::Destruct() {
    SKD_FN(14047df30);
    *(void**)this = BGSProcedureSandboxExecState_vftable;
    this->ReleaseReservations();  // ReleaseTargetHandle
    if (*(void**)&this->potentialTargets) {
        BSTArrayHeapAllocator_Deallocate(&this->potentialTargets);
        this->potentialTargets.size = 0;
    }
    // +0x40 holds a refcounted handler that is released through a lookup table
    IProcedureTreeExecState* handler = this->procedureExecState;  // src: GUESS (low)
    if (handler) {
        u64* key = ((u64 * (*)(void*))(*(IProcedureTreeExecState_vtbl**)handler)->QType)(handler);  // src: GUESS (medium)
        Opaque_14047df30_mgr* mgr = (Opaque_14047df30_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        char* found = (char*)BSTScatterTable_Lookup_5d070((char*)mgr, key);  // src: GUESS (low)
        if (found)
            (*(void (**)(void*, void*))(*(char**)found + 0x10))(found, handler);
    }
    this->procedureExecState = 0;
    // +0x28 holds a second handler, released the same way with a different table
    IAIWorldLocation* handler2 = this->location;  // src: GUESS (low)
    if (handler2) {
        u64* key2 = ((u64 * (*)(void*))(*(IAIWorldLocation_vtbl**)handler2)->QType)(handler2);  // src: GUESS (medium)
        Opaque_14047df30_mgr2* mgr2 = (Opaque_14047df30_mgr2*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        char* found2 = (char*)BSTFactoryManager_GetFactory((char*)mgr2, key2);  // src: GUESS (low)
        if (found2)
            (*(void (**)(void*, void*))(*(char**)found2 + 0x10))(found2, handler2);
    }
    this->location = 0;
    ((BGSPackageDataPointerTemplate*)&this->targetWrapper)->Destruct_140454360();
    long rc = 0;  // src: GUESS (low) (unused, kept for code identity)
    // +0x30 is a refcounted object; drop one reference and destroy it at zero
    PathingRequest* refObj = this->pathRequest;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    if (*(void**)&this->potentialTargets) {
        BSTArrayHeapAllocator_Deallocate(&this->potentialTargets);
        this->potentialTargets.size = 0;
        BSTArrayBase_dtor_e0ca0(&this->potentialTargets.size);
    } else {
        BSTArrayBase_dtor_e0ca0(&this->potentialTargets.size);
    }
    BSTArrayHeapAllocator_dtor(&this->potentialTargets);
    *(void**)this = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_14047e090  name: BGSProcedureSandboxExecState::CleanUp  // src: LE_MAP (?CleanUp@BGSProcedureSandboxExecState@@UAEXAAVBGSProcedureCleanUpContext@@@Z, matched by vtable slot 0x1 of BGSProcedureSandboxExecState)
void BGSProcedureSandboxExecState::CleanUp(void** arContext /* name src: FO4_PDB */) {
    SKD_FN(14047e090);
    IProcedureTreeExecState* handle = this->procedureExecState;  // src: GUESS (low)
    if (handle) {
        // vtable slot 1 (offset 8) of the handle object: release it
        handle->CleanUp();
        Struct_14047e090_obj* obj = (Struct_14047e090_obj*)*arContext;
        Opaque_14047e090_child* child = (Opaque_14047e090_child*)obj->currentProcess;  // src: GUESS (low)
        if (child)
            AIProcess_SetSandboxLocation((char*)child, 0);
    }
}

// sub_14047e0d0  name: BGSProcedureSandboxExecState::RecycleChildren  // src: LE_MAP (?RecycleChildren@BGSProcedureSandboxExecState@@UAEXXZ, matched by vtable slot 0x2 of BGSProcedureSandboxExecState)
// sub_14047e0d0: teardown of a1's two owned objects (vcall/lookup/release chains), returns last result.
unsigned long long BGSProcedureSandboxExecState::RecycleChildren() {
    SKD_FN(14047e0d0);
    unsigned long long lastResult = ((unsigned long long (*)(BGSProcedureSandboxExecState* self))BGSProcedureSandboxExecState_ReleaseReservations)(this);  // src: GUESS (medium)
    if (*(void**)&this->potentialTargets) {
        BSTArrayHeapAllocator_Deallocate(&this->potentialTargets);
        this->potentialTargets.size = 0;
    }
    IProcedureTreeExecState* ownedA = this->procedureExecState;  // src: GUESS (medium)
    if (ownedA) {
        Opaque_14047e0d0_keyA* keyA = (Opaque_14047e0d0_keyA*)((void* (*)(void*))(*(IProcedureTreeExecState_vtbl**)ownedA)->QType)(ownedA);  // src: GUESS (low)
        Opaque_14047e0d0_lookupA* lookupA = (Opaque_14047e0d0_lookupA*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium)
        lastResult = BSTScatterTable_Lookup_5d070((char*)lookupA, (unsigned long long*)keyA);  // src: GUESS (low)
        if (lastResult)
            lastResult = (*(unsigned long long (**)(void*, void*))(*(char**)lastResult + 0x10))((void*)lastResult, ownedA);
    }
    IAIWorldLocation* ownedB = this->location;  // src: GUESS (medium)
    this->procedureExecState = nullptr;
    if (ownedB) {
        Opaque_14047e0d0_keyB* keyB = (Opaque_14047e0d0_keyB*)((void* (*)(void*))(*(IAIWorldLocation_vtbl**)ownedB)->QType)(ownedB);  // src: GUESS (low)
        Opaque_14047e0d0_lookupB* lookupB = (Opaque_14047e0d0_lookupB*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium)
        lastResult = BSTFactoryManager_GetFactory((char*)lookupB, (unsigned long long*)keyB);  // src: GUESS (low)
        if (lastResult)
            lastResult = (*(unsigned long long (**)(void*, void*))(*(char**)lastResult + 0x10))((void*)lastResult, ownedB);
    }
    this->location = nullptr;
    return lastResult;  // src: GUESS (low)
}

// sub_14047e230  name: BGSProcedureSandboxExecState::ProcessHigh  // src: FO4_PDB (order: between 14047e1a0 and 14047fff0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 5112, here 3240)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14047e230: BGSProcedureSandboxExecState (a1) main update for the actor **context.
// a1+0x30 holds the actor's current path/move-to request (refcounted, +8) -- dropped when the actor's own request
// (sub_1406a5bc0) differs and is not one of the "keep" kinds; a1+0x28 is the sandbox anchor (vslots 7/8/9/10: position,
// space, key, radius), +0x6C / +0x80 handles of the anchor ref and the current spot ref. If the request is gone or the
// spot is out of range a new request object (0x100 bytes, alloc tag 0x4E) is built (sub_1406a6330 / sub_1406a56b0).
// Then the exec state (+8: 0 start, 1 begin, 2 running, 3 finishing) is advanced: sub_140480dd0 decides whether the spot
// must be re-picked (sub_14047fff0), and the per-kind (+0x3C) completion check (sub_140486b40 / 140464a40 / 140494ec0 /
// 14048d930 on a {actor ref, a1+0x40, flag} context) ends or keeps the request. Resolved references are released through
// their refcount at +8 (vslot 0) or +0x28 (vslot 1 of the +0x20 base).
void BGSProcedureSandboxExecState::ProcessHigh(unsigned long long** context /* src: GUESS (low) */) {
    SKD_FN(14047e230);
    Actor* actor = (Actor*)(**context);  // src: GUESS (high) (*context deref, passed as actor everywhere)
    AIProcess* process = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium) (currentProcess of the actor)
    AIProcess* activeProcess = process;  // src: GUESS (low) (copy of process, updated after re-check)
    void** reqSlot = (void**)&this->pathRequest;  // src: GUESS (high) (a1+0x30 request slot)
    TESObjectREFR* pathRef = 0;  // src: GUESS (medium) (ref from a1+0x6C handle)
    Opaque_14047e230_spotRef* spotRef = 0;  // src: GUESS (medium) (ref from a1+0x80 handle)
    Opaque_14047e230_v88* currentTarget = 0;
    bool needsRepath;
    unsigned stateCode;
    int v49;
    unsigned h;
    unsigned spotHandle;
    char isAtLocation;
    float anchorRadius;

    if (*reqSlot) {
        char* currentReq = 0;
        Actor_GetCurrentPathingRequest(actor, &currentReq);
        if (*reqSlot != currentReq && !Actor_IsWaitingOnPath(actor)) {
            if (currentReq && actor->IsPathing()) {
                int t = ((BSPathingRequest*)currentReq)->GetType();
                if (t != (int)PathingRequestClosePoint_GetClassType() && t != PathingRequestStopMoving_GetClassType())
                    dropReq(reqSlot);
                activeProcess = process;
            } else {
                dropReq(reqSlot);
            }
        }
        if (currentReq)
            relobj((Struct_14047dd90_relobj_o*)currentReq);
    }
    if (!activeProcess) {
        BGSProcessContext_SetNodeFailed((char*)context);
        return;
    }

    {
        IAIWorldLocation* anchor = this->location;
        anchorRadius = ((float (*)(void*))(*(const IAIWorldLocation_vtbl**)anchor)->GetRadius)(anchor);  // class: RECORDED (receiver seen in the original game)
    }
    if (!AIProcess_GetSandboxLocation(actor->currentProcess))
        AIProcess_SetSandboxLocation((char*)actor->currentProcess, (char*)this->location);
    isAtLocation = this->UpdateIsActorAtLocation(actor, anchorRadius);
    h = this->centerRefHandle;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, (char**)&pathRef);
    spotHandle = this->currentTargetObjectHandle;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&spotHandle, (char**)&spotRef);

    Struct_14047e230_req* req = (Struct_14047e230_req*)*reqSlot;
    if (req) {
        if (!pathRef && !this->location) {
            needsRepath = false;
            goto L59;
        }
        float* pt = &req->location;
        Opaque_14047e230_v87* pathCell = (Opaque_14047e230_v87*)*BSPathingLocation_GetCell((char*)pt);
        if (pathCell)
            _InterlockedIncrement((volatile long*)((Struct_14047e230_v87*)pathCell)->refCount);
        Struct_14047e230_v17* cellData = (Struct_14047e230_v17*)Pathing_GetCell(Pathing_pInstance, &pathCell);
        void* pathWorldSpace = Pathing_GetWorldSpace(Pathing_pInstance, &pathCell);
        if (cellData && !(cellData->cellFlags & 1))
            cellData = 0;
        Struct_14047e230_v20* anchorCell;
        TESWorldSpace* anchorWorldSpace;
        if (pathRef) {
            anchorWorldSpace = pathRef->GetWorldSpace();
            anchorCell = (Struct_14047e230_v20*)pathRef->parentCell;
        } else {
            IAIWorldLocation* anchor = this->location;
            anchorWorldSpace = (TESWorldSpace*)((void* (*)(void*))(*(const IAIWorldLocation_vtbl**)anchor)->GetWorldSpace)(anchor);
            anchorCell = (Struct_14047e230_v20*)(char*)anchor->GetParentCell();
        }
        if (anchorCell && !(anchorCell->cellFlags & 1))
            anchorCell = 0;
        bool same = false;
        if (anchorCell)
            same = (char*)anchorCell == (char*)cellData;
        else if (!cellData)
            same = anchorWorldSpace == pathWorldSpace;
        float lim = *(float*)fSandBoxRadiusHysteresis + anchorRadius;
        if (same && !(anchorRadius < 0.0f)) {
            float x = pt[0];
            float y = pt[1];
            float z = pt[2];
            float* p;
            if (pathRef) {
                p = &pathRef->data.location.x;
            } else {
                IAIWorldLocation* anchor = this->location;
                p = (float*)anchor->GetLocationCoord();
            }
            float dy = y - p[1];
            float dx = x - p[0];
            float dz = z - p[2];
            needsRepath = (dy * dy + dx * dx + dz * dz) > lim * lim;
        } else {
            needsRepath = false;
        }
        if (pathCell)
            relobj((Struct_14047dd90_relobj_o*)pathCell);
    } else {
        needsRepath = isAtLocation == 0;
    }

    if (needsRepath) {
        if (!Actor_IsWaitingOnPath(actor) && BGSAIOperationsMeter_CheckAndLogPermissionForPathing(BGSAIOperationsMeter_pInstance)) {
            unsigned oldTag = core1_tlsAllocTag;
            core1_tlsAllocTag = 0x4E;
            char* anchor = (char*)this->location;
            float r = ((float (*)(void*))(*(const IAIWorldLocation_vtbl**)anchor)->GetRadius)(anchor);  // class: RECORDED (receiver seen in the original game)
            float rad = r > 35.0f ? r : 35.0f;
            void* nw = MemoryManager_Allocate_0b9f0(0x100);
            if (nw)
                nw = PathingRequest_ctor_e3260((void**)nw);
            BSTSmartPointer_assign_sub(reqSlot, nw);
            if (pathRef) {
                TESObjectCELL* spotCell = pathRef->parentCell;
                TESWorldSpace* spotWorldSpace = pathRef->GetWorldSpace();
                actor->BuildRequest(reqSlot, &pathRef->data.location.x, spotCell, spotWorldSpace, rad, 0);
            } else {
                TESForm* anchorSpace = (TESForm*)((void* (*)(void*))(*(const IAIWorldLocation_vtbl**)anchor)->GetWorldSpace)(anchor);
                TESObjectCELL* anchorParentCell = (TESObjectCELL*)(((IAIWorldLocation*)anchor)->GetParentCell());
                Opaque_14047e230_s7* anchorPoint = (Opaque_14047e230_s7*)((IAIWorldLocation*)anchor)->GetLocationCoord();
                actor->BuildRequest(&this->pathRequest, anchorPoint, anchorParentCell, anchorSpace, rad, 0);
            }
            char* nr = (char*)*reqSlot;
            ((Struct_14047e230_nr*)nr)->flags = (((Struct_14047e230_nr*)nr)->flags & 0xFE) | 2;
            Actor_SetPathfindingGoal_a56b0(actor, (char**)reqSlot);
            this->state = 1;
            core1_tlsAllocTag = oldTag;
        }
        goto L65;
    }

L59:
    if (*reqSlot && Actor_DidPathingFail(actor)) {
        dropReq(reqSlot);
        Actor_InitiateMovementBlockedPackage((void**)actor);
        goto L65;
    }

    stateCode = (actor->actorState1.lifeState >> 14) & 0xF;
    {
        int state = this->state;
        bool toL88 = false;
        bool toL98 = false;
        if (state == 0 || state == 1) {
            if (state == 0)
                this->state = 1;
            this->lastTimeChanged = Calendar_GetHour((const Struct_140645ef0*)Calendar_pInstance);
            if ((unsigned)(this->procedure - 2) <= 1 && stateCode == 3) {
                this->state = (int)stateCode;
                toL88 = true;
            } else if (!Actor_IsInSittingSleepingState(actor, 0)) {
                if (stateCode && stateCode != 2 && stateCode != 6)
                    goto L156;
                if (!sub_140480d80((char*)this, actor, 1))
                    goto L156;
                this->state = 2;
                toL88 = true;
            } else {
                process->StopCurrentIdle(actor, 0);
                actor->InitiateGetUpPackage();
                goto L157;
            }
        } else if (state == 2) {
            toL88 = true;
        } else if (state == 3) {
            toL98 = true;
        } else {
            goto L156;
        }
        (void)toL98;

        if (toL88) {
            long long k = this->procedure;
            bool fin = false;
            if ((unsigned long long)k <= 6) {
                switch ((int)k) {
                case 0:
                case 3:
                case 6:
                    this->lastTimeChanged = Calendar_GetHour((const Struct_140645ef0*)Calendar_pInstance);
                    fin = stateCode == 3;
                    break;
                case 1:
                    this->lastTimeChanged = Calendar_GetHour((const Struct_140645ef0*)Calendar_pInstance);
                    fin = stateCode == 7;
                    break;
                case 2:
                    fin = stateCode >= 1 && stateCode <= 3;
                    break;
                case 4:
                    this->state = 3;
                    break;
                case 5:
                    this->lastTimeChanged = Calendar_GetHour((const Struct_140645ef0*)Calendar_pInstance);
                    break;
                }
            }
            if (fin) {
                float m = minf(this->procedureDuration, *(float*)fSandBoxDelayEvalSeconds);
                this->state = 3;
                sub_1406f5e40((long long)process, m);
            }
        }
    }

    // L98
    {
        char noNewPath = 1;
        bool gotoL113 = false;
        if (this->procedure == 3 && stateCode == 3) {
            int hv = this->currentTargetObjectHandle;
            this->SetProcedureAndTarget(context, 2, &hv);
            gotoL113 = true;
        } else if (BGSAIOperationsMeter_CheckPermissionForPathing(BGSAIOperationsMeter_pInstance) && BGSProcedureSandboxExecState_ShouldPickNewProcedure((char*)this, (char*)actor)) {
            if (!this->MoveToNextLocation()) {
                this->PickProcedure(context, actor, 0);
                gotoL113 = true;
            } else {
                unsigned hh = this->centerRefHandle;
                TESObjectREFR* nextSpot = 0;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&hh, (char**)&nextSpot);
                if (nextSpot) {
                    unsigned oldTag = core1_tlsAllocTag;
                    core1_tlsAllocTag = 0x4E;
                    IAIWorldLocation* anchor = this->location;
                    float r = ((float (*)(void*))(*(const IAIWorldLocation_vtbl**)anchor)->GetRadius)(anchor);  // class: RECORDED (receiver seen in the original game)
                    float rad = r > 35.0f ? r : 35.0f;
                    BGSAIOperationsMeter_LogPathing((char*)BGSAIOperationsMeter_pInstance);
                    void* nw = MemoryManager_Allocate_0b9f0(0x100);
                    if (nw)
                        nw = PathingRequest_ctor_e3260((void**)nw);
                    BSTSmartPointer_assign_sub(reqSlot, nw);
                    TESObjectCELL* nextCell = nextSpot->parentCell;
                    TESWorldSpace* nextWorldSpace = nextSpot->GetWorldSpace();
                    actor->BuildRequest(reqSlot, &nextSpot->data.location.x, nextCell, nextWorldSpace, rad, 0);
                    char* nr = (char*)*reqSlot;
                    ((Struct_14047e230_nr*)nr)->flags = (((Struct_14047e230_nr*)nr)->flags & 0xFE) | 2;
                    Actor_SetPathfindingGoal_a56b0(actor, (char**)reqSlot);
                    process->StopCurrentIdle(actor, 0);
                    this->state = 1;
                    *(unsigned int*)&this->nextTimeToScanWorld = 0xFF7FFFFFu;
                    noNewPath = 0;
                    core1_tlsAllocTag = oldTag;
                }
                if (nextSpot)
                    rel(nextSpot);
                if (!noNewPath)
                    goto L156;
                gotoL113 = true;
            }
        } else {
            gotoL113 = true;
        }
        (void)gotoL113;
    }

    // L113
    {
        unsigned hv = this->currentTargetObjectHandle;
        currentTarget = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&hv, (char**)&currentTarget);
        bool doSwitch = currentTarget || ((this->procedure - 2) & 0xFFFFFFFD) == 0;
        bool toDefault = true;  // fall to the "re-pick" part unless a case finishes
        if (doSwitch) {
            long long k = this->procedure;
            Ctx c;
            bool flag;
            if ((unsigned long long)k <= 6) {
                switch ((int)k) {
                case 0:
                case 3:
                case 6:
                case 1:
                    c.actor = (unsigned long long)*context;  // retail: v[0] = *context = the package execution record (actor at +0), not the actor
                    c.owner = (unsigned long long)this->procedureExecState;
                    c.w = 0;
                    c.c = 0;
                    BGSProcedureSitSleepExecState_Process(c.owner, &c);
                    Actor_GetCurrentPathingRequest(actor, reqSlot);
                    goto L142;
                case 2:
                    if ((actor->actorState1.lifeState & 0x3C000) != 0xC000 && actor->IsPathing())
                        goto L142;
                    c.actor = (unsigned long long)*context;  // retail: v[0] = *context = the package execution record (actor at +0), not the actor
                    c.owner = (unsigned long long)this->procedureExecState;
                    c.w = 0;
                    c.c = 0;
                    BGSProcedureEatExecState_Process(c.owner, &c);
                    Actor_GetCurrentPathingRequest(actor, reqSlot);
                    flag = (unsigned char)c.w == 0;
                    goto L141;
                case 4: {
                    if (!isAtLocation)
                        break;
                    c.actor = (unsigned long long)*context;  // retail: v[0] = *context = the package execution record (actor at +0), not the actor
                    c.owner = (unsigned long long)this->procedureExecState;
                    c.w = 0;
                    c.c = 0;
                    BGSProcedureWanderExecState_Process(c.owner, &c, 0);
                    Struct_14047e230_v81* requestCopy = 0;
                    Actor_GetCurrentPathingRequest(actor, &requestCopy);
                    if (requestCopy) {
                        int t = ((BSPathingRequest*)requestCopy)->GetType();
                        unsigned id = PathingRequestClosePoint_GetClassType();
                        if (t != (int)id) {
                            char* old = (char*)*reqSlot;
                            if ((char*)requestCopy != old) {
                                _InterlockedIncrement((volatile long*)&requestCopy->refCount);
                                *reqSlot = requestCopy;
                                if (old)
                                    relobj((Struct_14047dd90_relobj_o*)old);
                            }
                        }
                    }
                    flag = (unsigned char)c.w == 0;
                    if (requestCopy)
                        relobj((Struct_14047dd90_relobj_o*)requestCopy);
                    goto L141;
                }
                case 5:
                    c.actor = (unsigned long long)*context;  // retail: v[0] = *context = the package execution record (actor at +0), not the actor
                    c.owner = (unsigned long long)this->procedureExecState;
                    c.w = 0;
                    c.c = 0;
                    BGSProcedureUseIdleMarkerExecState_Process(c.owner, &c);
                    Actor_GetCurrentPathingRequest(actor, reqSlot);
                    if ((int)this->state == 2 && Actor_IsPathingComplete(actor)) {
                        float m = minf(this->procedureDuration, *(float*)fSandBoxDelayEvalSeconds);
                        this->state = 3;
                        sub_1406f5e40((long long)process, m);
                    }
                    flag = (unsigned char)c.w == 0;
                    goto L141;
                default:
                    break;
                }
            }
            goto Ldefault;
        L141:
            if (!flag)
                goto Ldefault;
        L142:
            if (*reqSlot && Actor_DidPathingFail(actor))
                goto Ldefault;
            toDefault = false;
        }
    Ldefault:
        if (toDefault) {
            Opaque_14047e230_v70* targetHolder = 0;
            BSPointerHandleManagerInterface_GetSmartPointer(&this->currentTargetObjectHandle, (char**)&targetHolder);
            Opaque_14047e230_v70* targetObj = targetHolder;
            if (targetObj) {
                int n = this->potentialTargets.size;
                if (n > 0) {
                    long long off = 0;
                    for (s64 left = (unsigned)n; left; --left, off += 0x10) {
                        char* e = (char*)(*(void**)&this->potentialTargets);
                        if (*(unsigned*)(e + off) == this->currentTargetObjectHandle)
                            *(int*)(e + off + 8) = 0;
                    }
                }
            }
            this->PickProcedure(context, actor, 0);
            if (targetObj)
                rel((TESObjectREFR*)targetObj);
        }
        if (currentTarget)
            rel((TESObjectREFR*)currentTarget);
    }

L156:
L157:
    if (actor->IsPathing())
        process->SetActorsAnimation(actor, 0x41, 1);
L65:
    if (spotRef)
        rel((TESObjectREFR*)spotRef);
    if (pathRef)
        rel(pathRef);
    (void)v49;
}

// sub_14047eee0  name: BGSProcedureSandboxExecState::ProcessLow  // src: FO4_PDB (order: between 14047e230 and 14047f820; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 849, here 1153)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14047eee0: AI process / package procedure target evaluation & movement dispatch
void BGSProcedureSandboxExecState::ProcessLow(char*** targetHolder /* src: GUESS (medium) */) {
    SKD_FN(14047eee0);
    Actor* actor = (Actor*)(**targetHolder);  // src: GUESS (high) AI process owner actor
    RefObj** heldRef = (RefObj**)&this->pathRequest;  // src: GUESS (medium) held refcounted target
    if (*heldRef) {
        SmartPtr targetPtr;  // src: GUESS (low)
        Actor_GetCurrentPathingRequest(actor, &targetPtr.p);  // src: GUESS (low)
        if ((*heldRef != targetPtr.p || !actor->IsPathing()) && !Actor_IsWaitingOnPath(actor)) {
            RefObj* oldRef = *heldRef;  // src: GUESS (low)
            if (oldRef) {
                *heldRef = nullptr;
                if (_InterlockedExchangeAdd(&oldRef->refCount, -1) == 1) {
                    ((PolymorphicObject*)oldRef)->DeletingDtor(1);
                }
            }
        }
    }

    int mode = this->state;  // src: GUESS (low) procedure state id
    if (mode == 0) {
        this->state = 3;
    } else if (mode <= 0) {
        return;
    } else if (mode <= 2) {
        this->state = 3;
    } else if (mode != 3) {
        return;
    }

    IAIWorldLocation* owner = this->location;  // src: GUESS (medium) procedure owner object
    if (!owner || *heldRef)
        return;

    float minDist = kFloat_35;  // src: GUESS (low)
    float rawDist = ((float (*)(char*))(*(IAIWorldLocation_vtbl**)owner)->GetRadius)((char*)owner);  // src: GUESS (low)
    float dist = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(rawDist), _mm_set_ss(minDist)));  // src: GUESS (low)

    if (this->UpdateIsActorAtLocation(actor, dist))  // src: GUESS (low)
        return;

    if ((actor->actorState1.lifeState & 0x3C000) != 0) {
        actor->StopInteractingQuick(1);
    }
    this->ReleaseReservations();

    if (this->MoveToNextLocation()) {
        unsigned int handle = this->centerRefHandle;
        HandleRef handleRef;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &handleRef.p);  // src: GUESS (low)
        TESObjectCELL* actorCell = actor->parentCell;  // src: GUESS (low) [retyped actorCell -> TESObjectCELL: GUESS (confidence: medium), read off the code]
        TESObjectREFR* handleObj = (TESObjectREFR*)(handleRef.p);  // src: GUESS (low)
        if (handleObj) {
            char* handleCell = (char*)handleObj->parentCell;  // src: GUESS (low)
            if (actorCell && (char*)actorCell == handleCell && !TES_IsCellLoaded(g_tes, actorCell /* src: GUESS (low) */, 0)) {
                TESWorldSpace* path = handleObj->GetWorldSpace();  // src: GUESS (low)
                float heading = actor->GetHeading(0);  // src: GUESS (low)
                Actor_WarpTo(actor, (long long)(&handleObj->data.location), heading, 0.0f, (long long)handleCell, (long long)path, 0);  // src: GUESS (low)
            } else {
                Actor_RefreshEquippedActorValueCharge_a58b0(actor, handleObj, dist, nullptr);  // src: GUESS (low)
            }
        }
    } else {
        TESObjectCELL* actorCell = actor->parentCell;  // src: GUESS (low)
        IAIWorldLocation* owner2 = this->location;  // src: GUESS (low)
        char* ownerCell = (char*)owner2->GetParentCell();  // src: GUESS (low)
        bool sameCell = actorCell && (char*)actorCell == ownerCell && !TES_IsCellLoaded(g_tes, actorCell, 0);  // src: GUESS (low)

        StackObj42 stackObj(((void*)Pathing_pInstance), (char*)actor);  // src: GUESS (low)
        ScrapArray scratch;  // src: GUESS (low)
        BSPathingLocation_GetNavMeshInfos(stackObj.buf, &scratch);  // src: GUESS (low)

        unsigned int flags;
        TESObjectCELL* ownCell;
        if (scratch.size != 0 || ((flags = (actor->actorState1.lifeState & 0x1C0000)) != 0 && flags != 0x140000) || Actor_IsOnFlyingMount(actor) || ((ownCell = actor->parentCell) != nullptr && (*(char*)&ownCell->cellFlags & 1) != 0)) {
            if (sameCell) {
                IAIWorldLocation* spotLocation = this->location;
                float facing;
                if (((unsigned char (*)(char*))(*(IAIWorldLocation_vtbl**)spotLocation)->GetPathingShouldOrientAtEnd)((char*)spotLocation)) {
                    spotLocation = this->location;
                    facing = ((float (*)(char*))(*(IAIWorldLocation_vtbl**)spotLocation)->GetOrientation)((char*)spotLocation);
                } else {
                    facing = actor->GetHeading(0);
                }
                IAIWorldLocation* ownerObj = this->location;  // src: GUESS (low)
                TESWorldSpace* ownerSpace = (TESWorldSpace*)((void* (*)(char*))(*(IAIWorldLocation_vtbl**)ownerObj)->GetWorldSpace)((char*)ownerObj);  // src: GUESS (low)
                Opaque_14047eee0_v25* ownerPoint = (Opaque_14047eee0_v25*)ownerObj->GetLocationCoord();  // src: GUESS (low)
                Actor_WarpTo(actor, (long long)ownerPoint, facing, 0.0f, (long long)ownerCell, (long long)ownerSpace, 0);  // src: GUESS (low)
            } else {
                TagScope tag(0x4E);
                AllocObj* obj = new AllocObj();
                BSTSmartPointer_assign_sub((void**)heldRef, obj);
                IAIWorldLocation* owner3 = this->location;  // src: GUESS (low)
                Struct_14047eee0* vtblPtr = (Struct_14047eee0*)*(uintptr_t*)owner3;  // src: GUESS (low)
                TESForm* newSpace = (TESForm*)((void* (*)(char*))(*(const IAIWorldLocation_vtbl**)owner3)->GetWorldSpace)((char*)owner3);  // src: GUESS (low)
                TESObjectCELL* res = (TESObjectCELL*)(((void* (*)(char*))((const IAIWorldLocation_vtbl*)vtblPtr)->GetParentCell)((char*)owner3));  // src: GUESS (low)
                Opaque_14047eee0_v36* newPoint = (Opaque_14047eee0_v36*)owner3->GetLocationCoord();  // src: GUESS (low)
                actor->BuildRequest(heldRef, newPoint, res, newSpace, dist, nullptr);  // src: GUESS (low)
                Struct_14047eee0_b83* requestFlags = (Struct_14047eee0_b83*)((unsigned char*)*heldRef + 0x83);
                requestFlags->flags = (requestFlags->flags & 0xFE) | 2;
                Actor_SetPathfindingGoal_a56b0(actor, (char**)heldRef);
            }
        } else {
            sub_1406681b0(TaskQueueInterface_pInstance, (char*)actor, this->location);
        }
    }
}

// sub_14047f370  name: BGSProcedureSandboxExecState::SetProcedureAndTarget  // src: FO4_PDB (order: between 14047e230 and 14047f820; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1092, here 748)
// sub_14047f370: switches camera state object at +0x40 and initializes state-specific camera handler
void BGSProcedureSandboxExecState::SetProcedureAndTarget(uint64_t** srcPair /* src: GUESS (low) */, int newStateId /* src: GUESS (medium) */, int* stateWord /* src: GUESS (medium) */) {
    SKD_FN(14047f370);
    BGSProcedureSandboxExecState* self /* src: GUESS (high) */ = this;
    s64 stateId = newStateId;  // src: GUESS (medium) (widened copy of the new state id)
    IProcedureTreeExecState* cur = self->procedureExecState;  // src: GUESS (medium) (current state object)
    if (cur) {
        u64* src = *srcPair;  // src: GUESS (low) (source of the pair passed to the old state)
        u64 pair[2];  // src: GUESS (low) (two-word key handed to the old state's vfunc)
        pair[0] = src[0];
        pair[1] = ((Struct_14047f370_srcPair*)src)->unk18;
        ((void (*)(char*, unsigned long long*))(*(const IProcedureTreeExecState_vtbl**)cur)->CleanUp)((char*)cur, pair);
        IProcedureTreeExecState* cur2 = self->procedureExecState;  // src: GUESS (medium) (re-read after teardown call)
        if (cur2) {
            u64* key = ((unsigned long long* (*)(char*))(*(const IProcedureTreeExecState_vtbl**)cur2)->QType)((char*)cur2);  // src: GUESS (low) (key from old state)
            char* mgr = (char*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) (state manager singleton)
            u64 fac = BSTScatterTable_Lookup_5d070(mgr, key);  // src: GUESS (medium) (factory lookup result)
            if (fac) {
                ((IBSTCreator*)fac)->Destroy(cur2);
            }
        }
        self->procedureExecState = 0;
    }

    self->procedure = stateId;
    self->currentTargetObjectHandle = *stateWord;
    self->lastTimeChanged = Calendar_GetHour((const Struct_140645ef0*)(*(void**)&Calendar_pInstance));
    self->procedureDuration = AiFormulas_ComputeRandomSandboxSubProcessDuration(self->energy, self->procedure);

    char* subObj = (char*)self->targetWrapperPointer;  // src: GUESS (medium) (sub-object owned by self)
    PackageTarget_SetTargType((unsigned char*)subObj, (unsigned int)nullptr);
    int stateCopy = self->currentTargetObjectHandle;  // src: GUESS (medium) (copy of state word passed by address)
    PackageTarget_SetTargReferenceHandle(subObj, (char*)&stateCopy);

    switch (stateId) {
    case 0:
    case 3:
    case 6: {
        char* mgr = (char*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) (state manager singleton)
        u64 fac = BSTScatterTable_Lookup_5d070(mgr, &BGSTypedItem_BGSProcedureSitSleepExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium) (factory lookup result)
        char* obj = fac ? ((char* (*)(unsigned long long))(*(const AutoRegisterCreator_vtbl**)fac)->Create)(fac) : nullptr;  // src: GUESS (medium) (new state object)
        self->procedureExecState = (IProcedureTreeExecState*)obj;
        BGSProcedureSitSleepExecState_InitSit(obj, (u64)&self->targetWrapper);
        break;
    }
    case 1: {
        char* mgr = (char*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) (state manager singleton)
        u64 fac = BSTScatterTable_Lookup_5d070(mgr, &BGSTypedItem_BGSProcedureSitSleepExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium) (factory lookup result)
        char* obj = fac ? ((char* (*)(unsigned long long))(*(const AutoRegisterCreator_vtbl**)fac)->Create)(fac) : nullptr;  // src: GUESS (medium) (new state object)
        self->procedureExecState = (IProcedureTreeExecState*)obj;
        BGSProcedureSitSleepExecState_InitSleep(obj, (u64)&self->targetWrapper);
        break;
    }
    case 2: {
        char* mgr = (char*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) (state manager singleton)
        u64 fac = BSTScatterTable_Lookup_5d070(mgr, &BGSTypedItem_BGSProcedureEatExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium) (factory lookup result)
        char* obj = fac ? ((char* (*)(unsigned long long))(*(const AutoRegisterCreator_vtbl**)fac)->Create)(fac) : nullptr;  // src: GUESS (medium) (new state object)
        self->procedureExecState = (IProcedureTreeExecState*)obj;
        BGSProcedureEatExecState_Init(obj, (char*)1);
        break;
    }
    case 4: {
        char* mgr = (char*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) (state manager singleton)
        u64 fac = BSTScatterTable_Lookup_5d070(mgr, &BGSTypedItem_BGSProcedureWanderExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium) (factory lookup result)
        char* obj = fac ? ((char* (*)(unsigned long long))(*(const AutoRegisterCreator_vtbl**)fac)->Create)(fac) : nullptr;  // src: GUESS (medium) (new state object)
        self->procedureExecState = (IProcedureTreeExecState*)obj;
        RefGuard ref;
        BSPointerHandleManagerInterface_GetSmartPointer(&self->centerRefHandle, &ref.p);
        TESObjectREFR* p = (TESObjectREFR*)(ref.p);  // src: GUESS (medium) (resolved reference, may be null)
        float f = *(float*)&self->minWanderDist;  // src: GUESS (low) (float parameter for the handler)
        bool b = (*(bool*)&self->wanderPreferred[0]);  // src: GUESS (low) (flag passed to the handler)
        if (p) {
            sub_140494e30(obj, p, b, f);
        } else {
            sub_140494de0(obj, self->location, b, f);
        }
        break;
    }
    case 5: {
        char* mgr = (char*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) (state manager singleton)
        u64 fac = BSTScatterTable_Lookup_5d070(mgr, &BGSTypedItem_BGSProcedureUseIdleMarkerExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium) (factory lookup result)
        char* obj = fac ? ((char* (*)(unsigned long long))(*(const AutoRegisterCreator_vtbl**)fac)->Create)(fac) : nullptr;  // src: GUESS (medium) (new state object)
        self->procedureExecState = (IProcedureTreeExecState*)obj;
        int stateCopy2 = self->currentTargetObjectHandle;  // src: GUESS (medium) (by-address copy for callee)
        BGSProcedureUseIdleMarkerExecState_Init(obj, &stateCopy2, false);
        break;
    }
    default:
        break;
    }
}

// sub_14047fb20  name: BGSProcedureSandboxExecState::UpdateIsActorAtLocation  // src: LE_MAP (?UpdateIsActorAtLocation@BGSProcedureSandboxExecState@@IAE_NAAVActor@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 17.9, gap 15.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14047fb20: checks target / mount proximity, cell/worldspace match, and height bounds
bool BGSProcedureSandboxExecState::UpdateIsActorAtLocation(Actor* actor /* src: GUESS (high) */, float radiusIn /* src: GUESS (medium) */) {
    SKD_FN(14047fb20);
    BGSProcedureSandboxExecState* self /* src: GUESS (medium) */ = this;
    float radius = radiusIn;
    bool res = false;
    AIProcess* process = actor->currentProcess;  // src: GUESS (medium)
    TESObjectREFR* r15_actor = nullptr;
    TESObjectREFR* mount = nullptr;

    RefGuard_14047fb20 g_mount;
    if ((Actor_IsTryingToEnterFurniture(actor) || Actor_IsInSittingSleepingState(actor, 0)) && process) {
        unsigned tmp_handle;
        unsigned* h = AIProcess_GetOccupiedFurniture(process, &tmp_handle);
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &g_mount.p);
        mount = (TESObjectREFR*)g_mount.p;
    }

    RefGuard_14047fb20 g_target;
    BSPointerHandleManagerInterface_GetSmartPointer(&self->centerRefHandle, &g_target.p);
    TESObjectREFR* target = (TESObjectREFR*)(g_target.p);

    bool mount_ok = false;
    float target_z;

    if (target) {
        TESWorldSpace* ws_target = target->GetWorldSpace();
        TESObjectCELL* cell_target = target->parentCell;
        if (cell_target && (*(char*)&cell_target->cellFlags & 1) == 0) {
            cell_target = nullptr;
        }

        TESWorldSpace* ws_a2 = actor->GetWorldSpace();
        TESObjectCELL* cell_a2 = actor->parentCell;
        bool same_space;
        if (cell_a2 && (*(char*)&cell_a2->cellFlags & 1) != 0) {
            same_space = (cell_a2 == cell_target);
        } else {
            if (cell_target) {
                return res;
            }
            same_space = (((void*)ws_a2) == (void*)ws_target);
        }

        if (!same_space) {
            return res;
        }

        bool flag_r9 = true;
        if (fabsf(radius) <= 0.0001f) {
            TESBoundObject* base = target->data.objectReference;
            if (base == pXMarkerHeading || base == pXMarker) {
                radius = kFloat_20;
                flag_r9 = true;
            } else {
                if (target->formType == 0x3E) {
                    r15_actor = target;
                }
                if (r15_actor) {
                    if ((((Struct_14047fb20_r15_actor*)r15_actor)->actorState & 0x3C000) == 0x1C000) {
                        radius = kFloat_90;
                        flag_r9 = false;
                    } else {
                        radius = TESObjectREFR_GetModelBoundSize((char*)target) + kFloat_20;
                        flag_r9 = true;
                    }
                } else {
                    float extra = kFloat_20;
                    unsigned char ftype = base->formType;
                    if (ftype <= 0x23) {
                        u64 mask = 0xC11000000ULL;
                        if (_bittest64((const long long*)&mask, ftype)) {
                            extra = 0.0f;
                        }
                    }
                    radius = TESObjectREFR_GetModelBoundSize((char*)target) + extra;
                    flag_r9 = true;
                    if (radius < 0.0f) {
                        radius = 0.0f;
                        flag_r9 = true;
                    }
                }
            }
        }

        if (fabsf(radius) <= 0.0001f) {
            radius = fAIDistanceRadiusMinLocation;
        }

        if (mount &&
            (((mount->data.location.x - target->data.location.x) *
              (mount->data.location.x - target->data.location.x)) +
             ((mount->data.location.y - target->data.location.y) *
              (mount->data.location.y - target->data.location.y))) < (radius * radius)) {
            mount_ok = true;
        } else {
            mount_ok = false;
            typedef bool (*VFunc7C0)(void*, void*, float, bool, bool);
            VFunc7C0 fn = ((VFunc7C0)(*(const Actor_vtbl**)actor)->IsAtPoint);  // class: GUESS (confidence: medium) (read, not recorded)
            if (!fn(actor, &target->data.location, radius, flag_r9, true)) {
                return res;
            }
        }

        if (this->mightHaveNextLocation != 0) {
            BaseExtraList* targetExtras = (BaseExtraList*)(&target->extraList);
            if (targetExtras && ((ExtraDataList*)targetExtras)->GetLinkedRef(0)) {
                float* fptr = (float*)ExtraDataList_GetPatrolRefData(targetExtras);
                if (fptr) {
                    this->nextTimeToChangeLocations = *fptr + AITimer_fTimer;
                    unsigned int mode = this->procedure;
                    if (mode <= 6) {
                        this->procedureDuration = AiFormulas_ComputeRandomSandboxSubProcessDuration(this->energy, mode);
                    }
                } else {
                    this->mightHaveNextLocation = 0;
                }
            }
        }
        target_z = target->data.location.z;
    } else {
        IAIWorldLocation* obj28 = this->location;
        typedef bool (*VFunc28)(void*, void*);
        res = obj28->IsRefAt((void*)actor);
        if (mount) {
            obj28 = this->location;
            if (obj28->IsRefAt((void*)mount)) {
                mount_ok = true;
            }
        }
        if (!res && !mount_ok) {
            return res;
        }
        res = true;
        obj28 = this->location;
        typedef bool (*VFunc80)(void*);
        if (!obj28->IsSpherical()) {
            return res;
        }
        obj28 = this->location;
        typedef float* (*VFunc38)(void*);
        float* pos = (float*)obj28->GetLocationCoord();
        target_z = pos[2];
    }

    float dz = actor->data.location.z - target_z;
    float min_z = fSandboxCylinderBottom;
    float max_z = fSandboxCylinderTop;
    if (dz <= max_z) {
        res = true;
        if (dz >= min_z) {
            return res;
        }
    }
    res = false;
    if (mount && mount_ok) {
        float mdz = mount->data.location.z - target_z;
        if (mdz <= max_z && mdz >= min_z) {
            res = true;
        }
    }
    return res;
}

namespace select_procedure {

enum Procedure { kEat = 1,
                 kStay = 2,
                 kFurniture = 3,
                 kIdleMarker = 5,
                 kNumProcedures = 7 };  // src: GUESS (medium)

struct Target {  // SandBoxTarget; src: FO4_PDB (the name)
    unsigned int reference;  // handle
    int procedure;
    int weight;
    int score;  // the weight with all that speaks for and against it
};
// Read anew each time, as in the game
struct Targets {
    const BGSProcedureSandboxExecState* sandbox;
    __forceinline Target& operator[](unsigned int index) const { return ((Target*)sandbox->potentialTargets.data)[index]; }
    // The target that a number below the sum of all scores falls to
    __forceinline int At(int number, unsigned int count) const {
        for (unsigned int i = 0; i < count; ++i) {
            number -= (*this)[i].score;
            if (number < 0)
                return i;
        }
        return -1;
    }
};

// For some hours the actor may have a special activity: to eat, to sleep ...
__forceinline bool IsActivityWanted(BGSProcedureSandboxExecState* sandbox) {
    if (!sandbox->IsActivityActive())
        return false;
    const unsigned int activity = sandbox->activity;
    if (activity == 0)
        return sandbox->bed != 0;  // src: GUESS (medium): there is something to eat at
    return activity <= 3 && sandbox->chair != 0;
}

struct Weights {
    int of[kNumProcedures];
    __forceinline void SetForActivity(int activity) {
        for (int& weight : of)
            weight = 1;
        const int procedure = BGSProcedureSandboxExecState_ProceduresForActivities[activity];
        of[procedure] = 100000;
        if (procedure == kFurniture)
            of[kStay] = 100;
    }
    __forceinline void SetFromPackage(const unsigned char* weights) {
        for (int i = 0; i < kNumProcedures; ++i)
            of[i] = weights[i];
        of[kEat] = 0;  // only at its time
    }
};

struct ReferencePointer {
    TESObjectREFR* p;
    __forceinline explicit ReferencePointer(unsigned int* handle) : p(nullptr) { BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, (char**)&p); }
    __forceinline ~ReferencePointer() {
        if (p)
            refs::Release(static_cast<BSHandleRefObject*>(p));
    }
};

struct Location {  // IAIWorldLocation; src: LE_MAP (the names of the slots)
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual const float* GetLocationCoord();
    virtual TESObjectCELL* GetParentCell();
    virtual TESWorldSpace* GetWorldSpace();
    virtual float GetRadius();
};
__forceinline bool IsInterior(const TESObjectCELL* cell) { return ((const unsigned char&)cell->cellFlags & 1) != 0; }
__forceinline TESWorldSpace* WorldspaceOf(const TESObjectCELL* cell) { return IsInterior(cell) ? nullptr : cell->worldSpace; }

struct Area {
    float x, y, z;
    TESObjectCELL* cell;
    TESWorldSpace* worldspace;
    float radius;
    __forceinline explicit Area(IAIWorldLocation* aiLocation) {
        Location* const location = (Location*)aiLocation;
        const float* const center = location->GetLocationCoord();
        x = center[0];
        y = center[1];
        z = center[2];
        cell = location->GetParentCell();
        radius = location->GetRadius();
        if (!(radius > 0.0f))
            radius = *(const float*)fSandBoxSearchRadius;
    }
    __forceinline void MoveTo(const TESObjectREFR* center) {
        x = center->data.location.x;
        y = center->data.location.y;
        z = center->data.location.z;
        cell = center->parentCell;
    }
    __forceinline void SetWorldspace(Actor* actor) { worldspace = cell ? WorldspaceOf(cell) : actor->GetWorldSpace(); }

    __forceinline bool IsInSamePlace(TESObjectREFR* reference) const {
        TESObjectCELL* const itsCell = reference->parentCell;
        if (cell && itsCell && (IsInterior(cell) || IsInterior(itsCell)))
            return cell == itsCell;
        return worldspace == (itsCell ? WorldspaceOf(itsCell) : reference->GetWorldSpace());
    }
    __forceinline bool IsTooFar(const TESObjectREFR* reference) const {
        const float dx = reference->data.location.x - x;
        const float dy = reference->data.location.y - y;
        const float dz = reference->data.location.z - z;
        return dx * dx + dy * dy + dz * dz > radius * radius;
    }
};

struct Chooser {
    Actor* actor;
    BGSProcedureSandboxExecState* sandbox;
    const Area& area;
    const ReferencePointer current;  // what they use now

    // No other actor has taken the marker, for example the seat.
    __forceinline bool CanStay() const {
        if (!current.p || TESObjectREFR_IsFurniture_ffa40((char*)current.p))
            return false;
        unsigned int handle[2];
        TESObjectREFR* user = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(TESObjectREFR_GetMarkerUser((char*)current.p, handle, sandbox->currentTargetMarker, 0), (char**)&user);
        const bool isTaken = user && user != actor;
        if (user)
            refs::Release(static_cast<BSHandleRefObject*>(user));
        return !isTaken;
    }
    // From one idle marker they don't go to another one close by.
    __forceinline bool IsTooCloseToLast(const Target& target, TESObjectREFR* reference) const {
        const float least = *(const float*)fSandBoxInterMarkerMinDist;
        return sandbox->procedure == kIdleMarker && target.procedure == kIdleMarker && actor->GetDistanceSqFromReference(reference, false, false) < least * least;
    }
    __forceinline bool CanUse(const Target& target, TESObjectREFR* reference) const {
        const unsigned int kNoMarker = 0xFFFFFFFF;
        return !area.IsTooFar(reference) && !IsTooCloseToLast(target, reference) &&
               (reference == current.p || TESObjectREFR_GetFirstFreeMarkerIndex((long long)reference, actor, 0) != kNoMarker);
    }

    // Returns what it adds to the sum.
    __forceinline int SetScore(Target& target, int score) const {
        unsigned int handle = target.reference;
        const ReferencePointer reference(&handle);
        bool isPossible = target.procedure != kStay || CanStay();
        if (isPossible && reference.p) {
            isPossible = reference.p != current.p || target.procedure == kFurniture;
            if (isPossible && !area.IsInSamePlace(reference.p))
                return 0;  // keeps its weight as the score, though the sum doesn't have it: so in retail
            isPossible = isPossible && CanUse(target, reference.p);
        }
        target.score = isPossible ? score : 0;
        return target.score;
    }
};

}  // namespace select_procedure

// sub_140480750  name: BGSProcedureSandboxExecState::SelectNextProcedure  // src: FO4_PDB (BGSProcedureSandboxExecState::SelectNextProcedure, Diaphora partial match (Local affinity, ratio 0.582) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// What an actor does next while they have nothing special to do: something from the list of what is around, by chance, but what the package likes better
// comes more often. Returns its number, or -1. locals: src: GUESS (confidence: high) (named from their use)
int BGSProcedureSandboxExecState::SelectNextProcedure(Actor* actor) {
    SKD_FN(140480750);
    using namespace select_procedure;
    Weights weights;
    if (IsActivityWanted(this))
        weights.SetForActivity(this->activity);
    else
        weights.SetFromPackage(&this->procedureWeight);

    const Targets targets = {this};
    const unsigned int count = this->potentialTargets.size;
    for (unsigned int i = 0; i < count; ++i) targets[i].score = targets[i].weight;
    Area area(this->location);
    const ReferencePointer center(&this->centerRefHandle);
    if (center.p) area.MoveTo(center.p);
    area.SetWorldspace(actor);
    const Chooser chooser = {actor, this, area, ReferencePointer(&this->currentTargetObjectHandle)};
    int total = 0;
    for (unsigned int i = 0; i < count; ++i) {
        const int score = targets[i].weight * weights.of[targets[i].procedure];
        total += chooser.SetScore(targets[i], score > 0 ? score : 0);
    }
    return total > 0 ? targets.At(rand() % total, count) : -1;
}

// sub_140481630  name: BGSProcedureSandboxExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureSandboxExecState@@MAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureSandboxExecState)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140481630 -- BGSProcedureSandboxExecState save-game serialisation (virtual Save).
void BGSProcedureSandboxExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */, CustomActorPackageData* actorPkg /* src: GUESS (low) */) {
    SKD_FN(140481630);
    buf->SaveDataEndian(&this->state, 4);
    buf->SaveDataEndian(&this->procedure, 4);
    buf->SaveDataEndian(&this->procedureDuration, 4);
    buf->SaveDataEndian(&this->lastTimeChanged, 4);
    buf->SaveDataEndian(&this->started, 1);
    AITimeStamp_SaveGame(&this->nextTimeToChangeLocations, buf);
    buf->SaveDataEndian(&this->procedureDuration, 4);
    AITimeStamp_SaveGame(&this->nextTimeToScanWorld, buf);
    buf->SaveDataEndian(&this->shouldPickNewProcedure, 1);
    buf->SaveDataEndian(&this->chair, 1);
    buf->SaveDataEndian(&this->bed, 1);
    buf->SaveDataEndian(&this->wanderPreferred[0], 1);
    buf->SaveDataEndian(&this->idleMarkers[0], 4);
    buf->SaveDataEndian(&this->currentTargetMarker, 1);
    buf->SaveDataEndian(&this->activityStartDay, 4);
    buf->SaveDataEndian(&this->activityStartHour, 4);
    buf->SaveDataEndian(&this->activityDuration, 4);
    buf->SaveDataEndian(&this->energy, 4);
    buf->SaveDataEndian(&this->activity, 4);
    buf->SaveDataEndian(&this->procedureWeight, 7);

    unsigned field6C = this->centerRefHandle;  // src: GUESS (low)
    BGSSaveGameBuffer_WriteRefHandle(buf, &field6C, 0);
    unsigned currentHandle = this->currentTargetObjectHandle;  // src: GUESS (low)
    BGSSaveGameBuffer_WriteRefHandle(buf, &currentHandle, 0);
    unsigned prevHandle = this->prevTargetObjectHandle;  // src: GUESS (low)
    BGSSaveGameBuffer_WriteRefHandle(buf, &prevHandle, 0);

    char* entries = (char*)&this->potentialTargets;  // src: GUESS (medium)
    unsigned entryCount = entries ? this->potentialTargets.size : 0;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, entryCount, nullptr, nullptr);
    if (entryCount) {
        u64 off = 0;
        u64 left = entryCount;
        do {
            Struct_140481630_e* e = (Struct_140481630_e*)(*(char**)entries + off);
            buf->SaveDataEndian(&e->unk04, 4);
            buf->SaveDataEndian(&e->unk08, 4);
            buf->SaveDataEndian(&e->unk0C, 4);
            unsigned handle = e->refHandle;  // src: GUESS (medium)
            char* resolvedRef = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer(&handle, &resolvedRef);
            Struct_140481630_v10* resolvedObj = (Struct_140481630_v10*)resolvedRef;
            BGSSaveGameBuffer_SaveFormID_39b00(buf, resolvedObj, 0);
            if (resolvedObj) {
                if ((_InterlockedExchangeAdd((volatile long*)&resolvedObj->handleRefCount, -1) - 1 & 0x3ff) == 0) {
                    BGSAIWorldLocationInteriorCell* o = (BGSAIWorldLocationInteriorCell*)&resolvedObj->handleRefObject;  // src: GUESS (confidence: medium) (read off the code: o -> BGSAIWorldLocationInteriorCell)
                    o->vf1();
                }
            }
            off += 0x10;
            --left;
        } while (left);
    }
    bool hasUnk28 = this->location != nullptr;  // src: GUESS (medium)
    buf->SaveDataEndian(&hasUnk28, 1);
    if (hasUnk28) {
        char* o = (char*)this->location;
        const char** nm = ((const char** (*)(char*))(*(const BGSAIWorldLocationInteriorCell_vtbl**)o)->QType)(o);
        BGSSaveGameBuffer_SaveString(buf, *nm, 0);
        o = (char*)this->location;
        ((BGSAIWorldLocationInteriorCell*)o)->SaveGame((BGSSaveFormBuffer*)buf);
    }
    IProcedureTreeExecState* unk40Obj = this->procedureExecState;  // src: GUESS (medium)
    if (unk40Obj) {
        const char** nm = ((const char** (*)(char*))(*(IProcedureTreeExecState_vtbl**)unk40Obj)->QType)((char*)unk40Obj);
        BGSSaveGameBuffer_SaveString(buf, *nm, 0);
        char* o = (char*)this->procedureExecState;
        (*(void (**)(char*, char*, void*))(*(char**)o + 0x30))(o, (char*)buf, actorPkg);
    } else {
        BGSSaveGameBuffer_SaveString(buf, str_Empty_19, 0);
    }
    buf->SaveDataEndian(&this->bitFlag, 4);
    void* streamBuf[10];
    PathingStreamSaveGame_ctor((char*)streamBuf, (char*)buf);
    PathingRequest* req = this->pathRequest;  // src: GUESS (medium)
    if (req) _InterlockedIncrement((volatile long*)&req->_refCount);
    (*(void (**)(void**, char**))((char*)streamBuf[0] + 0x60))(streamBuf, (char**)&req);
    buf->SaveDataEndian(&this->minWanderDist, 4);
    buf->SaveDataEndian(&this->reservationWasStolen, 1);
    if (req) {
        if (_InterlockedExchangeAdd((volatile long*)&req->_refCount, -1) == 1)
            ((PolymorphicObject*)req)->DeletingDtor(1);
    }
    PathingStreamSaveGame_dtor(streamBuf);
}

// sub_140481b10  name: BGSProcedureSandboxExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureSandboxExecState@@MAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureSandboxExecState)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140481b10 -- BGSProcedureSandboxExecState load-game deserialisation (virtual Load).
void BGSProcedureSandboxExecState::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */, CustomActorPackageData* ctx /* src: GUESS (low) */) {
    SKD_FN(140481b10);
    buf->LoadDataEndian(&this->state, 4);
    buf->LoadDataEndian(&this->procedure, 4);
    buf->LoadDataEndian(&this->procedureDuration, 4);
    buf->LoadDataEndian(&this->lastTimeChanged, 4);
    buf->LoadDataEndian(&this->started, 1);
    AITimeStamp_LoadGame(&this->nextTimeToChangeLocations, buf);
    buf->LoadDataEndian(&this->procedureDuration, 4);
    AITimeStamp_LoadGame(&this->nextTimeToScanWorld, buf);
    buf->LoadDataEndian(&this->shouldPickNewProcedure, 1);
    buf->LoadDataEndian(&this->chair, 1);
    buf->LoadDataEndian(&this->bed, 1);
    buf->LoadDataEndian(&this->wanderPreferred[0], 1);
    buf->LoadDataEndian(&this->idleMarkers[0], 4);
    buf->LoadDataEndian(&this->currentTargetMarker, 1);
    buf->LoadDataEndian(&this->activityStartDay, 4);
    buf->LoadDataEndian(&this->activityStartHour, 4);
    buf->LoadDataEndian(&this->activityDuration, 4);
    buf->LoadDataEndian(&this->energy, 4);
    buf->LoadDataEndian(&this->activity, 4);
    buf->LoadDataEndian(&this->procedureWeight, 7);
    buf->LoadFormID_14017a940(&this->centerRefHandle);
    buf->LoadFormID_14017a940(&this->currentTargetObjectHandle);
    buf->LoadFormID_14017a940(&this->prevTargetObjectHandle);

    unsigned entryCount = buf->ReadVarCount();  // src: GUESS (medium)
    bool resized = true;
    if (entryCount && entryCount != this->potentialTargets.size) {
        unsigned oldCount = this->potentialTargets.size;  // src: GUESS (medium)
        unsigned cap = this->potentialTargets.capacity;  // src: GUESS (medium)
        if (entryCount <= cap) {
            if (entryCount >= oldCount)
                fillEmpty((char*)(*(void**)&this->potentialTargets) + 0x10ull * oldCount, entryCount - oldCount);
        } else {
            bool ok;  // src: GUESS (high)
            if (cap == 0)
                ok = BSTArrayHeapAllocator_Allocate((void**)&this->potentialTargets, entryCount, 0x10);
            else
                ok = BSTArrayHeapAllocator_Reallocate((void**)&this->potentialTargets, entryCount, oldCount, 0, 0, 0x10);
            if (!ok) {
                resized = false;
            } else {
                unsigned newOld = this->potentialTargets.size;  // src: GUESS (medium)
                fillEmpty((char*)(*(void**)&this->potentialTargets) + 0x10ull * newOld, entryCount - newOld);
            }
        }
    }
    if (resized) (this->potentialTargets.size) = entryCount;

    if (entryCount) {
        unsigned long long off = 0;
        u64 left = entryCount;
        do {
            Struct_140481b10_e* e = (Struct_140481b10_e*)((char*)(*(void**)&this->potentialTargets) + off);  // src: GUESS (medium)
            buf->LoadDataEndian(&e->unk04, 4);
            buf->LoadDataEndian(&e->weight, 4);
            buf->LoadDataEndian(&e->unk0C, 4);
            buf->LoadFormID_14017a940((unsigned*)e);
            off += 0x10;
            --left;
        } while (left);
    }

    char bhasLocation /* name src: FO4_PDB */;  // name was: flag (GUESS medium)
    buf->LoadDataEndian(&bhasLocation, 1);
    if (bhasLocation) {
        char* loadedKey = nullptr;  // src: GUESS (medium)
        buf->LoadStringA_140637c30(&loadedKey);
        char* obj = nullptr;  // src: GUESS (medium)
        Opaque_140481b10_tbl* tbl = (Opaque_140481b10_tbl*)BSTSingletonImplicit_QInstance();
        unsigned h;
        BSCRC32_CRC_8Bytes(&h, (unsigned long long)loadedKey);
        BSTDerivedCreator* hit = (BSTDerivedCreator*)lookup((char*)tbl, 0x1a0, (unsigned long long)loadedKey, h);
        if (hit) obj = (char*)hit->CreateImpl();
        (*(void (**)(char*, char*))(*(char**)obj + 0xa8))(obj, (char*)buf);
        *(char**)&this->location = obj;
        BSFixedString_Release((clib::BSFixedString*)&loadedKey);
    }

    char* formKey = nullptr;  // src: GUESS (medium)
    buf->LoadStringA_140637c30(&formKey);
    Opaque_140481b10_tbl2* tbl2 = (Opaque_140481b10_tbl2*)BGSProcedureTreeExecStateFactory_QInstance();
    unsigned formHash;
    BSCRC32_CRC_8Bytes(&formHash, (unsigned long long)formKey);
    BSTDerivedCreator* hit2 = (BSTDerivedCreator*)lookup((char*)tbl2, 0x1820, (unsigned long long)formKey, formHash);
    if (hit2) {
        char* handler = (char*)hit2->CreateImpl();  // src: GUESS (medium)
        if (handler) {
            ((void (*)(char*, char*, void*))(*(IProcedureTreeExecState_vtbl**)handler)->LoadGame)(handler, (char*)buf, ctx);
            *(char**)&this->procedureExecState = handler;
        }
    }
    BSFixedString_Release((clib::BSFixedString*)&formKey);
    buf->LoadDataEndian(&this->bitFlag, 4);
    void* stateArr[10];  // src: GUESS (medium)
    PathingStreamLoadGame_ctor((char*)stateArr, (char*)buf);
    (*(void (**)(void**, char*))((char*)stateArr[0] + 0x68))(stateArr, (char*)&this->pathRequest);
    buf->LoadDataEndian(&this->minWanderDist, 4);
    if (buf->GetVersion() >= 0x31)
        buf->LoadDataEndian(&this->reservationWasStolen, 1);
    this->mightHaveNextLocation = 1;
    PathingStreamLoadGame_dtor(stateArr);
}

// sub_140482090  name: BGSProcedureSandboxExecState::InitLoadGame  // src: LE_MAP (?InitLoadGame@BGSProcedureSandboxExecState@@MAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x8 of BGSProcedureSandboxExecState)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140482090: updates package/target handle state, prunes entries, and syncs extra data.
void BGSProcedureSandboxExecState::InitLoadGame(char* ctx /* src: GUESS (low) */) {
    SKD_FN(140482090);
    Actor* target = (Actor*)BGSLoadFormData_GetActor((char*)&((BGSLoadFormBuffer*)ctx)->formID);  // src: GUESS (medium) (name lookup result compared later)
    int count = this->potentialTargets.size;
    int idx = 0;
    bool changed = false;

    // Prune entries whose first field is 0 and second is not 2 or 3.
    if (count > 0) {
        do {
            char* base = (char*)(*(void**)&this->potentialTargets);
            int* entry = (int*)&((Struct_BGSProcedureSandboxExecState_potentialTargets_el*)base)[(uintptr_t)(unsigned int)idx];
            if (entry[0] == 0 && ((entry[1] - 2) & 0xFFFFFFFD) != 0) {
                unsigned int curSize = this->potentialTargets.size;
                unsigned int rem = curSize - idx - 1;
                unsigned int moveCnt = 1;
                if (rem < 1) {
                    moveCnt = rem;
                }
                BSTArrayBase_MoveItems(&this->potentialTargets.size, base, idx, curSize - moveCnt, moveCnt, 0x10);
                --*(int*)&this->potentialTargets.size;
                --count;
                changed = true;
            } else {
                ++idx;
            }
        } while (idx < count);
    }

    char* out1 = nullptr;
    RefGuard_140482090 heldRefGuard;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->currentTargetObjectHandle, &out1);
    heldRefGuard.p = out1;

    BGSLoadFormBuffer* loadBuf = (BGSLoadFormBuffer*)ctx;  // src: GUESS (confidence: medium) (read off the code: member BGSLoadFormBuffer)
    unsigned char flagByte = *(unsigned char*)&loadBuf->flags;
    TESObjectREFR* ref = (TESObjectREFR*)out1;  // src: GUESS (medium) (same pointer as out1, reused below)
    if (((flagByte >> 5) & 1) == 0 && ref) {
        unsigned int hTmp = 0;
        TESObjectREFR_GetMarkerUser((char*)ref, &hTmp, this->currentTargetMarker, 0);
        unsigned int hCopy = hTmp;

        char* out2 = nullptr;
        RefGuard_140482090 resolvedGuard;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&hCopy, &out2);
        char* resolved = out2;  // src: GUESS (medium) (handle resolved from hCopy)
        resolvedGuard.p = resolved;

        if (resolved) {
            if (resolved != (char*)target) {
                unsigned int res = TESObjectREFR_GetFirstFreeMarkerIndex((long long)ref, target, 0);
                if (res == 0xFFFFFFFF) {
                    changed = true;
                } else {
                    this->currentTargetMarker = res;
                    TESObjectREFR_SetMarkerReserved((long long*)ref, (unsigned char)res, target, 1, 0);
                }
            }
        } else {
            TESObjectREFR_SetMarkerReserved((long long*)ref, this->currentTargetMarker, target, 1, 0);
        }
    }

    ref = (TESObjectREFR*)heldRefGuard.p;
    char* syncTarget = (char*)this->targetWrapperPointer;  // src: GUESS (medium) (object synced with extra data)
    PackageTarget_SetTargType((unsigned char*)syncTarget, (unsigned int)nullptr);
    unsigned int hVal = this->currentTargetObjectHandle;
    PackageTarget_SetTargReferenceHandle(syncTarget, (char*)&hVal);

    if (!changed && ref) {
        int state = this->procedure;
        if (state == 0 || state == 1 || state == 3 || state == 6) {
            BGSProcedureSitSleepExecState_SetExternalTarget((char*)this->procedureExecState, (unsigned long long)(&this->targetWrapper));
        }
    } else {
        this->procedure = -1;
        this->procedureDuration = 0;
        this->currentTargetObjectHandle = (BSUntypedPointerHandle_16_10_hNull);
        this->currentTargetMarker = 0xFF;
        this->shouldPickNewProcedure = 1;
        if (changed) {
            this->nextTimeToScanWorld = (*(float*)&kFloat_NegMax);
        }
    }

    void** locationPtr = (void**)this->location;
    if (locationPtr) {
        if (!((uintptr_t (*)(void**))(*(IAIWorldLocation_vtbl**)locationPtr)->GetWorldSpace)(locationPtr)) {
            void** p28_2 = (void**)this->location;
            if (!((IAIWorldLocation*)p28_2)->GetParentCell()) {
                IAIWorldLocation_Destroy((void**)this->location);
                this->location = nullptr;
            }
        }
    }
}

// sub_1404823e0  name: BGSProcedureSandboxExecState::ScanWorld  // src: FO4_PDB (order: between 140482090 and 140482a80; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1393, here 1127)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404823e0: updates sound/detection event state, queries spatial target handlers, and cleans up handle references
void BGSProcedureSandboxExecState::ScanWorld(Actor* userData /* src: GUESS (low) */, bool forceRecord /* src: GUESS (medium) */) {
    SKD_FN(1404823e0);
    BGSProcedureSandboxExecState* self /* src: GUESS (medium) */ = this;
    Opaque_1404823e0_rec_ptr* rec_ptr = nullptr;
    if (*(void**)&this->potentialTargets != nullptr) {
        BSTArrayHeapAllocator_Deallocate(&self->potentialTargets);
        this->potentialTargets.size = 0;
    }
    *(uint16_t*)&self->chair = 0;

    IAIWorldLocation* obj28 = this->location;
    TESObjectCELL* primaryObj = (TESObjectCELL*)obj28->GetParentCell();  // src: GUESS (low)

    obj28 = this->location;
    TESWorldSpace* altObj = (TESWorldSpace*)((char* (*)(void*))(*(const IAIWorldLocation_vtbl**)obj28)->GetWorldSpace)(obj28);  // src: GUESS (low)

    obj28 = this->location;
    NiPoint3* posData = obj28->GetLocationCoord();  // src: GUESS (low)
    PointCopy pos;
    pos.x = posData->x;
    pos.y = posData->y;
    pos.z = posData->z;

    obj28 = this->location;
    float radius = ((float (*)(void*))(*(const IAIWorldLocation_vtbl**)obj28)->GetRadius)(obj28);
    if (radius <= 0.0f) {
        radius = (*(float*)&fSandBoxSearchRadius);
    }

    RefGuard_1404823e0 ref_main;
    BSPointerHandleManagerInterface_GetSmartPointer(&self->centerRefHandle, &ref_main.p);
    TESObjectREFR* refObj = (TESObjectREFR*)(ref_main.p);  // src: GUESS (medium)
    if (refObj) {
        pos = refObj->data.location;
        primaryObj = refObj->parentCell;
        altObj = refObj->GetWorldSpace();
    }

    if (!primaryObj || (*(char*)&primaryObj->cellFlags & 1) == 0) {
        primaryObj = nullptr;
    }

    RecObj main_rec;
    if (forceRecord) {
        rec_ptr = (Opaque_1404823e0_rec_ptr*)&main_rec.r;
        if (primaryObj) {
            RecTemp tmp1;
            Rec* res = (Rec*)Pathing_MakePathingLocation_d7300(Pathing_pInstance, &tmp1.r, &pos, (char*)primaryObj);
            BSPathingLocation_assign(&main_rec.r, res);
        } else {
            RecTemp tmp2;
            Rec* res = (Rec*)Pathing_MakePathingLocation_d74c0(Pathing_pInstance, &tmp2.r, &pos, (char*)altObj);
            BSPathingLocation_assign(&main_rec.r, res);
        }
    }

    CallbackCtx ctx;
    ctx.a2 = (uint64_t)userData;
    ctx.a1 = (uint64_t)self;
    ctx.radius = radius;
    ctx.rec = rec_ptr;

    if (forceRecord || BGSAIOperationsMeter_CheckPermissionForEnumRefs(((char*)BGSAIOperationsMeter_pInstance))) {
        BGSAIOperationsMeter_LogEnumRefs(((char*)BGSAIOperationsMeter_pInstance));
        float lodBase = AITimer_fTimer;  // src: GUESS (low)
        float rangeMax = fMaxSandboxRescanSeconds;  // src: GUESS (low)
        float rangeMin = fMinSandboxRescanSeconds;  // src: GUESS (low)

        if (ImageSpaceEffectTemporalAA_Render_guard > boot_tls2a08) {
            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                MersenneTwister_ctor((char*)g_MersenneTwister);
                crt_atexit(AtExit_SharedRandomGenerator);
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            }
        }

        unsigned rnd = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFF);
        this->nextTimeToScanWorld = (((rangeMax - rangeMin) * (float)(uint64_t)rnd) * kFloat_2p328306em10 + rangeMin) + lodBase;

        uint32_t flags = this->bitFlag;
        if ((flags >> 3) & 1) {
            sub_140296ed0(pLoadedReferenceCollection, (__int64)&pos, radius, (__int64)BGSProcedureSandboxExecState_EvaluateReferenceforUse, (__int64)&ctx);
            flags = this->bitFlag;
        }
        if ((flags & 0x52) != 0) {
            sub_140296f10(pLoadedReferenceCollection, (long long)&pos, radius, (long long)BGSProcedureSandboxExecState_EvaluateReferenceforUse, (long long)&ctx);
        }
    }

    if ((*(uint8_t*)&self->bitFlag & 1) != 0) {
        HandlePair primaryHandlePair;
        primaryHandlePair.h0 = (BSUntypedPointerHandle_16_10_hNull);
        primaryHandlePair.h1 = 2;
        primaryHandlePair.h2 = 1;
        {
            RefGuard_1404823e0 ref1;
            BSPointerHandleManagerInterface_GetSmartPointer(&primaryHandlePair.h0, &ref1.p);
            if (ref1.p) {
                TESObjectREFR_SetTargeted(ref1.p, true);
            }
        }
        FindOrAppendKeyedElement(&self->potentialTargets, &primaryHandlePair);
    }

    if (((this->bitFlag >> 5) & 1) != 0) {
        HandlePair secondaryHandlePair;
        secondaryHandlePair.h0 = (BSUntypedPointerHandle_16_10_hNull);
        secondaryHandlePair.h1 = 4;
        secondaryHandlePair.h2 = 1;
        {
            RefGuard_1404823e0 ref2;
            BSPointerHandleManagerInterface_GetSmartPointer(&secondaryHandlePair.h0, &ref2.p);
            if (ref2.p) {
                TESObjectREFR_SetTargeted(ref2.p, true);
            }
        }
        FindOrAppendKeyedElement(&self->potentialTargets, &secondaryHandlePair);
    }
}

// sub_140482bc0  name: BGSProcedureSandboxExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureSandboxExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureSandboxExecState)
// BGSProcedureSandboxExecState dtor (deleting when a2&1), derived from IProcedureTreeExecState.
BGSProcedureSandboxExecState* BGSProcedureSandboxExecState::DeletingDtor(unsigned int deleting /* src: GUESS (medium) */) {
    SKD_FN(140482bc0);
    (*(void**)this) = BGSProcedureSandboxExecState_vftable;
    this->ReleaseReservations();  // ReleaseTargetHandle
    if (*(void**)&this->potentialTargets) {
        BSTArrayHeapAllocator_Deallocate(&this->potentialTargets);
        this->potentialTargets.size = 0;
    }
    IProcedureTreeExecState* heldRef = this->procedureExecState;  // src: GUESS (medium) -- object released via vcall 0x28
    if (heldRef) {
        char* keyPtr = (char*)((void* (*)(void*))(*(IProcedureTreeExecState_vtbl**)heldRef)->QType)(heldRef);  // src: GUESS (medium)
        Opaque_140482bc0_mgr* mgr = (Opaque_140482bc0_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        BSTDerivedCreator* entry = (BSTDerivedCreator*)BSTScatterTable_Lookup_5d070((char*)mgr, (unsigned long long*)keyPtr);  // src: GUESS (low)
        if (entry)
            entry->Destroy(heldRef);
    }
    this->procedureExecState = 0;
    IAIWorldLocation* heldTask = this->location;  // src: GUESS (medium) -- object released via vcall 0x98
    if (heldTask) {
        char* taskKey = (char*)((void* (*)(void*))(*(IAIWorldLocation_vtbl**)heldTask)->QType)(heldTask);  // src: GUESS (medium)
        Opaque_140482bc0_mgr2* mgr2 = (Opaque_140482bc0_mgr2*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        BSTDerivedCreator* entry2 = (BSTDerivedCreator*)BSTFactoryManager_GetFactory((char*)mgr2, (unsigned long long*)taskKey);  // src: GUESS (low)
        if (entry2)
            entry2->Destroy(heldTask);
    }
    this->location = 0;
    ((BGSPackageDataPointerTemplate*)&this->targetWrapper)->Destruct_140454360();
    PathingRequest* pathReq = this->pathRequest;  // src: GUESS (medium) -- refcounted, released on last ref
    if (pathReq && _InterlockedExchangeAdd((volatile long*)&pathReq->_refCount, -1) == 1)
        ((PolymorphicObject*)pathReq)->DeletingDtor(1);
    char* lockBase;  // src: GUESS (medium)
    if (*(void**)&this->potentialTargets) {
        BSTArrayHeapAllocator_Deallocate(&this->potentialTargets);
        lockBase = (char*)&this->potentialTargets.size;
        this->potentialTargets.size = 0;
    } else {
        lockBase = (char*)&this->potentialTargets.size;
    }
    BSTArrayBase_dtor_e0ca0(lockBase);
    BSTArrayHeapAllocator_dtor(&this->potentialTargets);
    (*(void**)this) = IProcedureTreeExecState_vftable;
    if (deleting & 1)
        operator_delete_sized(this, 0xb8);
    return this;
}

// sub_14047f8d0  name: BGSProcedureSandboxExecState::SetUpNextActivity  // src: LE_MAP (?SetUpNextActivity@BGSProcedureSandboxExecState@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14047f8d0: updates schedule slot fields (+0x8C, +0x90, +0x94, +0xA0) against current game day/hour.
// Offsets 0x8C-0xA0 fall in padding of BGSProcedureSandboxExecState, so self stays char* with raw offsets.
void BGSProcedureSandboxExecState::SetUpNextActivity() {
    SKD_FN(14047f8d0);
    BGSProcedureSandboxExecState* self = this;
    bool slotEnded = false;  // src: GUESS (low)
    unsigned int curDay = Calendar_GetMidnightsPassed(Calendar_pInstance);  // src: GUESS (medium)
    float curHour = ((float (*)(void* a))Calendar_GetHour)(Calendar_pInstance);  // src: GUESS (medium)
    bool sameDayEnded = false;  // src: GUESS (low)

    if (self->activity != -1) {
        float endHour = self->activityDuration + self->activityStartHour;  // src: GUESS (medium)
        unsigned int endDay = self->activityStartDay;  // src: GUESS (medium)
        while (endHour >= 24.0f) {
            endHour += -24.0f;
            ++endDay;
        }
        if (curDay == endDay) {
            if (curHour < endHour)
                return;
            sameDayEnded = true;
        } else if (curDay < endDay) {
            return;
        }
        slotEnded = sameDayEnded;
    }

    unsigned int day = Calendar_GetMidnightsPassed(Calendar_pInstance);  // src: GUESS (medium)
    float now = ((float (*)(void* a))Calendar_GetHour)(Calendar_pInstance);  // src: GUESS (medium)

    unsigned int fltMaxBits = 0x7F7FFFFF;  // src: GUESS (high)
    float fltMax = *(float*)&fltMaxBits;  // src: GUESS (high)

    float bestDiff = fltMax;  // src: GUESS (medium)
    unsigned int bestDay = 0;  // src: GUESS (medium)
    float slotStart = fltMax;  // src: GUESS (medium)
    float slotDur = fltMax;  // src: GUESS (medium)
    float bestStart = fltMax;  // src: GUESS (medium)
    float bestDur = fltMax;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)
    int bestIdx = -2;  // src: GUESS (medium)

    for (int slot = 0; slot < 4; ++slot) {  // src: GUESS (medium)
        AiFormulas_ComputeRandomSandboxActivityStartAndDuration(slot, &slotStart, &slotDur);
        bool notEnded = (now < (slotDur + slotStart));  // src: GUESS (medium)
        float targetStart;  // src: GUESS (medium)
        if (slotEnded) {
            if (notEnded) {
                if (slot == self->activity)
                    continue;
                targetStart = slotStart;
            } else {
                targetStart = slotStart + 24.0f;
            }
        } else {
            if (notEnded)
                targetStart = slotStart;
            else
                targetStart = slotStart + 24.0f;
        }

        float diff = targetStart - now;  // src: GUESS (medium)
        bool leZero = (diff <= 0.0f);  // src: GUESS (medium)
        if (leZero || diff < bestDiff) {
            bestDay = day + 1;
            bestDiff = diff;
            bestIdx = slot;
            bestStart = slotStart;
            if (notEnded)
                bestDay = day;
            bestDur = slotDur;
            found = true;
            if (leZero)
                break;
        }
    }

    if (found) {
        self->activityStartHour = bestStart;
        self->activityDuration = bestDur;
        self->activity = bestIdx;
        self->activityStartDay = bestDay;
    }
}
