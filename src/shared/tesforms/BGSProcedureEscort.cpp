// BGSProcedureEscort: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureEscort.h
#include "types/IAIWorldLocation.h"
#include "types/BSHandleRefObject.h"
#include "types/Struct_1404655e0.h"
#include "types/Struct_140466c20.h"
#include "types/Actor.h"
#include "types/BGSProcedureEscort.h"
#include <windows.h>
#include "types/AIProcess.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BGSPackageDataLocation.h"
#include "types/Struct_14045c9f0.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/IProcedureTreeExecState.h"
#include "polymorphic_object.h"
#include "types/BSPathingRequest.h"
#include "types/NiPoint3.h"
#include "types/Struct_14045c650.h"
#include "types/PackageProcedureNodeState.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/PathingRequest.h"
#include "types/Pathing.h"
#include "types/TESObjectREFR.h"
#include "types/ActorState.h"
#include "types/TESPackage.h"
#include "global_names.h"  // global names
#include "types/BGSProcedureBase.h"
#include <new>

namespace {
// Struct_ReleaseRef8_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef8_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_p_a0_24: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_24 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_NiRefPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiRefPtr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

// Opaque_1404654d0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404654d0_arg3;

// Opaque_1404654d0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404654d0_arg4;

// Opaque_140466c20_list: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140466c20_list;

namespace {
// Struct_140466c20_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140466c20_v13 {
    unsigned char _pad_0[0x10];
    int limit;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140466c20_v13) == 0x18, "Struct_140466c20_v13 layout");
}

namespace {
// Struct_140466c20_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140466c20_v14 {
    unsigned char _pad_0[0x10];
    float radius;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140466c20_v14) == 0x18, "Struct_140466c20_v14 layout");
}

namespace {
// Struct_140466c20_v33: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140466c20_v33 {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140466c20_v33) == 0x10, "Struct_140466c20_v33 layout");
}

namespace {
// Struct_1404655e0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
namespace {
// the object's own slot 9 (InitExecState), called through its vtable with the exec context
long long CallInitExecState_1404655e0(BGSProcedureEscort* self, void* arContext) {
    return ((long long (*)(void*, void*))((const BGSProcedureEscort_vtbl*)*(void**)self)->InitExecState)(self, arContext);
}
}  // namespace

struct Struct_1404655e0_ctx {
    unsigned char _pad_0[0x8];
    void* location;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404655e0_ctx) == 0x10, "Struct_1404655e0_ctx layout");
}
extern "C" long long* BGSProcedureEscort_InitExecState(BGSProcedureEscort* self /* src: GUESS (high) */, long long** a2 /* src: GUESS (medium) */);  // 1404654d0
struct Struct_14044bcd0;
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(void* self, unsigned index, Struct_14044bcd0* ctx);  // 14045c380
extern "C" void* BGSProcedureEscort_InitFollowers(long long self /* src: GUESS (medium) */, void* a2 /* src: GUESS (low) */);  // 140466c20
extern "C" void BGSProcessContext_SetNodeFailed(char* data /* src: GUESS (low) */);  // 140496600
extern "C" void Actor_IsPathingComplete();  // 1406a6940
extern "C" float DAT_141b5be28;
extern "C" long long BGSVisitProceduresInitActorLocation_SetInitialLocation(void* dst /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */);  // 1404964b0
extern "C" char Actor_CanUseMount(Actor* p);  // 1406acc10
extern "C" char Actor_FindHorsetoRideOnLoad(Actor* p);  // 1406abc90
extern "C" int Actor_GetProcessLevel_af250(void*);  // 1406af250
extern "C" long long BGSProcedureEscort_ProcessHigh(void*, void**);  // 140465810
extern "C" long long BGSProcedureEscort_ProcessLow(void*, void**);  // 1404662f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void* ObjectListIterInterface_Begin(void* self, void* out);  // 140451650
extern "C" void* ObjectListIterInterface_End(void* self, void* out);  // 140451680
extern "C" unsigned BSTArray_push_back_67e70(char* array, unsigned* item);  // 140467e70
extern "C" bool Actor_IsInSittingSleepingState(char* self, char force);  // 140679460
extern "C" unsigned* Actor_GetActorHandle(char* obj, unsigned* out);  // 140687400
extern "C" void AIProcess_SetEscortingPlayer(char* a, unsigned char b);  // 1406e97a0
extern "C" unsigned int DAT_14219e55c;
extern "C" char* DAT_143230778;
extern "C" char* DAT_1431df300;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((void (*)(char*))(*(const BSHandleRefObject_vtbl**)rc)->DeleteThis)(rc);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

struct HandlePair {
    void* a;
    void* b;
};

}
extern "C" char DAT_1418cab40[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_140465730_factoryArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140465730_factoryArg;
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(long long self, long long* key, long long* value);  // 14045c9f0
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void StaticObject_AtExitDtor_8b5b0(void);  // 14178b5b0
extern "C" char DAT_1431ec758[];
extern "C" int DAT_1431ec768;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1420b1368;
extern "C" char DAT_1418cad40[];
namespace {
// Scoped BSFixedString-style temporary; destructor releases the string.
struct StrTmp {
    char* p;
    ~StrTmp() { BSFixedString_Release((clib::BSFixedString*)&p); }
};
}
namespace {
struct Struct_140465810_v34;
}
namespace {
// Struct_140465810_v32: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140465810_v32 {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xE4];
    Struct_140465810_v34* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140465810_v32) == 0x100, "Struct_140465810_v32 layout");
}
namespace {
// Struct_140465810_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140465810_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140465810_unk00) == 0x10, "Struct_140465810_unk00 layout");
}
// Opaque_140465810_v13: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140465810_v13;
// Opaque_140465810_v15: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140465810_v15;
// Opaque_140465810_v35: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140465810_v35;
// Opaque_140465810_v84: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140465810_v84;
// Opaque_140465810_v91: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140465810_v91;
namespace {
// Struct_140465810_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140465810_v19 {
    unsigned char _pad_0[0x10];
    float heightLimit;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140465810_v19) == 0x18, "Struct_140465810_v19 layout");
}
namespace {
// Struct_140465810_v34: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140465810_v34 {
    unsigned char _pad_0[0x20];
    void* package;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140465810_v34) == 0x28, "Struct_140465810_v34 layout");
}
namespace {
// Struct_140465810_v38: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140465810_v38 {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140465810_v38) == 0x10, "Struct_140465810_v38 layout");
}
namespace {
// Struct_140465810_aiData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140465810_aiData {
    Struct_140465810_unk00* unk00;      // 00
    void* location;                        // 08  src: GUESS (medium)
    unsigned char targetHandles[0x10];          // 10  src: GUESS (medium)
    unsigned int targetCount;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* pathingRequest;                        // 28  src: GUESS (low)
    float waitTimer;                        // 30  src: GUESS (medium)
    unsigned char isInitialized;                // 34  src: GUESS (medium)
    unsigned char unk35;                // 35
    unsigned char shouldWait;                // 36  src: GUESS (low)
    unsigned char _pad_37[0x1];
    float targetDistance;                        // 38  src: GUESS (low)
    float minDistance;                        // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140465810_aiData) == 0x40, "Struct_140465810_aiData layout");
}
namespace {
struct Arr {
    unsigned* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1418cad58;
extern "C" float DAT_141b5be44;
extern "C" float DAT_141b5bf14;
extern "C" float DAT_141b5bf68;
extern "C" float DAT_14209fec0;
extern "C" Pathing* DAT_1431df208;
extern "C" void* DAT_1431e7768;
extern "C" int DAT_143230774;
extern "C" float DAT_143275608;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool BGSAIOperationsMeter_CheckAndLogPermissionForPathing(void* self);  // 140447930
extern "C" char BGSProcedureBase_MountOrDismountHorse(char** self, char abMount);  // 14045c650
extern "C" unsigned char ContainsHandle(void* handleArray, void* handle);  // 140467ad0
extern "C" void* BSTSmartPointer_PathingRequest_assign(char** self, PathingRequest* n);  // 140467bc0
extern "C" void** sub_140468130(Arr* arr, void** out, char** ptr);
extern "C" void BGSProcessContext_SetNodeSucceeded(void* self);  // 1404965e0
extern "C" bool TESPackage_GetIsCreated(char* a);  // 140497360
extern "C" int PathingRequestRotate_GetClassType(void);  // 1404f90c0
extern "C" int PathingRequestStopMoving_GetClassType();  // 1404f96b0
extern "C" unsigned char Actor_GetRequiresIdleStop(Actor* self);  // 140673d00
extern "C" char Actor_IsFollowing_9ff80(long long self, Actor* handle);  // 14069ff80
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" char Actor_RequestRotate_a5d60(Actor* self, float* v, float f, void* p);  // 1406a5d60
extern "C" void Actor_ClearLookAtTarget(Actor* self);  // 1406a6c90
extern "C" unsigned short ActorState_GetMoveModeForMaxSpeed(ActorState* self, unsigned int kind);  // 1406e1410
extern "C" void AIProcess_SetCurrentActionComplete(AIProcess* self, char flag);  // 1406e96b0
extern "C" void AIProcess_StopCurrentIdle(long long self, Actor* actor, char instantly);  // 1406f0e30
extern "C" unsigned short AIProcess_CalculateMoveMode(AIProcess* self, long long* param_2, float param_3, float param_4, float param_5, char forceFlag, char param_7);  // 1406f59a0
extern "C" void sub_1406fe770(char* a);
extern "C" void AIProcess_ClearActionHeadtrackTarget(char* a, char* b);  // 1406fe7a0
extern "C" bool AIProcess_ShouldWaitForEscortTarget(AIProcess* self, TESObjectREFR* guide, char* follower, void* a4, float distance, char* isNearlyTooFar, char* isAnswered, void* guidesWay, float* followersWay);  // 140700290
extern "C" char* AIProcess_GetActorPackage(AIProcess* self);  // 1407220d0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
// 1411b6ab0
namespace {
struct ScopedBuf93 {
    unsigned char buf[136];
    __forceinline ScopedBuf93(void* mgr, void* c, void* d, void* e) {
        ((Pathing*)mgr)->MakePathingLocation(buf, c, (TESObjectCELL*)d, (TESWorldSpace*)e);
    }
    __forceinline ~ScopedBuf93() {
        BSPathingLocation_dtor_b6ab0(buf);
    }
};

__forceinline void ReleaseRef8(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseRef8_a0*)p)->unk08[0], -1) == 1) {
        ((PolymorphicObject*)p)->DeletingDtor(1);
    }
}

__forceinline void ReleaseHandleRef(char* p) {
    if (p) {
        char* sub = (char*)&((Struct_ReleaseRef8_a0*)p)->unk20[0];
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)sub)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)sub)->DeleteThis();
        }
    }
}
}
namespace {
// Struct_1404662f0_v57: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404662f0_v57 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404662f0_v57) == 0xC, "Struct_1404662f0_v57 layout");
}
namespace {
// Struct_1404662f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404662f0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404662f0_unk00) == 0x10, "Struct_1404662f0_unk00 layout");
}
namespace {
// Struct_1404662f0_v53: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404662f0_v53 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0xB2];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short searchFlags;               // BA  src: GUESS (medium)
    unsigned char _pad_BC[0x14];
    unsigned int actorFlags;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404662f0_v53) == 0xD4, "Struct_1404662f0_v53 layout");
}
struct Pathing;
namespace {
// Struct_1404662f0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404662f0_v11 {
    unsigned char _pad_0[0x10];
    float floatSetting;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404662f0_v11) == 0x18, "Struct_1404662f0_v11 layout");
}
namespace {
// Struct_1404662f0_v36: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404662f0_v36 {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1404662f0_v36) == 0x10, "Struct_1404662f0_v36 layout");
}
namespace {
// Struct_1404662f0_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404662f0_state {
    Struct_1404662f0_unk00* unk00;      // 00
    void* iaiWorldLocation;                        // 08  src: GUESS (low)
    unsigned char targetHandles[0x10];          // 10  src: GUESS (medium)
    unsigned int targetCount;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* request;                        // 28  src: GUESS (low)
    float fAIEscortStartStopDelayTime;                        // 30  src: GUESS (low)
    unsigned char isInitialized;                // 34  src: GUESS (medium)
    unsigned char unk35;                // 35
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_1404662f0_state) == 0x38, "Struct_1404662f0_state layout");
}
namespace {
typedef void Self;
typedef void T;
}
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, Actor* key);  // 1404d71a0
extern "C" void* Pathing_MakePathingLocation_d75a0(void* a, void* out, void* c, void* d, void* e);  // 1404d75a0
extern "C" void* PathingRequest_ctor_e3260(void** self);  // 1404e3260
extern "C" void Actor_StopMoving(long long self, float delta, void* p3, void* p4);  // 1406a6050
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {

typedef void (*Call6a6050Fn)(long long, float);
typedef bool (*Call6a6940Fn)(void*);

struct NiRefPtr {
    char* p;
    __forceinline NiRefPtr() : p(nullptr) {}
    __forceinline explicit NiRefPtr(char* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_24*)ptr)->unk08[0]);
        }
    }
    __forceinline ~NiRefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_NiRefPtr_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct RefrPtr {
    char* p;
    __forceinline RefrPtr() : p(nullptr) {}
    __forceinline ~RefrPtr() {
        if (p) {
            char* refObj = (char*)&((Struct_NiRefPtr_p*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

struct BoundObj104 {
    char data[104];
    __forceinline BoundObj104(void* mgr, char* key) {
        Pathing_MakePathingLocation_d71a0(mgr, this, (Actor*)key);
    }
    __forceinline ~BoundObj104() {
        BSPathingLocation_dtor_b6ab0(this);
    }
};

struct BoundObj48 {
    char data[48];
    __forceinline BoundObj48(void* mgr, void* c, void* d, void* e) {
        Pathing_MakePathingLocation_d75a0(mgr, this, c, d, e);
    }
    __forceinline ~BoundObj48() {
        BSPathingLocation_dtor_b6ab0(this);
    }
};

struct AllocObj100 {
    char data[0x100];
    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*) noexcept {}
    __forceinline AllocObj100() {
        PathingRequest_ctor_e3260((void**)this);
    }
};

}

// sub_1404654d0  name: BGSProcedureEscort::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureEscort@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureEscort)
// sub_1404654d0: conditional init/dispatch on a2 object (flag at +0x34, state at +0x35), tail-calls helpers
long long* BGSProcedureEscort::InitExecState(long long** arContext /* name src: FO4_PDB */) {
    SKD_FN(1404654d0);
    long long* result = *arContext;  // src: GUESS (medium) (returned unless tail-called)
    Actor* actor = (Actor*)(**arContext);  // src: GUESS (medium) (first element of a2)
    if (actor->currentProcess) {
        Struct_140466c20* state = (Struct_140466c20*)arContext[1];  // src: GUESS (low) (flag at +0x34, state at +0x35)
        if (!state->unk34) {
            IAIWorldLocation* subObj = (IAIWorldLocation*)state->execState;  // src: GUESS (low) (sub-object at +0x8)
            if ((subObj && subObj->IsValid()) || (this->AllocateLocation((Struct_1404696e0*)arContext, 2u, (s64*)&state->execState),
                                                  state->execState != nullptr &&
                                                      ((IAIWorldLocation*)state->execState)->IsValid())) {
                char* hit = (char*)BGSProcedureBase_ParameterArray_GetParam((void*)&this->parameters.data, 7u, (Struct_14044bcd0*)(*arContext)[2]);  // src: GUESS (low)
                bool stateFlag;  // src: GUESS (low) (stored to state+0x35)
                if (hit)
                    stateFlag = (hit[8] & 2) != 0;
                else
                    stateFlag = true;
                state->unk35 = stateFlag;
                result = (long long*)BGSProcedureEscort_InitFollowers((long long)this, arContext);
                bool stageZero = state->followerCount == 0;  // src: GUESS (low) (zero-check on state+0x20)
                state->unk34 = 1;
                if (stageZero) {
                    BGSProcessContext_SetNodeFailed((char*)arContext);
                    return result;
                }
            } else {
                BGSProcessContext_SetNodeFailed((char*)arContext);
                result = (long long*)(long long)((char (*)(long long))Actor_IsPathingComplete)((long long)actor);
                if (!(char)(long long)result) {
                    Opaque_1404654d0_arg3* arg3;  // src: GUESS (low) (uninitialised argument passed through)
                    Opaque_1404654d0_arg4* arg4;  // src: GUESS (low) (uninitialised argument passed through)
                    actor->StopMoving(kFloat_1_copy10, (Opaque_1406a6050_arg3*)arg3, (Opaque_1406a6050_arg4*)arg4);  // Actor::StopMoving
                    return result;
                }
            }
        }
    }
    return result;
}

// sub_1404655e0  name: BGSProcedureEscort::InitActorLocation  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of IProcedure; the LE vtable of the class has the same number of slots and this function there; 18 of 18 other sourced functions in this slot have the name)
// body: MUDCRAB (unmapped/support/Function_4655e0.cpp)
void BGSProcedureEscort::InitActorLocation(Struct_1404655e0* arContext /* name src: FO4_PDB */, void* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(1404655e0);
    Struct_1404655e0_ctx* ctx = (Struct_1404655e0_ctx*)arContext->execState;  // src: GUESS (low)
    // Fall back to the class's own vf9 handler when there is no target or it declines.
    if (!ctx->location || !(*(char (**)(void*))(*(char**)ctx->location + 0x90))(ctx->location))
        (*(void (**)(void*, void*))(*(char**)this + 0x48))(this, arContext);  // vf9: InitExecState
    if (ctx->location && (*(char (**)(void*))(*(char**)ctx->location + 0x90))(ctx->location))
        BGSVisitProceduresInitActorLocation_SetInitialLocation(arVisitor, ctx->location);
}

namespace {
// the parts of the process context that this function reads
struct ProcessParams_140465660 {
    void* rProcessingActor;  // 00
    unsigned char _pad_08[8];
    void* PackageData;  // 10
};
struct ProcessContext_140465660 {
    ProcessParams_140465660* rParams;  // 00
};
}

// sub_140465660  name: BGSProcedureEscort::InitActorAnimPose  // src: LE_MAP (?InitActorAnimPose@BGSProcedureEscort@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xb of BGSProcedureEscort)
// Lookup record via sub_14045c380(this+8, 6, (*a2)[2]); if flag bit set, call acc10 then tail-call abc90 on **a2.
// body: MUDCRAB (unmapped/support/BGSProcedureEscort_465660.cpp)
char BGSProcedureEscort::InitActorAnimPose(void** arContext /* name src: FO4_PDB */) {
    SKD_FN(140465660);
    ProcessContext_140465660* ctx = (ProcessContext_140465660*)arContext;
    void* packageData = ctx->rParams->PackageData;
    char* record = (char*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 6, (Struct_14044bcd0*)packageData);  // src: GUESS (medium)
    char result = 0;  // src: GUESS (high)
    if (record) {
        // flag byte at record+8; bit 0 of (flags >> 1) gates the target handling
        result = (unsigned char)record[8] >> 1;
        if (result & 1) {
            Actor* target = (Actor*)ctx->rParams->rProcessingActor;  // src: GUESS (low)
            result = Actor_CanUseMount(target);
            if (result)
                result = Actor_FindHorsetoRideOnLoad(target);
        }
    }
    return result;
}

// sub_1404656c0  name: BGSProcedureEscort::Process  // src: LE_MAP (?Process@BGSProcedureEscort@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureEscort)
// sub_1404656c0: dispatch on sub_1406af250(**a2): 0 -> sub_140465810, 1..3 -> sub_1404662f0, else return v-1
long long BGSProcedureEscort::Process(void** arContext /* name src: FO4_PDB */) {
    SKD_FN(1404656c0);
    int kind = Actor_GetProcessLevel_af250(*(void**)*arContext);  // src: GUESS (medium) dispatch selector
    if (!kind)
        return BGSProcedureEscort_ProcessHigh(this, arContext);
    unsigned idx = kind - 1;  // src: GUESS (medium) kind shifted so 1..3 map to 0..2
    if (idx <= 2)
        return BGSProcedureEscort_ProcessLow(this, arContext);
    return idx;
}

// sub_140466c20  name: BGSProcedureEscort::InitFollowers  // src: FO4_PDB (order: between 140465730 and 140467090; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1160, here 1122)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140466c20: processes actor package target list or single target and dispatches package actions
void BGSProcedureEscort::InitFollowers(char*** pkgData /* src: GUESS (low) */) {
    SKD_FN(140466c20);
    BGSProcedureEscort* escort = this;
    Actor* actor /* src: GUESS (medium) */ = (Actor*)(**pkgData);
    if ((int)actor->Actor::GetProcessLevel() > 1) {
        (*(void(__fastcall**)(char*, unsigned long long))(*(void***)(&static_cast<ActorState&>(*actor)) + 0x14))((char*)&static_cast<ActorState&>(*actor), 0);
    } else {
        unsigned int flags /* src: GUESS (low) */ = actor->actorState1.lifeState;
        if (Actor_IsInSittingSleepingState((char*)actor, 0)) {
            actor->InitiateGetUpPackage();
            escort = this;
        } else {
            if ((flags & 0x3C000) != 0)
                return;
            escort = this;
        }
    }

    AIProcess* currentProcess = (AIProcess*)(*(char**)&actor->currentProcess);
    if (!currentProcess)
        return;

    long long pathData /* src: GUESS (low) */ = (long long)currentProcess->GetPackageThatIsRunning();
    Struct_140466c20* listData /* src: GUESS (low) */ = (Struct_140466c20*)(pkgData[1]);
    char* inputs = (char*)&escort->parameters;
    char* targetSlot = (char*)BGSProcedureBase_ParameterArray_GetParam(inputs, 0, (Struct_14044bcd0*)(*pkgData)[2]);
    char* targetLocation = targetSlot ? (targetSlot - 8) : nullptr;
    int limit /* src: GUESS (low) */ = 1;
    Struct_140466c20_v13* limitInput = (Struct_140466c20_v13*)BGSProcedureBase_ParameterArray_GetParam(inputs, 1u, (Struct_14044bcd0*)(*pkgData)[2]);

    float radiusA /* src: GUESS (low) */;
    Struct_140466c20_v14* radiusInput = (Struct_140466c20_v14*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 4u, (Struct_14044bcd0*)(*pkgData)[2]);
    if (radiusInput) {
        radiusA = radiusInput->radius;
    } else {
        radiusA = (*(float(__fastcall**)(void*))(*(void***)listData->execState + 0xA))(listData->execState);
    }

    float radiusB /* src: GUESS (low) */;
    Struct_140466c20_v14* heightInput = (Struct_140466c20_v14*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 5u, (Struct_14044bcd0*)(*pkgData)[2]);
    if (heightInput) {
        radiusB = heightInput->radius;
    } else {
        radiusB = (*(float(__fastcall**)(void*))(*(void***)listData->execState + 0xA))(listData->execState) + 100.0f;
    }

    if (limitInput)
        limit = limitInput->limit;
    int remaining /* src: GUESS (medium) */ = limit - listData->followerCount;
    unsigned int lastHandle /* src: GUESS (low) */ = BSUntypedPointerHandle_16_10_hNull;

    HandlePair pairBuf /* src: GUESS (low) */;
    pairBuf.a = actor;
    pairBuf.b = (*pkgData)[1];

    Opaque_140466c20_list* list /* src: GUESS (medium) */ = (Opaque_140466c20_list*)(*(void*(__fastcall**)(char*))(*(void***)targetLocation + 0xB))(targetLocation);
    if (list) {
        char* begin /* src: GUESS (medium) */;
        char* end /* src: GUESS (medium) */;
        ObjectListIterInterface_Begin(list, &begin);
        ObjectListIterInterface_End(list, &end);
        for (char* it /* src: GUESS (medium) */ = begin; it != end; it = begin) {
            if (remaining <= 0)
                break;
            unsigned int handle /* src: GUESS (medium) */;
            (*(void(__fastcall**)(char*, unsigned int*, HandlePair*))(*(void***)it + 4))(it, &handle, &pairBuf);
            {
                RefGuard g;
                BSPointerHandleManagerInterface_GetSmartPointer(&handle, &g.p);
                char* refr /* src: GUESS (medium) */ = g.p;
                if (refr) {
                    TESForm* target /* src: GUESS (medium) */ = (TESForm*)((refr[0x1A] == 0x3E) ? refr : nullptr);
                    if (target && (target->formFlags & 0x820) == 0 && ((char*)target) != (char*)actor) {
                        unsigned int idx = 0xFFFFFFFF;
                        unsigned int n = listData->followerCount;
                        unsigned int j = 0;
                        if (n) {
                            do {
                                if (idx != 0xFFFFFFFF)
                                    break;
                                if (((unsigned int*)(listData->followerHandles))[j] == handle)
                                    idx = j;
                                ++j;
                            } while (j < n);
                        }
                        if (idx == 0xFFFFFFFF) {
                            unsigned int v46;
                            unsigned int* key /* src: GUESS (low) */ = Actor_GetActorHandle((char*)target, &v46);
                            BSTArray_push_back_67e70((char*)&listData->followerHandles, key);
                            --remaining;
                            if (refr == g_pPlayer) {
                                lastHandle = handle;
                                AIProcess_SetEscortingPlayer((char*)currentProcess, 1);
                            } else {
                                char* followSlot = (char*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 2u, (Struct_14044bcd0*)(*pkgData)[2]);
                                BGSPackageDataLocation* followLocation = (BGSPackageDataLocation*)(followSlot ? (followSlot - 8) : nullptr);
                                Struct_140466c20_v33* mountInput = (Struct_140466c20_v33*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 6u, (Struct_14044bcd0*)(*pkgData)[2]);
                                unsigned char flag /* src: GUESS (low) */ = mountInput ? ((mountInput->flags >> 1) & 1) : 0;
                                this->CreateFollower((Actor*)target, actor, followLocation, (TESPackage*)pathData, radiusA, radiusB, flag);
                                if (lastHandle == BSUntypedPointerHandle_16_10_hNull)
                                    lastHandle = handle;
                            }
                        }
                    }
                }
            }
            begin += 0x30;
        }
    } else {
        HandlePair pairSingle /* src: GUESS (low) */;
        pairSingle.a = actor;
        pairSingle.b = (*pkgData)[1];
        unsigned int handleSingle /* src: GUESS (medium) */;
        (*(void(__fastcall**)(char*, unsigned int*, HandlePair*))(*(void***)targetLocation + 4))(targetLocation, &handleSingle, &pairSingle);
        {
            RefGuard g;
            BSPointerHandleManagerInterface_GetSmartPointer(&handleSingle, &g.p);
            char* refr /* src: GUESS (medium) */ = g.p;
            if (refr) {
                char* targetBase /* src: GUESS (medium) */ = (refr[0x1A] == 0x3E) ? refr : nullptr;
                if (targetBase) {
                    unsigned int v47;
                    unsigned int* key /* src: GUESS (low) */ = Actor_GetActorHandle(targetBase, &v47);
                    BSTArray_push_back_67e70((char*)&listData->followerHandles, key);
                    unsigned int v41 = handleSingle;
                    currentProcess->SetTarget(actor, &v41);
                    if (targetBase == TESObjectREFR_pPlayerRefr) {
                        AIProcess_SetEscortingPlayer((char*)currentProcess, 1);
                    }
                }
            }
        }
    }
}

// sub_140467d30  name: BGSProcedureEscort::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureEscort@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureEscort)
// sub_140467d30: BGSProcedureEscort scalar deleting destructor (vptr set, base dtor, optional free of 0x38 bytes)
BGSProcedureEscort* BGSProcedureEscort::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140467d30);
    *((void**)this) = BGSProcedureEscort_vftable;
    this->Destruct();
    // bit 0 requests freeing the 0x38-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140465730  name: BGSProcedureEscort::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureEscort@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// AutoRegisterCreator<BGSProcedureEscort> static-init thunk: one-time registration of the "Escort" procedure factory.
// static
void BGSProcedureEscort::InitSDM() {
    SKD_FN(140465730);
    {
        StrTmp t;
        char* escortName = (char*)BSFixedString_ctor_b0f90(&t.p, "Escort");  // src: GUESS (medium)
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureEscortParamTypes_ProcedureTypeName, escortName);
    }
    unsigned tlsSlot = g_tls_index;  // src: GUESS (low)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (low)
    int tlsValue = tlsBlock->initThreadEpoch;  // src: GUESS (low)
    if (BGSProcedureEscort_InitSDM_guard > tlsValue) {
        // guard lock: only the thread that sees -1 performs the registration
        crt_Init_thread_header(&BGSProcedureEscort_InitSDM_guard);
        if (BGSProcedureEscort_InitSDM_guard == -1) {
            Opaque_140465730_factoryArg* factoryArg = (Opaque_140465730_factoryArg*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_7;  // src: GUESS (low)
            Struct_14045c9f0* factory = (Struct_14045c9f0*)((char*)ProcedureFactory_GetSingleton() + 8);  // src: GUESS (medium)
            BSTScatterTable_InsertOrAssign_5c9f0((long long)factory, (long long*)BGSProcedureTyped_BGSProcedureBase_kProcedureEscortParamTypes_ProcedureTypeName, (long long*)&factoryArg);
            g_AutoRegisterFactory_BSFixedString_IProcedure_256_7 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_7;
            crt_atexit(StaticObject_AtExitDtor_8b5b0);
            crt_Init_thread_footer(&BGSProcedureEscort_InitSDM_guard);
        }
    }
}

// sub_140465810  name: BGSProcedureEscort::ProcessHigh  // src: FO4_PDB (order: between 140465730 and 1404662f0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 4080, here 2776)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140465810: AI combat target evaluation and detection state update
void BGSProcedureEscort::ProcessHigh(char*** targets /* src: GUESS (medium) */) {
    SKD_FN(140465810);
    Actor* actor = (Actor*)(**targets);  // src: GUESS (medium)
    Struct_140465810_aiData* aiData = (Struct_140465810_aiData*)targets[1];  // src: GUESS (medium)
    unsigned int actorFlagsC8 = actor->actorState1.lifeState;  // src: GUESS (low)

    if (((bool (*)(Actor* self, char force))Actor_IsInSittingSleepingState)(actor, 0)) {
        actor->InitiateGetUpPackage();
    } else if ((actorFlagsC8 & 0x3C000) != 0) {
        return;
    }

    float timer = aiData->waitTimer;  // src: GUESS (medium)
    if (timer > 0.0f) {
        aiData->waitTimer = timer - appTimer_2;
        return;
    }

    AIProcess* process = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
    if (!process) {
        return;
    }

    TESPackage* procId = process->GetPackageThatIsRunning();  // src: GUESS (low)
    PackageProcedureNodeState* procState = (PackageProcedureNodeState*)AIProcess_GetActorPackage(process);  // src: GUESS (low)

    char* prevTarget = nullptr;  // src: GUESS (medium)
    Actor_GetCurrentPathingRequest(actor, &prevTarget);
    bool targetChanged = (prevTarget != (char*)aiData->pathingRequest);  // src: GUESS (medium)

    if (!aiData->isInitialized) {
        ((void (*)(void*, void*))(*(BGSProcedureEscort_vtbl**)this)->InitExecState)(this, targets);
    }

    IAIWorldLocation* controller = (IAIWorldLocation*)aiData->location;  // src: GUESS (medium)
    if (!controller || !((bool (*)(void*))(*(IAIWorldLocation_vtbl**)controller)->IsValid)(controller) || !aiData->isInitialized || !aiData->targetCount) {
        ((void (*)(char* a))BGSProcessContext_SetNodeFailed)((char*)targets);
        if (!((bool (*)(Actor* a1))Actor_IsPathingComplete)(actor)) {
            if (prevTarget == (char*)aiData->pathingRequest) {
                actor->StopMoving(kFloat_1_copy10, nullptr, nullptr);
            }
        }
        ReleaseRef8(prevTarget);
        return;
    }

    sub_1406fe770((char*)process);
    AIProcess_ClearActionHeadtrackTarget((char*)process, nullptr);
    Actor_ClearLookAtTarget(actor);

    char foundFlag = 0;  // src: GUESS (low)
    Pathing* mgr = Pathing_pInstance;
    IAIWorldLocation* unk08 = (IAIWorldLocation*)aiData->location;
    Opaque_140465810_v15* targetWorldSpace = (Opaque_140465810_v15*)((void* (*)(void*))(*(IAIWorldLocation_vtbl**)unk08)->GetWorldSpace)(unk08);
    Opaque_140465810_v13* targetCell = (Opaque_140465810_v13*)unk08->GetParentCell();
    NiPoint3* point = unk08->GetLocationCoord();

    {
        ScopedBuf93 scopedBuf((void*)mgr, (void*)point, (void*)targetCell, (void*)targetWorldSpace);

        char*** targetCtx = targets;
        char* inputs = (char*)&this->parameters;

        Struct_140465810_v19* indexedEntryResolved = (Struct_140465810_v19*)((char* (*)(void* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(inputs, 3u, (*targetCtx)[2]);
        float waitRange = indexedEntryResolved ? indexedEntryResolved->heightLimit : 0.0f;

        Struct_140465810_v19* radiusInput = (Struct_140465810_v19*)((char* (*)(void* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(inputs, 4u, (*targetCtx)[2]);
        float unk10;
        if (radiusInput) {
            unk10 = radiusInput->heightLimit;
        } else {
            char* c = (char*)aiData->location;
            unk10 = ((float (*)(void*))(*(const IAIWorldLocation_vtbl**)c)->GetRadius)(c);
        }

        Struct_140465810_v19* heightInput = (Struct_140465810_v19*)((char* (*)(void* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(inputs, 5u, (*targetCtx)[2]);
        float heightLimit;
        if (heightInput) {
            heightLimit = heightInput->heightLimit;
        } else {
            char* c = (char*)aiData->location;
            heightLimit = ((float (*)(void*))(*(const IAIWorldLocation_vtbl**)c)->GetRadius)(c) + kFloat_100;
        }

        float unk3C = kFloat_Max;
        bool updated_min = false;

        Arr* array = (Arr*)&aiData->targetHandles;
        unsigned int size = array->size;
        unsigned* cursor = size ? array->data : nullptr;
        unsigned* handlesEnd = size ? (array->data + size) : nullptr;

        if (cursor != handlesEnd) {
            do {
                char* v76 = nullptr;
                BSPointerHandleManagerInterface_GetSmartPointer_8ff80(cursor, &v76);
                Struct_140465810_v32* object = (Struct_140465810_v32*)v76;
                if (object) {
                    if (((object->formFlags >> 11) & 1) == 0) {
                        if ((char*)object != TESObjectREFR_pPlayerRefr) {
                            Struct_140465810_v34* unkF8 = object->currentProcess;
                            Opaque_140465810_v35* followPackage = (Opaque_140465810_v35*)(unkF8 ? (char*)unkF8->package : nullptr);
                            if (!unkF8 || !followPackage || !TESPackage_GetIsCreated((char*)followPackage) || !Actor_IsFollowing_9ff80((long long)object, actor)) {
                                char* packageSlot = ((char* (*)(void* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(&this->parameters, 2u, (*targetCtx)[2]);
                                BGSPackageDataLocation* packageDataLocation = (BGSPackageDataLocation*)(packageSlot ? (packageSlot - 8) : nullptr);
                                Struct_140465810_v38* mountInput = (Struct_140465810_v38*)((char* (*)(void* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(&this->parameters, 6u, (*targets)[2]);
                                unsigned char flag38 = mountInput ? ((mountInput->flags >> 1) & 1) : 0;
                                this->CreateFollower((Actor*)object, actor, packageDataLocation, procId, unk10, heightLimit, flag38);
                                targetCtx = targets;
                            }
                        }

                        unsigned int flt_max_bits = 0x7F7FFFFF;
                        float candidateDist = *(float*)&flt_max_bits;
                        char wasUpdated = 0;
                        bool shouldWait = AIProcess_ShouldWaitForEscortTarget(process, actor, (char*)object, scopedBuf.buf, waitRange, &foundFlag, &wasUpdated, &aiData->targetDistance, &candidateDist);
                        if (wasUpdated) {
                            updated_min = true;
                            unk3C = (candidateDist < unk3C) ? candidateDist : unk3C;
                            aiData->shouldWait = shouldWait;
                        }

                        PathingRequest* pathingRequest = nullptr;
                        Actor_GetCurrentPathingRequest(actor, &pathingRequest);
                        BSTSmartPointer_PathingRequest_assign((char**)&aiData->pathingRequest, pathingRequest);
                        if (pathingRequest) {
                            ReleaseRef8((char*)pathingRequest);
                            object = (Struct_140465810_v32*)v76;
                        }
                    }
                    ++cursor;
                } else {
                    Opaque_140465810_v84* handleSlot = (Opaque_140465810_v84*)cursor;
                    Opaque_140465810_v91* newSlot = nullptr;
                    cursor = (unsigned*)*sub_140468130(array, (void**)&newSlot, (char**)&handleSlot);
                    unsigned int reloadedSize = array->size;
                    handlesEnd = reloadedSize ? (array->data + reloadedSize) : nullptr;
                }

                ReleaseHandleRef((char*)object);
            } while (cursor != handlesEnd);

            if (updated_min) {
                aiData->minDistance = unk3C;
                aiData->waitTimer = fAIEscortStartStopDelayTime;
            }
        }

        IAIWorldLocation* c5_1 = (IAIWorldLocation*)aiData->location;
        if (c5_1->IsRefAt(actor)) {
            if (!aiData->shouldWait) {
                Struct_14045c650* ctxState = (Struct_14045c650*)*targetCtx;
                void* cleanupPair[2];
                cleanupPair[0] = ctxState->actor;
                cleanupPair[1] = ctxState->unk18;
                ((void (*)(void*, void*))(*(const IProcedureTreeExecState_vtbl**)aiData)->CleanUp)(aiData, cleanupPair);  // class: GUESS (confidence: medium) (read, not recorded)
                AIProcess_SetCurrentActionComplete(process, 1);
                BGSProcessContext_SetNodeSucceeded(targetCtx);
            }
        } else {
            if (Actor_GetRequiresIdleStop(actor)) {
                AIProcess_StopCurrentIdle((long long)actor->currentProcess, actor, 0);
            }

            if (aiData->shouldWait) {
                if (actor->IsPathing()) {
                    char* c5_5 = (char*)aiData->pathingRequest;
                    int requestType = ((PathingRequest*)c5_5)->GetType();  // class: GUESS (confidence: medium) (read, not recorded)
                    if (requestType != PathingRequestStopMoving_GetClassType() && requestType != PathingRequestRotate_GetClassType()) {
                        actor->StopMoving(kFloat_1_copy10, nullptr, nullptr);
                    }
                } else if (((bool (*)(Actor* a1))Actor_IsPathingComplete)(actor) && array->size > 0) {
                    TESObjectREFR* refr = nullptr;
                    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(array->data, (char**)&refr);
                    TESObjectREFR* leaderRef = refr;
                    if (leaderRef) {
                        PathingRequest* pathingRequest = nullptr;
                        float leaderPos[4];
                        leaderPos[0] = leaderRef->data.location.x;
                        leaderPos[1] = leaderRef->data.location.y;
                        leaderPos[2] = leaderRef->data.location.z;
                        Actor_RequestRotate_a5d60(actor, leaderPos, kFloat_0p08726647, &pathingRequest);
                        BSTSmartPointer_PathingRequest_assign((char**)&aiData->pathingRequest, pathingRequest);
                        if (pathingRequest) {
                            ReleaseRef8((char*)pathingRequest);
                            leaderRef = refr;
                        }
                    }
                    ReleaseHandleRef((char*)leaderRef);
                }

                aiData->waitTimer = fAIEscortStartStopDelayTime;
                PathingRequest* requestNow = nullptr;
                Actor_GetCurrentPathingRequest(actor, &requestNow);
                BSTSmartPointer_PathingRequest_assign((char**)&aiData->pathingRequest, requestNow);
                ReleaseRef8((char*)requestNow);
            } else {
                unsigned char containsHandle = ContainsHandle(array, &hPlayer);
                AIProcess_SetEscortingPlayer((char*)process, containsHandle);

                Struct_140465810_v19* speedInput = (Struct_140465810_v19*)((char* (*)(void* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(&this->parameters, 8u, (*targetCtx)[2]);
                float maxSpeed = speedInput ? speedInput->heightLimit : kFloat_250;

                bool shouldRun = containsHandle && ((maxSpeed + aiData->minDistance) < aiData->targetDistance);

                IAIWorldLocation* c_sub = (IAIWorldLocation*)aiData->location;
                float moveRadius = ((float (*)(void*))(*(IAIWorldLocation_vtbl**)c_sub)->GetRadius)(c_sub);
                unsigned int collisionResponse = AIProcess_CalculateMoveMode(process, (long long*)actor, 0.0f, moveRadius, moveRadius * kFloat_2_copy2, 0, 0);

                if (shouldRun) {
                    collisionResponse = (collisionResponse & ~0x40u) | 0x80u;
                } else if (foundFlag) {
                    collisionResponse = (collisionResponse & ~0x80u) | 0x40u;
                } else if (procState && ((procState->stateId >> 13) & 1) != 0) {
                    collisionResponse = ActorState_GetMoveModeForMaxSpeed(&static_cast<ActorState&>(*actor), procState->stateFlags);
                } else if (((actor->actorState2.weaponState >> 1) & 1) != 0) {
                    collisionResponse = (collisionResponse & ~0x40u) | 0x80u;
                }

                process->SetActorsAnimation(actor, collisionResponse, 0);

                if (targetChanged || !actor->IsPathing()) {
                    if (((bool (*)(Actor* self, char force))Actor_IsInSittingSleepingState)(actor, 0)) {
                        actor->InitiateGetUpPackage();
                    } else if (!aiData->shouldWait) {
                        Struct_140465810_v38* mountFlagInput = (Struct_140465810_v38*)((char* (*)(void* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(&this->parameters, 6u, (*targetCtx)[2]);
                        char mountFlag = (mountFlagInput && ((mountFlagInput->flags >> 1) & 1) != 0) ? 1 : 0;
                        if (!BGSProcedureBase_MountOrDismountHorse((char**)targetCtx, mountFlag) && BGSAIOperationsMeter_CheckAndLogPermissionForPathing(BGSAIOperationsMeter_pInstance)) {
                            unsigned int* tls_slot = &core1_tlsAllocTag;
                            unsigned int old_tag = *tls_slot;
                            *tls_slot = 0x4E;

                            PathingRequest* mem = (PathingRequest*)MemoryManager_Allocate_0b9f0(0x100);
                            PathingRequest* pathingRequest = (PathingRequest*)(mem ? (char*)mem->Construct_1404e3260() : nullptr);
                            if (pathingRequest) {
                                _InterlockedIncrement((volatile long*)&pathingRequest->_refCount);
                            }
                            BSPathingRequest* builtRequest = pathingRequest;
                            if (pathingRequest) {
                                _InterlockedIncrement((volatile long*)&pathingRequest->_refCount);
                            }

                            IAIWorldLocation* iaiWorldLocation = (IAIWorldLocation*)aiData->location;
                            float requestRadius = ((float (*)(void*))(*(IAIWorldLocation_vtbl**)iaiWorldLocation)->GetRadius)(iaiWorldLocation);
                            TESForm* form = (TESForm*)((void* (*)(void*))(*(IAIWorldLocation_vtbl**)iaiWorldLocation)->GetWorldSpace)(iaiWorldLocation);
                            TESObjectCELL* cell = (TESObjectCELL*)iaiWorldLocation->GetParentCell();
                            NiPoint3* requestPoint = iaiWorldLocation->GetLocationCoord();

                            actor->BuildRequest(&builtRequest, requestPoint, cell, form, requestRadius, nullptr);
                            ReleaseRef8((char*)builtRequest);

                            if (containsHandle) {
                                pathingRequest->actorAttributes.data |= 0x80u;
                            } else {
                                pathingRequest->actorAttributes.data &= ~0x80u;
                            }

                            if (aiData->unk35) {
                                pathingRequest->searchParameters.flags |= 8u;
                            } else {
                                pathingRequest->searchParameters.flags &= ~8u;
                            }

                            BSPathingRequest* goalRequest = pathingRequest;
                            _InterlockedIncrement((volatile long*)&pathingRequest->_refCount);
                            Actor_SetPathfindingGoal_a56b0(actor, (char**)&goalRequest);
                            ReleaseRef8((char*)goalRequest);

                            aiData->waitTimer = fAIEscortStartStopDelayTime;

                            char* currentReq = nullptr;
                            Actor_GetCurrentPathingRequest(actor, &currentReq);
                            if ((char*)pathingRequest == currentReq) {
                                char* unk28 = (char*)aiData->pathingRequest;
                                if ((char*)pathingRequest != unk28) {
                                    _InterlockedIncrement((volatile long*)&pathingRequest->_refCount);
                                    aiData->pathingRequest = pathingRequest;
                                    ReleaseRef8(unk28);
                                }
                            }
                            ReleaseRef8(currentReq);
                            ReleaseRef8((char*)pathingRequest);

                            *tls_slot = old_tag;
                        }
                    }
                }
            }
        }
    }

    ReleaseRef8(prevTarget);
}

// sub_1404662f0  name: BGSProcedureEscort::ProcessLow  // src: FO4_PDB (order: between 140465730 and 140466c20; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2468, here 2337)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_1404662f0 (SkyrimSE.exe 1.7.104.0)
void BGSProcedureEscort::ProcessLow(char*** object /* src: GUESS (low) */) {
    SKD_FN(1404662f0);
    Actor* actor = (Actor*)(**object);  // src: GUESS (medium)
    AIProcess* process = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
    if (!process) {
        return;
    }

    TESPackage* currentPackage = process->GetPackageThatIsRunning();
    Struct_1404662f0_state* state = (Struct_1404662f0_state*)(object[1]);  // src: GUESS (low)
    if (!state->isInitialized) {
        ((void (*)(char*, char***))(*(const BGSProcedureBase_vtbl**)this)->InitExecState)((char*)this, object);  // class: GUESS (confidence: medium) (read, not recorded)
    }

    IAIWorldLocation* unk08 = (IAIWorldLocation*)state->iaiWorldLocation;
    if (unk08 && ((bool (*)(char*))(*(IAIWorldLocation_vtbl**)unk08)->IsValid)((char*)unk08)) {
        uint32_t* lastUpdate = &state->targetCount;
        if (*lastUpdate != 0) {
            char* inputs = (char*)&this->parameters;
            Struct_1404662f0_v11* indexedEntryResolved = (Struct_1404662f0_v11*)((char* (*)(void* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(inputs, 3u, (*object)[2]);
            float unk10 = 0.0f;
            if (indexedEntryResolved) {
                unk10 = indexedEntryResolved->floatSetting;
            }

            Struct_1404662f0_v11* radiusInput = (Struct_1404662f0_v11*)((char* (*)(void* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(inputs, 4u, (*object)[2]);
            float followRadius;
            if (radiusInput) {
                followRadius = radiusInput->floatSetting;
            } else {
                char* subObj = (char*)state->iaiWorldLocation;
                followRadius = ((float (*)(char*))(*(const IAIWorldLocation_vtbl**)subObj)->GetRadius)(subObj);  // class: GUESS (confidence: medium) (read, not recorded)
            }

            Struct_1404662f0_v11* heightInput = (Struct_1404662f0_v11*)((char* (*)(void* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(inputs, 5u, (*object)[2]);
            float followHeight;
            if (heightInput) {
                followHeight = heightInput->floatSetting;
            } else {
                char* subObj = (char*)state->iaiWorldLocation;
                followHeight = ((float (*)(char*))(*(const IAIWorldLocation_vtbl**)subObj)->GetRadius)(subObj) + kFloat_100;  // class: GUESS (confidence: medium) (read, not recorded)
            }

            float pathLength = 0.0f;
            float secondLength = 0.0f;
            NiRefPtr refPtr;
            Actor_GetCurrentPathingRequest(actor, &refPtr.p);
            bool targetChanged = (refPtr.p != (char*)state->request);

            IAIWorldLocation* iaiWorldLocation = (IAIWorldLocation*)state->iaiWorldLocation;
            NiPoint3* point = iaiWorldLocation->GetLocationCoord();
            float targetPoint[3];
            targetPoint[0] = point->x;
            targetPoint[1] = point->y;
            targetPoint[2] = point->z;

            TESObjectCELL* cell = (TESObjectCELL*)(iaiWorldLocation->GetParentCell());
            TESForm* form = (TESForm*)((void* (*)(char*))(*(IAIWorldLocation_vtbl**)iaiWorldLocation)->GetWorldSpace)((char*)iaiWorldLocation);

            BoundObj104 boundObj(Pathing_pInstance, (char*)actor);
            BoundObj48 boundPath(Pathing_pInstance, targetPoint, (void*)cell, (void*)form);

            bool pathFound = false;
            int copy = 0;
            Pathing_pInstance->ComputeLowPathDistance(&boundObj, &boundPath, &pathLength);

            uint32_t** handleList = (uint32_t**)&state->targetHandles;
            uint32_t unk20 = state->targetCount;
            uint32_t* cursor = unk20 ? *handleList : nullptr;
            uint32_t* listEnd = unk20 ? (*handleList + unk20) : nullptr;

            if (cursor != listEnd) {
                do {
                    RefrPtr refrPtr;
                    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(cursor, &refrPtr.p);
                    Actor* target = (Actor*)(refrPtr.p);  // src: GUESS (medium)
                    if (target) {
                        if (((target->formFlags >> 11) & 1) == 0) {
                            if (((char*)target) == g_pPlayer) {
                                if (actor->IsSameBaseObject((long long*)target, 0)) {
                                    BoundObj104 targetBound(Pathing_pInstance, (char*)target);
                                    Pathing_pInstance->ComputeLowPathDistance(&targetBound, &boundPath, &secondLength);
                                    if (actor->GetDistanceSqFromReference(target, false, true) > (unk10 * unk10)) {
                                        int cur = (uint8_t)pathFound;
                                        if (secondLength > pathLength) {
                                            cur = 1;
                                        }
                                        pathFound = (cur != 0);
                                        copy = cur;
                                    }
                                } else {
                                    pathFound = true;
                                    copy = 1;
                                }
                            } else {
                                AIProcess* aiProcess = (AIProcess*)(*(char**)&target->currentProcess);
                                long long targetPackage = 0;
                                if (!aiProcess || (targetPackage = (long long)aiProcess->GetPackageThatIsRunning()) == 0 || !TESPackage_GetIsCreated((char*)targetPackage) || !target->IsFollowing(actor)) {
                                    char* locationSlot = ((char* (*)(void* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(&this->parameters, 2u, (*object)[2]);
                                    unsigned long long locationBase = locationSlot ? (unsigned long long)(locationSlot - 8) : 0ULL;
                                    Struct_1404662f0_v36* mountInput = (Struct_1404662f0_v36*)((char* (*)(void* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(&this->parameters, 6u, (*object)[2]);
                                    unsigned char flag6 = mountInput ? ((mountInput->flags >> 1) & 1) : (unsigned char)(uintptr_t)mountInput;
                                    this->CreateFollower(target, actor, (BGSPackageDataLocation*)locationBase, currentPackage, followRadius, followHeight, flag6);
                                    pathFound = (copy != 0);
                                }
                            }
                        }
                        ++cursor;
                    } else {
                        uint32_t* listStart = *handleList;
                        int cursorIndex = cursor - listStart;
                        uint32_t remainingCount;
                        if (*lastUpdate == 1) {
                            remainingCount = 1;
                            if (listStart) {
                                *lastUpdate = 0;
                                remainingCount = 0;
                            }
                        } else {
                            BSTArrayBase_MoveItems(lastUpdate, (char*)listStart, cursorIndex, cursorIndex + 1, *lastUpdate - cursorIndex - 1, 4);
                            remainingCount = --(*lastUpdate);
                        }
                        if (remainingCount) {
                            cursor = *handleList + (uint32_t)cursorIndex;
                            listEnd = *handleList + remainingCount;
                        } else {
                            cursor = nullptr;
                            listEnd = nullptr;
                        }
                    }
                } while (cursor != listEnd);

                if (pathFound) {
                    ((Call6a6050Fn)Actor_StopMoving)((long long)actor, kFloat_1_copy10);
                    state->fAIEscortStartStopDelayTime = fAIEscortStartStopDelayTime;
                    return;
                }
            }

            if (!targetChanged) {
                char* subObj = (char*)state->iaiWorldLocation;
                if (((IAIWorldLocation*)subObj)->IsRefAt(actor)) {
                    uint32_t startCount = *lastUpdate;
                    uint32_t index = 0;
                    uint32_t sourceCount = *((uint32_t*)handleList + 4);
                    uint32_t* srcCursor = sourceCount ? *handleList : nullptr;
                    uint32_t* sourceEnd = sourceCount ? (*handleList + sourceCount) : nullptr;
                    for (; srcCursor != sourceEnd; ++srcCursor) {
                        RefrPtr refrPtr;
                        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(srcCursor, &refrPtr.p);
                        Actor* sourceActor = (Actor*)(refrPtr.p);
                        if (sourceActor) {
                            IAIWorldLocation* subObj2 = (IAIWorldLocation*)state->iaiWorldLocation;
                            if (((sourceActor->formFlags >> 11) & 1) != 0 || subObj2->IsRefAt(sourceActor)) {
                                ++index;
                            } else {
                                AIProcess* aiProcess = (AIProcess*)(*(char**)&sourceActor->currentProcess);
                                long long sourcePackage = 0;
                                if (!aiProcess || (sourcePackage = (long long)aiProcess->GetPackageThatIsRunning()) == 0 || !TESPackage_GetIsCreated((char*)sourcePackage) || !sourceActor->IsFollowing(actor)) {
                                    char* sourceLocationSlot = ((char* (*)(void* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(&this->parameters, 2u, (*object)[2]);
                                    unsigned long long sourceLocation = sourceLocationSlot ? (unsigned long long)(sourceLocationSlot - 8) : 0ULL;
                                    Struct_1404662f0_v36* pathMountInput = (Struct_1404662f0_v36*)((char* (*)(void* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(&this->parameters, 6u, (*object)[2]);
                                    unsigned char flag6 = pathMountInput ? ((pathMountInput->flags >> 1) & 1) : (unsigned char)(uintptr_t)pathMountInput;
                                    this->CreateFollower(sourceActor, actor, (BGSPackageDataLocation*)sourceLocation, currentPackage, followRadius, followHeight, flag6);
                                }
                            }
                        }
                    }
                    if (index >= startCount) {
                        ((void (*)(AIProcess* a1, bool a2))AIProcess_SetCurrentActionComplete)(process, true);
                        ((Call6a6050Fn)Actor_StopMoving)((long long)actor, kFloat_1_copy10);
                        BGSProcessContext_SetNodeSucceeded(object);
                        Struct_14045c650* procCtx = (Struct_14045c650*)*object;
                        char* pair[2];
                        pair[0] = (char*)procCtx->actor;
                        pair[1] = (char*)procCtx->unk18;
                        ((void (*)(char*, char**))(*(const IProcedureTreeExecState_vtbl**)state)->CleanUp)((char*)state, pair);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                    return;
                }
                if (!((bool (*)(Actor* self))Actor_IsPathingComplete)(actor)) {
                    return;
                }
            }

            Struct_1404662f0_v36* mountCheck = (Struct_1404662f0_v36*)((char* (*)(void* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(&this->parameters, 6u, (*object)[2]);
            char mountFlag = mountCheck ? (char)((mountCheck->flags >> 1) & 1) : 0;
            if (!BGSProcedureBase_MountOrDismountHorse((char**)object, mountFlag)) {
                Struct_1404662f0_v53* newRequest = (Struct_1404662f0_v53*)(new AllocObj100());
                NiRefPtr v53Guard(((char*)newRequest));
                {
                    NiRefPtr requestHolder(((char*)newRequest));
                    char* subObj = (char*)state->iaiWorldLocation;
                    float stopRadius = ((float (*)(char*))(*(const IAIWorldLocation_vtbl**)subObj)->GetRadius)(subObj);  // class: GUESS (confidence: medium) (read, not recorded)
                    actor->BuildRequest(&requestHolder.p, targetPoint, cell, form, stopRadius, nullptr);
                }
                if (((bool (*)(void* a1, void* a2))ContainsHandle)(&state->targetHandles, &(*(unsigned int*)&hPlayer))) {
                    newRequest->actorFlags |= 0x80u;
                } else {
                    newRequest->actorFlags &= ~0x80u;
                }
                if (state->unk35) {
                    newRequest->searchFlags |= 8u;
                } else {
                    newRequest->searchFlags &= ~8u;
                }
                {
                    NiRefPtr goalHolder;
                    goalHolder.p = (char*)newRequest;
                    _InterlockedIncrement((volatile long*)&newRequest->refCount);
                    Actor_SetPathfindingGoal_a56b0(actor, &goalHolder.p);
                }
                state->fAIEscortStartStopDelayTime = fAIEscortStartStopDelayTime;
                {
                    NiRefPtr currentHolder;
                    Actor_GetCurrentPathingRequest(actor, &currentHolder.p);
                    if ((char*)newRequest == currentHolder.p) {
                        Struct_1404662f0_v57* unk28 = (Struct_1404662f0_v57*)state->request;
                        if ((char*)newRequest != (char*)unk28) {
                            _InterlockedIncrement((volatile long*)&newRequest->refCount);
                            state->request = newRequest;
                            if (unk28) {
                                if (_InterlockedExchangeAdd((volatile long*)&unk28->refCount, -1) == 1) {
                                    ((PolymorphicObject*)unk28)->DeletingDtor(1);
                                }
                            }
                        }
                    }
                }
            }
            return;
        }
    }

    ((void (*)(char* a))BGSProcessContext_SetNodeFailed)((char*)object);
    if (!((bool (*)(Actor* self))Actor_IsPathingComplete)(actor)) {
        ((Call6a6050Fn)Actor_StopMoving)((long long)actor, kFloat_1_copy10);
    }
}
