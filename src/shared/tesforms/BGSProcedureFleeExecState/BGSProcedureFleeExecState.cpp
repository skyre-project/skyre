// BGSProcedureFleeExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureFleeExecState.h
#include "polymorphic_object.h"
#include "types/BGSProcedureFleeExecState.h"
#include <windows.h>
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/IMovementControllerRegisterInterface.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/TESObjectCELL.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
#include "types/BSHandleRefObject.h"
#include "types/Struct_14046b750.h"
#include "types/DetectionState.h"
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include "types/PlayerCharacter.h"
#include "types/BSPathingRequest.h"
#include "types/PathingRequestFlee.h"
#include "types/PathingRequest.h"
#include <new>
#include "types/TESWorldSpace.h"
#include "types/TESDataHandler.h"

namespace {
// Struct_IntrusiveGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_IntrusiveGuard_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_14046a120_object: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14046a120_object {
    unsigned char _pad_0[0x30];
    float unk30;  // 30
};
}

namespace {
// Struct_140469ee0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140469ee0_subObj {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140469ee0_subObj) == 0x18, "Struct_140469ee0_subObj layout");
}

namespace {
// Struct_14046d190_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046d190_refHolder {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14046d190_refHolder) == 0xC, "Struct_14046d190_refHolder layout");
}

namespace {
// Struct_14046acf0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046acf0_this {
    unsigned char _pad_0[0x3C];
    unsigned char unk3C[0x2D];          // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk69[0x1];           // 69  src: SHAPE (embedded object: address only)
    unsigned char unk6A[0x1];           // 6A  src: SHAPE (embedded object: address only)
    unsigned char unk6B[0x5];           // 6B  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14046acf0_this) == 0x70, "Struct_14046acf0_this layout");
}

// Opaque_14046acf0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046acf0_ctx;

// Opaque_14046a870_keyA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046a870_keyA;

// Opaque_14046a870_keyB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046a870_keyB;

// Opaque_14046a870_mgrA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046a870_mgrA;

// Opaque_14046a870_mgrB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046a870_mgrB;

// Opaque_14046acf0_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046acf0_mgr;

// Opaque_14046d190_primaryMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046d190_primaryMgr;

// Opaque_14046d190_secondaryMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046d190_secondaryMgr;

namespace {
// Struct_14046acf0_scatterTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14046acf0_scatterTable {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x180];
    void* unk1A0;  // 1A0
};
static_assert(sizeof(Struct_14046acf0_scatterTable) == 0x1A8, "Struct_14046acf0_scatterTable layout");
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_1418cb778[];
extern "C" char DAT_1417e16e8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned int DAT_14219e55c;
typedef unsigned long long u64;
extern "C" void* sub_140449860(void);
#include "skd_ints.h"
#include "types/BGSProcessContext.h"
extern "C" void* sub_14045adc0(void);
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" unsigned long long sub_140461a70(char* self, unsigned long long* pkey);
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void AIProcess_SetFleeing(char* a, char* b);  // 1407235e0
typedef uint64_t u64;
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n, unsigned count);  // 140637e70
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" u64 DAT_1431ec978;
namespace {

struct FixedStringGuard {
    u64 data;
    __forceinline FixedStringGuard() : data(0) {}
    __forceinline ~FixedStringGuard() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct StreamReaderGuard {
    void* vftable[8];
    __forceinline StreamReaderGuard(char* stream) {
        PathingStreamLoadGame_ctor((char*)this, stream);
    }
    __forceinline ~StreamReaderGuard() {
        PathingStreamLoadGame_dtor(vftable);
    }
};

struct ScatterEntry {
    u64 key;
    void* val;
    ScatterEntry* next;
};

}
extern "C" char DAT_1418c6910[];
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
// Struct_14046a120_p39: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046a120_p39 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_14046a120_p39) == 0x1B, "Struct_14046a120_p39 layout");
}
namespace {
// Struct_14046a120_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046a120_p {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14046a120_p) == 0x14, "Struct_14046a120_p layout");
}
struct TESDataHandler;
namespace {
// Struct_14046a120_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046a120_v18 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14046a120_v18) == 0x8, "Struct_14046a120_v18 layout");
}
namespace {
// Struct_14046a120_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14046a120_state {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0xC];
    float unk2C;                        // 2C
    float unk30;                        // 30
    float unk34;                        // 34
    unsigned char _pad_38[0x4];
    float unk3C;                        // 3C
    float unk40;                        // 40
    unsigned char _pad_44[0x1C];
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    bool unk68;                         // 68
    bool unk69;                         // 69
    unsigned char _pad_6A[0x1];
    bool unk6B;                         // 6B
    bool unk6C;                         // 6C
    unsigned char _pad_6D[0x3];
};
static_assert(sizeof(Struct_14046a120_state) == 0x70, "Struct_14046a120_state layout");
}
extern "C" unsigned* CreateRefHandle(unsigned* param_1, TESObjectREFR* param_2);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(void* a1, void* a2, void* a3, float a4, void* a5, float a6, void* a7, void* a8);  // 1401ba6c0
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" void BGSProcedureFleeExecState_UpdateAvoidedRefList(char* a1, Actor* a2);  // 14046b750
extern "C" unsigned* BGSProcedureFleeExecState_GetClosestAvoidedRef(char* a1, unsigned* out, unsigned* in);  // 14046b910
extern "C" char BGSProcedureFleeExecState_EvaluateReferenceforTeleportDoor(char* a1, Actor* a2);  // 14046c110
extern "C" void BGSProcedureFleeExecState_BuildPath(char* a1, char*** a2, bool a3);  // 14046c5d0
extern "C" void BGSProcessContext_SetNodeSucceeded(char*** a1);  // 1404965e0
extern "C" bool Actor_CanMove(Actor* self);  // 1406878c0
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" bool Actor_IsPathValid(Actor* self);  // 1406a6920
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" bool Actor_DidPathingFail(void* self);  // 1406a69e0
extern "C" float AIProcess_GetEssentialDownTimer(char* a);  // 1406e9690
extern "C" void AIProcess_SetEssentialDownTimer(char* a, float b);  // 1406e96a0
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141835a28;
extern "C" double DAT_1418cb820;
extern "C" float DAT_141b5be00;
extern "C" float DAT_141b5be6c;
extern "C" float DAT_141b5be8c;
extern "C" float DAT_1420a0280;
extern "C" float DAT_1420a5e10;
extern "C" float DAT_1420a5e28;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char* DAT_1431ec7b0;
extern "C" char* DAT_1431ec7c0;
extern "C" char* DAT_143230778;
extern "C" char DAT_143350950[];
namespace {

__forceinline void ReleaseRefObj(char* p) {
    if (p) {
        char* rc = (char*)&((Struct_IntrusiveGuard_p*)p)->unk20[0];
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
}

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        ReleaseRefObj(p);
    }
};

struct IntrusiveGuard {
    char* p;
    __forceinline IntrusiveGuard() : p(nullptr) {}
    __forceinline ~IntrusiveGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_IntrusiveGuard_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

__forceinline bool Call6a6940(char* s) {
    return Actor_IsPathingComplete((Actor*)s);
}

__forceinline bool Call6a6920(char* s) {
    return Actor_IsPathValid((Actor*)s);
}

}
struct TESObjectCELL;
struct TESObjectREFR;
namespace {
// Struct_14046b650_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046b650_target {
    unsigned char _pad_0[0x54];
    unsigned char unk54[0xC];           // 54  src: SHAPE (embedded object: address only)
    long long unk60;                    // 60
};
static_assert(sizeof(Struct_14046b650_target) == 0x68, "Struct_14046b650_target layout");
}
namespace {
// Struct_14046b650_pendingObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046b650_pendingObj {
    unsigned char _pad_0[0x54];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
};
static_assert(sizeof(Struct_14046b650_pendingObj) == 0x60, "Struct_14046b650_pendingObj layout");
}
namespace {
// Struct_14046b650_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046b650_self {
    unsigned char _pad_0[0x60];
    unsigned int unk60;  // 60
    unsigned char _pad_64[0x5];
    char useDynamicGoalLocation;  // 69  // src: FO4_PDB (confidence: medium) (BGSProcedureFleeExecState::bUseDynamicGoalLocation)
    unsigned char _pad_6A[0x6];
};
static_assert(sizeof(Struct_14046b650_self) == 0x70, "Struct_14046b650_self layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" float DAT_1420a04d8;
extern "C" float DAT_14324430c;
namespace {
struct RefGuard_14046b750 {
    char* p;
    __forceinline RefGuard_14046b750() : p(nullptr) {}
    __forceinline ~RefGuard_14046b750() {
        if (p) {
            char* rc = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" float TESObjectREFR_GetDistanceSqFromReference(TESObjectREFR* a, const TESObjectREFR* b, bool allowFlag11, bool skipCheck);  // 1402f41e0
namespace {
struct RefGuard_14046b910 {
    char* ref;  // src: GUESS (medium)
    __forceinline RefGuard_14046b910() : ref(nullptr) {}
    __forceinline ~RefGuard_14046b910() {
        if (ref) {
            char* refBlock = ref + 0x20;  // src: GUESS (medium) (ref control block at +0x20)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refBlock)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refBlock)->DeleteThis();
            }
        }
    }
};
}
namespace {
}
extern "C" char vtbl_1417e16e8[];
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() {}
};

struct Arr {
    uint32_t* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
};
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
}
// Opaque_14046bbf0_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046bbf0_base;
// 140ce0980
namespace {
struct Array32 {
    uint32_t* data;
    uint64_t unk50;
    uint32_t size;
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
struct MemoryManager;
namespace {
// Struct_14046bdc0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046bdc0_owner {
    unsigned char _pad_0[0x38];
    float unk38;  // 38
    unsigned char _pad_3C[0xC];
    void* unk48;  // 48
    unsigned char _pad_50[0x8];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x10];
    unsigned char unk6C;  // 6C
    unsigned char _pad_6D[0x3];
};
static_assert(sizeof(Struct_14046bdc0_owner) == 0x70, "Struct_14046bdc0_owner layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* size, void* functor, unsigned int cap, unsigned int needed, int elemSize);  // 140ce0c10
// 14017ebe0
namespace {
struct Functor {
    void* vtbl;
    void* arr;
};
}
struct AIProcess;
struct Actor;
struct PlayerCharacter;
struct TESForm;
namespace {
// Struct_14046c500_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046c500_self {
    unsigned char _pad_0[0x3C];
    float unk3C;  // 3C
};
static_assert(sizeof(Struct_14046c500_self) == 0x40, "Struct_14046c500_self layout");
}
// Opaque_1406f45c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f45c0_ctx;
namespace {
}
extern "C" float GetRandomFloatInRange(float a, float b);  // 14041fa20
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(AIProcess* p1, Actor* p2, unsigned int p3, unsigned int p4, TESForm* p5, void* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406f45c0
extern "C" bool PlayerCharacter_IsImportantConversationRunning(PlayerCharacter* a);  // 140756930
extern "C" float DAT_1420a4d90;
extern "C" float DAT_1420a4da8;
namespace {
// Struct_14046c5d0_v63: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046c5d0_v63 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14046c5d0_v63) == 0x10, "Struct_14046c5d0_v63 layout");
}
// Opaque_14046c5d0_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046c5d0_loc;
// Opaque_14046c5d0_v46: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046c5d0_v46;
namespace {
// Struct_14046c5d0_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14046c5d0_vtbl {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    void* unk48;                        // 48
};
static_assert(sizeof(Struct_14046c5d0_vtbl) == 0x50, "Struct_14046c5d0_vtbl layout");
}
namespace {
// Struct_14046c5d0_moveCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14046c5d0_moveCtx {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0xC];
    float unk2C;                        // 2C
    float unk30;                        // 30
    unsigned char _pad_34[0x8];
    float unk3C;                        // 3C
    unsigned int maxDistRemaining;      // 40  // src: FO4_PDB (confidence: medium) (BGSProcedureFleeExecState::fMaxDistRemaining)
    unsigned char _pad_44[0x1C];
    unsigned int teleportDoorHandle;    // 60  // src: FO4_PDB (confidence: medium) (BGSProcedureFleeExecState::hTeleportDoor)
    unsigned int unk64;                 // 64
    unsigned char _pad_68[0x5];
    char unk6D;  // 6D
    unsigned char _pad_6E[0x2];
};
static_assert(sizeof(Struct_14046c5d0_moveCtx) == 0x70, "Struct_14046c5d0_moveCtx layout");
}
namespace {
// Struct_14046c5d0_v58: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14046c5d0_v58 {
    unsigned char _pad_0[0x8];
    long unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x2B];          // 10
    char unk3B;                         // 3B
    unsigned char _pad_3C[0x4];
    float unk40;  // 40
    unsigned char _pad_44[0x3E];
    char unk82;  // 82
    unsigned char _pad_83[0x9];
    float unk8C;  // 8C
    unsigned char _pad_90[0x8];
    void* unk98;  // 98
    unsigned char _pad_A0[0x1A];
    unsigned short unkBA;  // BA
    unsigned char _pad_BC[0x14];
    unsigned int unkD0;  // D0
    unsigned char _pad_D4[0x24];
    void* unkF8;                        // F8
    float unk100;                       // 100
    unsigned char _pad_104[0x4];
};
static_assert(sizeof(Struct_14046c5d0_v58) == 0x108, "Struct_14046c5d0_v58 layout");
}
namespace {
struct Self;
struct T {
    char data[0x30];
};
struct MoveParams;
struct Rec {
    char data[0x30];
};
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" int ResolveHandleToBaseRef(int* a1, char* a2);  // 140191aa0
extern "C" char* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" bool BGSAIOperationsMeter_CheckAndLogPermissionForPathing(void* a1);  // 140447930
extern "C" char BGSProcedureBase_MountOrDismountHorse(char** a1, char a2);  // 14045c650
extern "C" int* BGSProcedureFleeExecState_CreateAvoidNodeArray(char* a1);  // 14046bdc0
extern "C" void BSTArray_dtor_6cf60(long long* self);  // 14046cf60
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, Actor* key);  // 1404d71a0
extern "C" void* Pathing_MakePathingLocation_d75a0(void* a, void* out, void* c, TESObjectCELL* d, TESWorldSpace* e);  // 1404d75a0
extern "C" long long Pathing_MakePathingLocation_d7630(long long a1, long long a2, float* a3);  // 1404d7630
extern "C" void* PathingRequest_ctor_e3260(void** self);  // 1404e3260
extern "C" char* PathingRequestFlee_ctor_f4e80(char* s);  // 1404f4e80
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" unsigned char Actor_SetPathfindingFlee(Actor* a, void* b);  // 1406a5b00
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" void BSPathingRequest_SetActorAvoidanceParametersAllActors(char* a);  // 1411cbeb0
extern "C" float DAT_1420a5e40;
extern "C" float DAT_1420a5e58;
extern "C" Self* DAT_1431df208;
extern "C" void* DAT_1431e7768;
namespace {

struct RefGuard_14046c5d0 {
    char* p;
    __forceinline RefGuard_14046c5d0() : p(nullptr) {}
    __forceinline ~RefGuard_14046c5d0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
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

__forceinline void ReleaseObj08(void* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1) {
        ((PolymorphicObject*)p)->DeletingDtor(1);
    }
}

__forceinline void ReleaseObj18(void* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 0x18), -1) == 1) {
        BSTArray_dtor_6cf60((long long*)p);
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, 0x20);
    }
}

}
namespace {
// Struct_14046bc90_DAT_1431ec7b8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046bc90_DAT_1431ec7b8 {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
};
static_assert(sizeof(Struct_14046bc90_DAT_1431ec7b8) == 0x2C, "Struct_14046bc90_DAT_1431ec7b8 layout");
}
namespace {
// Struct_14046bc90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046bc90_self {
    unsigned char _pad_0[0x64];
    unsigned int unk64;  // 64
    unsigned char _pad_68[0x4];
    char unk6C;  // 6C
    unsigned char _pad_6D[0x3];
};
static_assert(sizeof(Struct_14046bc90_self) == 0x70, "Struct_14046bc90_self layout");
}
extern "C" char sub_14046c370(char* a1, char* a2);
extern "C" long long DAT_1431ec7b8;
namespace {
struct Ctx {
    char* target;  // src: GUESS (medium) - captured target pointer
    char flag;  // src: GUESS (low) - byte copied from self+0x6c
};
}
namespace {
// Struct_14046bd20_cache: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046bd20_cache {
    unsigned char _pad_0[0x64];
    unsigned int unk64;  // 64
};
static_assert(sizeof(Struct_14046bd20_cache) == 0x68, "Struct_14046bd20_cache layout");
}

// sub_140469ee0  name: BGSProcedureFleeExecState::BGSProcedureFleeExecState  // src: FO4_PDB (BGSProcedureFleeExecState::BGSProcedureFleeExecState, vtref sim 0.77)
BGSProcedureFleeExecState* BGSProcedureFleeExecState::Construct() {
    SKD_FN(140469ee0);
    (*(void**)this) = BGSProcedureFleeExecState_vftable;
    this->location = nullptr;
    this->travelExecState = nullptr;
    this->request = 0;
    this->fleePoint = NiPoint3_ZERO;
    this->fleePointY = g_HighProcessData_ctor_float;
    this->fleePointZ = g_HighProcessData_ctor_float_2;
    this->fleeDist = 0x44000000u;
    this->fleeDestinationRadius = 0x43800000u;
    this->idleElapsedTime = 0xBF800000u;
    this->avoidRadius = 0x43800000ULL;
    this->maxDistRemaining = 0;
    Struct_140469ee0_subObj* subObj = (Struct_140469ee0_subObj*)&this->avoidRefsA;  // src: GUESS (medium) (embedded sub-object at 0x48)
    BSTArrayHeapAllocator_ctor((char*)subObj);
    BSTArrayBase_ctor((char*)&subObj->unk10);
    void* args[4];  // src: GUESS (low) (argument array for sub_140ce09f0)
    args[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    args[1] = subObj;
    BSTArrayBase_InitialReserve(&subObj->unk10, (void***)args, 4, 4);
    this->teleportDoorHandle = BSUntypedPointerHandle_16_10_hNull;
    this->refFleeToHandle = BSUntypedPointerHandle_16_10_hNull;
    this->unk68 = 0x1010100u;
    this->unk6C = 0;
    return this;  // src: GUESS (low)
}

// sub_14046a870  name: BGSProcedureFleeExecState::RecycleChildren  // src: LE_MAP (?RecycleChildren@BGSProcedureFleeExecState@@UAEXXZ, matched by vtable slot 0x2 of BGSProcedureFleeExecState)
// Clears a holder's object pointers after releasing registered callbacks; stores a global dword into +0x60/+0x64.
void BGSProcedureFleeExecState::RecycleChildren() {
    SKD_FN(14046a870);
    // Unregister the first owned object from its manager before dropping the pointer.
    char* ownedA = (char*)this->location;  // src: GUESS (medium)
    if (ownedA) {
        Opaque_14046a870_keyA* keyA = (Opaque_14046a870_keyA*)(*(void* (**)(void*))(*(char**)ownedA + 0x98))(ownedA);  // src: GUESS (low)
        Opaque_14046a870_mgrA* mgrA = (Opaque_14046a870_mgrA*)sub_140449860();  // src: GUESS (low)
        char* regA = (char*)sub_140461a70((char*)mgrA, (u64*)keyA);  // src: GUESS (low)
        if (regA)
            (*(void (**)(void*, void*))(*(char**)regA + 0x10))(regA, ownedA);
    }
    // Same for the second owned object, registered with the other manager.
    char* ownedB = (char*)this->travelExecState;  // src: GUESS (medium)
    if (ownedB) {
        Opaque_14046a870_keyB* keyB = (Opaque_14046a870_keyB*)(*(void* (**)(void*))(*(char**)ownedB + 0x28))(ownedB);  // src: GUESS (low)
        Opaque_14046a870_mgrB* mgrB = (Opaque_14046a870_mgrB*)sub_14045adc0();  // src: GUESS (low)
        char* regB = (char*)BSTScatterTable_Lookup_5d070((char*)mgrB, (u64*)keyB);  // src: GUESS (low)
        if (regB)
            (*(void (**)(void*, void*))(*(char**)regB + 0x10))(regB, ownedB);
    }
    this->location = 0;
    this->travelExecState = 0;
    this->teleportDoorHandle = BSUntypedPointerHandle_16_10_hNull;
    this->refFleeToHandle = BSUntypedPointerHandle_16_10_hNull;
    // Release the holder only if it was set; its count is cleared with it.
    if (*(void**)&this->avoidRefsA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->avoidRefsA);
        this->avoidRefsA.size = 0;
    }
}

// sub_14046a940  name: BGSProcedureFleeExecState::CleanUp  // src: LE_MAP (?CleanUp@BGSProcedureFleeExecState@@UAEXAAVBGSProcedureCleanUpContext@@@Z, matched by vtable slot 0x1 of BGSProcedureFleeExecState)
// sub_14046a940: if (obj->+0xF8) { sub_1406f0e30(f, obj, 0); sub_1407235e0(f, 0); } where obj = *a2
void BGSProcedureFleeExecState::CleanUp(long long* arContext /* name src: FO4_PDB */) {
    SKD_FN(14046a940);
    Actor* actor = (Actor*)(*arContext);  // src: GUESS (low) -- object read through the reference, passed as StopCurrentIdle's 2nd arg
    // +0xF8 holds the AI process; it is only touched when present
    AIProcess* aiProcess = actor->currentProcess;  // src: GUESS (medium) -- first arg of AIProcess::StopCurrentIdle
    if (aiProcess) {
        aiProcess->StopCurrentIdle(actor, 0);
        AIProcess_SetFleeing((char*)aiProcess, 0);
    }
}

// sub_14046acf0  name: BGSProcedureFleeExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureFleeExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureFleeExecState)
// sub_14046acf0: deserializes an object (optional factory-created sub-objects, float/uint fields, uint array, flags, and trailing stream object)
void BGSProcedureFleeExecState::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */, Opaque_14046acf0_ctx* ctx /* src: GUESS (low) */) {
    SKD_FN(14046acf0);
    char hasFirst;  // src: GUESS (high)
    BGSLoadGameBuffer_LoadDataEndian(stream, &hasFirst, 1, 1);
    if (hasFirst) {
        FixedStringGuard fs;
        stream->LoadStringA_140637c30(&fs.data);
        void* created = nullptr;  // src: GUESS (high)
        Struct_14046acf0_scatterTable* scatterTable = (Struct_14046acf0_scatterTable*)sub_140449860();  // src: GUESS (medium)
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, fs.data);
        ScatterEntry* entries = (ScatterEntry*)scatterTable->unk1A0;  // src: GUESS (medium)
        if (entries) {
            unsigned mask = scatterTable->unk0C - 1;  // src: GUESS (medium)
            ScatterEntry* e = &entries[hash & mask];  // src: GUESS (medium)
            if (e->next) {
                ScatterEntry* sentinel = (ScatterEntry*)scatterTable->unk18;  // src: GUESS (medium)
                while (e->key != fs.data) {
                    e = e->next;
                    if (e == sentinel)
                        goto found_done;
                }
                void* factory = e->val;  // src: GUESS (medium)
                if (factory) {
                    created = (*(void*(__fastcall**)(void*))(*(u64*)factory + 0x8))(factory);
                }
            }
        }
    found_done:
        (*(void(__fastcall**)(void*, char*))(*(u64*)created + 0xA8))(created, (char*)stream);
        this->location = created;
    }

    char hasSecond;  // src: GUESS (high)
    BGSLoadGameBuffer_LoadDataEndian(stream, &hasSecond, 1, 1);
    if (hasSecond) {
        void* created2 = nullptr;  // src: GUESS (high)
        Opaque_14046acf0_mgr* mgr = (Opaque_14046acf0_mgr*)sub_14045adc0();  // src: GUESS (medium)
        u64 fac2 = BSTScatterTable_Lookup_5d070((char*)mgr, &BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium)
        if (fac2) {
            created2 = (*(void*(__fastcall**)(u64))(*(u64*)fac2 + 0x8))(fac2);
        }
        this->travelExecState = created2;
        (*(void(__fastcall**)(void*, char*, void*))(*(u64*)created2 + 0x38))(created2, (char*)stream, ctx);
    }

    BGSLoadGameBuffer_LoadDataEndian(stream, &this->fleePoint, 0xC, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->fleeDist, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->fleeDestinationRadius, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->idleElapsedTime, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->avoidRadius, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, ((Struct_14046acf0_this*)this)->unk3C, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->maxDistRemaining, 4, 4);

    unsigned count = stream->ReadVarCount();  // src: GUESS (medium)
    if (count) {
        unsigned curSize = this->avoidRefsA.size;  // src: GUESS (medium)
        if (count != curSize) {
            unsigned cap = this->avoidRefsA.capacity;  // src: GUESS (medium)
            unsigned diff;  // src: GUESS (medium)
            unsigned* dst;  // src: GUESS (medium)
            if (count > cap) {
                bool ok;  // src: GUESS (medium)
                if (cap == 0)
                    ok = BSTArrayHeapAllocator_Allocate((void**)&this->avoidRefsA, count, 4);
                else
                    ok = BSTArrayHeapAllocator_Reallocate((void**)&this->avoidRefsA, count, curSize, 0, 0, 4);
                if (!ok)
                    goto after_resize;
                unsigned newCur = this->avoidRefsA.size;  // src: GUESS (medium)
                diff = count - newCur;
                dst = (unsigned*)(*(void**)&this->avoidRefsA) + newCur;
            } else {
                if (count < curSize)
                    goto set_size;
                diff = count - curSize;
                dst = (unsigned*)(*(void**)&this->avoidRefsA) + curSize;
            }
            if (diff != 0) {
                __stosd((unsigned long*)dst, 0, diff);
            }
        }
    }
set_size:
    this->avoidRefsA.size = count;
after_resize:
    if (count) {
        u64 offset = 0;  // src: GUESS (medium)
        u64 rem = count;  // src: GUESS (medium)
        do {
            stream->LoadFormID_14017a940((unsigned*)((char*)(*(void**)&this->avoidRefsA) + offset));
            offset += 4;
            --rem;
        } while (rem);
    }

    stream->LoadFormID_14017a940(&this->teleportDoorHandle);
    stream->LoadFormID_14017a940(&this->refFleeToHandle);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->unk68, 1, 1);
    BGSLoadGameBuffer_LoadDataEndian(stream, ((Struct_14046acf0_this*)this)->unk69, 1, 1);
    BGSLoadGameBuffer_LoadDataEndian(stream, ((Struct_14046acf0_this*)this)->unk6A, 1, 1);
    BGSLoadGameBuffer_LoadDataEndian(stream, ((Struct_14046acf0_this*)this)->unk6B, 1, 1);

    StreamReaderGuard reader((char*)stream);  // src: GUESS (medium)
    StreamReaderGuard& r = reader;  // src: GUESS (medium)
    (*(void(__fastcall**)(void*, char*))((char*)r.vftable[0] + 0x68))(&r, (char*)&this->request);
}

// sub_14046d190  name: BGSProcedureFleeExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureFleeExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureFleeExecState)
BGSProcedureFleeExecState* BGSProcedureFleeExecState::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14046d190);
    *(void**)this = BGSProcedureFleeExecState_vftable;
    char* primaryProc = (char*)this->location;  // src: GUESS (low)
    if (primaryProc) {
        char* primaryKey = (char*)(*(void* (**)(void*))(*(char**)primaryProc + 0x98))(primaryProc);  // src: GUESS (low)
        Opaque_14046d190_primaryMgr* primaryMgr = (Opaque_14046d190_primaryMgr*)sub_140449860();  // src: GUESS (low)
        unsigned long long primaryEntry = sub_140461a70((char*)primaryMgr, (unsigned long long*)primaryKey);  // src: GUESS (low)
        if (primaryEntry)
            (*(void (**)(void*, void*))(*(char**)primaryEntry + 0x10))((void*)primaryEntry, primaryProc);
    }
    char* secondaryProc = (char*)this->travelExecState;  // src: GUESS (low)
    if (secondaryProc) {
        char* secondaryKey = (char*)(*(void* (**)(void*))(*(char**)secondaryProc + 0x28))(secondaryProc);  // src: GUESS (low)
        Opaque_14046d190_secondaryMgr* secondaryMgr = (Opaque_14046d190_secondaryMgr*)sub_14045adc0();  // src: GUESS (low)
        unsigned long long secondaryEntry = BSTScatterTable_Lookup_5d070((char*)secondaryMgr, (unsigned long long*)secondaryKey);  // src: GUESS (low)
        if (secondaryEntry)
            (*(void (**)(void*, void*))(*(char**)secondaryEntry + 0x10))((void*)secondaryEntry, secondaryProc);
    }
    this->location = 0;
    this->travelExecState = 0;
    this->teleportDoorHandle = BSUntypedPointerHandle_16_10_hNull;
    this->refFleeToHandle = BSUntypedPointerHandle_16_10_hNull;
    if (*(void**)&this->avoidRefsA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->avoidRefsA);
        this->avoidRefsA.size = 0;
    }
    if (*(void**)&this->avoidRefsA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->avoidRefsA);
        this->avoidRefsA.size = 0;
    }
    ((void (*)(char*))BSTArrayBase_dtor_e0ca0)((char*)&this->avoidRefsA.size);
    BSTArrayHeapAllocator_dtor();
    Struct_14046d190_refHolder* refHolder = (Struct_14046d190_refHolder*)this->request;  // src: GUESS (low)
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->unk08, -1) == 1)
        ((PolymorphicObject*)refHolder)->DeletingDtor(1);
    *(void**)this = IProcedureTreeExecState_vftable;
    if (freeMemory & 1)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)this, 0x70);
    return this;
}

// sub_14046a120  name: BGSProcedureFleeExecState::ProcessHigh  // src: FO4_PDB (order: between 140469ee0 and 14046a870; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1873, here 1861)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14046a120 — AI package / combat target distance and state update
void BGSProcedureFleeExecState::ProcessHigh(char*** object /* src: GUESS (low) */, bool a3) {
    SKD_FN(14046a120);
    Actor* actor = (Actor*)(**object);  // src: GUESS (medium)
    AIProcess* process = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
    if (!process)
        return;

    BGSProcedureFleeExecState_UpdateAvoidedRefList((char*)((Struct_14046a120_state*)this), actor);
    if (actor->IsOverEncumbered()) {
        ((Struct_14046a120_state*)this)->unk68 = false;
        *(unsigned int*)&((Struct_14046a120_state*)this)->unk34 = 0;
        return;
    }

    unsigned v38;
    if ((actor->_refCount & 0x3FF) != 0)
        CreateRefHandle(&v38, actor);
    else
        v38 = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);

    unsigned closestHandle;
    unsigned* h8 = BGSProcedureFleeExecState_GetClosestAvoidedRef((char*)((Struct_14046a120_state*)this), &closestHandle, &v38);

    RefGuard g36;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h8, &g36.p);

    unsigned unk64 = ((Struct_14046a120_state*)this)->unk64;
    RefGuard g39;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&unk64, &g39.p);

    unsigned unk60 = ((Struct_14046a120_state*)this)->unk60;
    RefGuard g37;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&unk60, &g37.p);

    IntrusiveGuard g50;
    Actor_GetCurrentPathingRequest(actor, &g50.p);

    char* cachedRef = (char*)((Struct_14046a120_state*)this)->unk18;  // src: GUESS (low)
    bool pathBusy;
    bool isWarping;
    if (cachedRef && cachedRef == g50.p) {
        pathBusy = true;
        isWarping = Call6a6940((char*)actor);
    } else {
        pathBusy = false;
        isWarping = false;
    }

    bool doEarly;
    if (g39.p) {
        if (!isWarping)
            goto LABEL_20;
        doEarly = (g37.p == nullptr);
    } else {
        doEarly = (g36.p == nullptr);
    }

    if (doEarly) {
        ((Struct_14046a120_state*)this)->unk68 = true;
        process->SetupSpecialIdle(actor, 0x40, 0, 1, 0, 0);
        float unk34 = ((Struct_14046a120_object*)(*object))->unk30 + ((Struct_14046a120_state*)this)->unk34;
        ((Struct_14046a120_state*)this)->unk34 = unk34;
        if (unk34 >= kFloat_5_copy2)
            BGSProcessContext_SetNodeSucceeded(object);
        return;
    }

LABEL_20:
    float unk3C = ((Struct_14046a120_state*)this)->unk3C;
    if (unk3C >= 0.0f)
        ((Struct_14046a120_state*)this)->unk3C = unk3C - ((Struct_14046a120_object*)(*object))->unk30;

    TESObjectCELL* parentCell = actor->parentCell;  // src: GUESS (medium)
    float elapsed = ((Struct_14046a120_state*)this)->unk34;  // src: GUESS (low)
    bool done = false;
    float radius = ((Struct_14046a120_state*)this)->unk2C;  // src: GUESS (low)
    if (radius <= fAIDistanceRadiusMinLocation) {
        if (parentCell && (*(unsigned char*)&parentCell->cellFlags & 1) != 0)
            radius = fFleeDistanceInterior;
        else
            radius = fFleeDistanceExterior;
    }

    float maxVal = 0.0f;  // src: GUESS (low)
    Struct_14046a120_v18* movementController = (Struct_14046a120_v18*)Actor_QMovementControllerNPC((char*)actor);
    IMovementQueryPathFollowing* pathFollower = (IMovementQueryPathFollowing*)(char*)((IMovementControllerRegisterInterface*)movementController->unk00)->GetInterface_3((void*)IMovementQueryPathFollowing_TypeString);  // class: GUESS (confidence: medium) (read, not recorded)
    if (pathBusy && pathFollower) {
        pathFollower->GetDistanceToStoppingPoint(&maxVal);
    }

    float cur40 = ((Struct_14046a120_state*)this)->unk40;
    ((Struct_14046a120_state*)this)->unk40 = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(cur40), _mm_set_ss(maxVal)));

    if (pathBusy && Actor_DidPathingFail(actor)) {
        BGSProcedureFleeExecState_BuildPath((char*)((Struct_14046a120_state*)this), object, a3);
        return;
    }

    if (parentCell) {
        float distSq = kFloat_Max;  // src: GUESS (medium)
        TESObjectREFR* p36 = (TESObjectREFR*)g36.p;
        if (p36) {
            if (!((Struct_14046a120_state*)this)->unk6C || !((bool (*)(char*, void*))(*(TESObjectREFR_vtbl**)p36)->IsDead)((char*)p36, nullptr)) {
                p36 = (TESObjectREFR*)g36.p;
                if (((p36->formFlags >> 11) & 1) == 0) {
                    distSq = actor->GetDistanceSqFromReference(p36, false, false);
                }
            }
        }

        TESObjectREFR* p39 = (TESObjectREFR*)g39.p;
        if (p39) {
            Actor* v21 = (Actor*)((p39->formType == 0x3E) ? (char*)p39 : nullptr);
            bool clear64 = false;
            if (((Struct_14046a120_state*)this)->unk6C && p39->IsDead(nullptr)) {
                clear64 = true;
            } else if (((((Struct_14046a120_p*)g39.p)->unk10 >> 11) & 1) != 0) {
                clear64 = true;
            } else if (v21) {
                if (v21->IsInCombat() || !Actor_CanMove(v21)) {
                    clear64 = true;
                }
            }
            if (clear64) {
                unsigned v43;
                CreateRefHandle(&v43, 0);
                ((Struct_14046a120_state*)this)->unk64 = v43;
            }
        }

        if (!g36.p || (distSq < (radius * radius) && !g37.p) || (!((Struct_14046a120_state*)this)->unk6B && elapsed == 0.0f && ((Struct_14046a120_state*)this)->unk69)) {
            float t = AIProcess_GetEssentialDownTimer((char*)process);
            float arg1;
            if (t > 0.0f) {
                arg1 = t - ((Struct_14046a120_object*)(*object))->unk30;
            } else {
                done = true;
                arg1 = kFloat_20;
            }
            AIProcess_SetEssentialDownTimer((char*)process, arg1);

            if (((Struct_14046a120_state*)this)->unk69) {
                unsigned v44 = ((Struct_14046a120_state*)this)->unk64;
                RefGuard g40;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&v44, &g40.p);
                char* v23 = g40.p;
                if (v23 == g_pPlayer) {
                    unsigned v45;
                    CreateRefHandle(&v45, 0);
                    ((Struct_14046a120_state*)this)->unk64 = v45;
                } else if (!v23) {
                    if (done) {
                        if (((Struct_14046a120_state*)this)->unk69 && g36.p) {
                            pcombatActor = g36.p;
                            if (TESObjectREFR_GetRefPersists((char*)actor)) {
                                float fRadius = kFloat_4000;
                                TESDataHandler_EnumReferencesCloseToPoint(
                                    g_pTESDataHandler,
                                    actor->parentCell,
                                    &actor->data.location,
                                    fRadius,
                                    &actor->data.location,
                                    fRadius,
                                    (void*)&BGSProcedureFleeExecState_EvaluateReferenceforTeleportDoor,
                                    actor);
                            }
                            TESObjectREFR* p7b0 = (TESObjectREFR*)spstaticTeleportDoor;
                            unsigned v25;
                            if (!p7b0 || (p7b0->_refCount & 0x3FF) != 0) {
                                unsigned v46;
                                CreateRefHandle(&v46, p7b0);
                                v25 = v46;
                            } else {
                                v25 = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
                            }
                            ((Struct_14046a120_state*)this)->unk60 = v25;
                            pcombatActor = nullptr;
                            TESObjectREFR* refr = (TESObjectREFR*)spstaticTeleportDoor;
                            if (refr) {
                                spstaticTeleportDoor = nullptr;
                                ReleaseRefObj((char*)refr);
                            }
                        }
                    } else {
                        unsigned v47;
                        CreateRefHandle(&v47, 0);
                        ((Struct_14046a120_state*)this)->unk60 = v47;
                    }
                }
            }

            if (!pathBusy || Call6a6940((char*)actor) || (double)maxVal < (double)((Struct_14046a120_state*)this)->unk40 * kDouble_0p25) {
                BGSProcedureFleeExecState_BuildPath((char*)((Struct_14046a120_state*)this), object, a3);
            }
            ((Struct_14046a120_state*)this)->unk68 = false;
            *(unsigned int*)&((Struct_14046a120_state*)this)->unk34 = 0;
        }
    }

    if (!Call6a6940((char*)actor)) {
        if (g37.p || !Call6a6920((char*)actor) || maxVal >= (((Struct_14046a120_state*)this)->unk40 * kFloat_0p25))
            return;
    }

    {
        unsigned v48 = ((Struct_14046a120_state*)this)->unk64;
        RefGuard g51;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&v48, &g51.p);
        TESObjectREFR* refr = (TESObjectREFR*)(g51.p);
        if (g37.p) {
            BGSProcedureFleeExecState_BuildPath((char*)((Struct_14046a120_state*)this), object, a3);
        } else if (((char*)refr) == g_pPlayer) {
            unsigned v49;
            CreateRefHandle(&v49, 0);
            ((Struct_14046a120_state*)this)->unk64 = v49;
        } else {
            float unk30;
            if (refr && !((Struct_14046a120_state*)this)->unk18 && (unk30 = ((Struct_14046a120_state*)this)->unk30, actor->GetDistanceSqFromReference(refr, false, false) > (unk30 * unk30))) {
                BGSProcedureFleeExecState_BuildPath((char*)((Struct_14046a120_state*)this), object, a3);
            } else {
                process->SetupSpecialIdle(actor, 0x40, 0, 1, 0, 0);
                ((Struct_14046a120_state*)this)->unk68 = true;
                ((Struct_14046a120_state*)this)->unk34 = ((Struct_14046a120_object*)(*object))->unk30 + ((Struct_14046a120_state*)this)->unk34;
            }
        }
    }
}

// sub_14046b650  name: BGSProcedureFleeExecState::FindTeleportDoor  // src: FO4_PDB (?FindTeleportDoor@BGSProcedureFleeExecState@@IEAA_NPEAVActor@@PEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.3, gap 9.5)
// Guarded global-object update: arm DAT_1431ec7c0, optional init call, refresh this->[0x60], release DAT_1431ec7b0.
bool BGSProcedureFleeExecState::FindTeleportDoor(void* target__p, void* pendingObj__p) {
    SKD_FN(14046b650);
    Struct_14046b650_self* self = (Struct_14046b650_self*)this;
    Struct_14046b650_target* target /* src: GUESS (medium) */ = (Struct_14046b650_target*)target__p;
    Struct_14046b650_pendingObj* pendingObj /* src: GUESS (medium) */ = (Struct_14046b650_pendingObj*)pendingObj__p;
    if (self->useDynamicGoalLocation == 0 || pendingObj == 0) return false;
    (*(void**)&pcombatActor) = pendingObj;
    if (((bool (*)(TESObjectREFR* target /* src: GUESS (low) */))TESObjectREFR_GetRefPersists)((TESObjectREFR*)target)) {
        ((unsigned char (*)(TESDataHandler*, TESObjectCELL*, void*, float, void*, float, void*, void*))TESDataHandler_EnumReferencesCloseToPoint)(g_pTESDataHandler, (TESObjectCELL*)target->unk60, &target->unk54, kFloat_4000, &target->unk54,
                                                                                                                                                  kFloat_4000, (void*)BGSProcedureFleeExecState_EvaluateReferenceforTeleportDoor, target);
    }
    TESObjectREFR* cached = (TESObjectREFR*)spstaticTeleportDoor;  // src: GUESS (medium) (global read once, reused below)
    unsigned refreshed;  // src: GUESS (medium) (value written to self+0x60)
    if (cached && !(cached->_refCount & 0x3ff)) {
        refreshed = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
    } else {
        unsigned handleOut;  // src: GUESS (low) (out-param of CreateRefHandle)
        ((unsigned int* (*)(void* param_1, TESObjectREFR* param_2))CreateRefHandle)(&handleOut, (TESObjectREFR*)spstaticTeleportDoor);
        refreshed = handleOut;
    }
    self->unk60 = refreshed;
    TESObjectREFR* held = (TESObjectREFR*)spstaticTeleportDoor;  // src: GUESS (medium) (global being released)
    bool wasSet = held != 0;  // src: GUESS (medium) (whether a global was present)
    (*(void**)&pcombatActor) = 0;
    if (held) {
        spstaticTeleportDoor = 0;
        BSHandleRefObject* refBlock = &static_cast<BSHandleRefObject&>(*held);  // src: GUESS (low) (refcounted block inside held)
        long oldRefCount = _InterlockedExchangeAdd((volatile long*)&refBlock->_refCount, -1);  // src: GUESS (medium) (value before decrement)
        if (((unsigned)(oldRefCount - 1) & 0x3ff) == 0)
            ((NiRefObject*)refBlock)->DeleteThis();
    }
    return wasSet;  // src: GUESS (low)
}

// sub_14046b750  name: BGSProcedureFleeExecState::UpdateAvoidedRefList  // src: LE_MAP (?UpdateAvoidedRefList@BGSProcedureFleeExecState@@IAEXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 8.7)
// sub_14046b750: filters an array of handles on self (+0x48/+0x58), removing expired or invalid entries
void BGSProcedureFleeExecState::UpdateAvoidedRefList(Actor* ctx /* src: GUESS (low) */) {
    SKD_FN(14046b750);
    Struct_14046b750* self /* src: GUESS (medium) */ = (Struct_14046b750*)this;
    float thresh = fFleeIsSafeTimer;  // src: GUESS (medium)
    unsigned count = self->unk58;  // src: GUESS (medium)
    unsigned* cur = nullptr;  // src: GUESS (high)
    unsigned* end = nullptr;  // src: GUESS (high)
    if (count) {
        cur = (unsigned int*)self->unk48;
        end = cur + count;
    }

    while (cur != end) {
        RefGuard_14046b750 g;  // src: GUESS (high)
        BSPointerHandleManagerInterface_GetSmartPointer(cur, &g.p);
        TESObjectREFR* p = (TESObjectREFR*)g.p;  // src: GUESS (medium)
        bool remove = false;  // src: GUESS (high)
        if (!p || ((unsigned char)(p->formFlags >> 11) & 1) != 0) {
            remove = true;
        } else if (self->unk6C && ((bool (*)(char*, void*))(*(TESObjectREFR_vtbl**)p)->IsDead)((char*)p, nullptr)) {
            remove = true;
        } else if (((unsigned char)(p->formFlags >> 5) & 1) != 0) {
            remove = true;
        } else if (self->unk6A) {
            Actor* arg = (Actor*)((p->formType == 0x3E) ? (char*)p : nullptr);  // src: GUESS (low)
            if (arg) {
                DetectionState* res = ctx->RequestDetectionState(arg, 3);  // src: GUESS (medium)
                if (res && (AITimer_fTimer - res->lastDetectedTimeStamp) > thresh) {
                    remove = true;
                }
            }
        }

        if (remove) {
            char* base = (char*)self->unk48;  // src: GUESS (medium)
            int idx = ((char*)cur - base) >> 2;  // src: GUESS (medium)
            unsigned sz = self->unk58;  // src: GUESS (medium)
            unsigned newSz;  // src: GUESS (medium)
            if (sz == 1) {
                newSz = 1;
                if (base) {
                    self->unk58 = 0;
                    newSz = 0;
                }
            } else {
                BSTArrayBase_MoveItems(&self->unk58, base, idx, idx + 1, (int)sz - idx - 1, 4);
                newSz = --self->unk58;
            }
            if (newSz) {
                unsigned* newBase = (unsigned int*)self->unk48;  // src: GUESS (medium)
                cur = newBase + (unsigned)idx;
                end = newBase + newSz;
            } else {
                cur = nullptr;
                end = nullptr;
            }
        } else {
            ++cur;
        }
    }
}

// sub_14046b910  name: BGSProcedureFleeExecState::GetClosestAvoidedRef  // src: FO4_PDB (order: between 14046acf0 and 14046bb40; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 527, here 548)
// sub_14046b910: find closest valid handle from array to target handle
unsigned int* BGSProcedureFleeExecState::GetClosestAvoidedRef(unsigned int* outHandle /* src: GUESS (medium) */, unsigned int* targetHandle /* src: GUESS (medium) */) {
    SKD_FN(14046b910);
    Struct_14046b750* self /* src: GUESS (medium) */ = (Struct_14046b750*)this;
    RefGuard_14046b910 targetRef;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(targetHandle, &targetRef.ref);

    if (!self->unk69) {
        *outHandle = BSUntypedPointerHandle_16_10_hNull;
        return outHandle;  // src: GUESS (low)
    }

    uint32_t count = self->unk58;  // src: GUESS (high)
    unsigned int* cur = nullptr;  // src: GUESS (medium)
    unsigned int* end = nullptr;  // src: GUESS (medium)
    if (count) {
        cur = (unsigned int*)self->unk48;
        end = cur + count;
    }

    float bestDist = kFloat_Max;  // src: GUESS (medium)
    unsigned int bestHandle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium)

    while (cur != end) {
        unsigned int handle = *cur;  // src: GUESS (medium)
        RefGuard_14046b910 item;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &item.ref);
        TESForm* form = (TESForm*)(item.ref);  // src: GUESS (medium)

        if (!form || ((form->formFlags >> 11) & 1) != 0 ||
            (self->unk6C != 0 && ((TESObjectREFR*)form)->IsDead(0))) {
            char* base = (char*)self->unk48;  // src: GUESS (medium)
            int idx = ((char*)cur - base) >> 2;  // src: GUESS (medium)
            int sz = self->unk58;  // src: GUESS (medium)
            uint32_t newSz;  // src: GUESS (medium)
            if (sz == 1) {
                newSz = 1;
                if (base) {
                    self->unk58 = 0;
                    newSz = 0;
                }
            } else {
                BSTArrayBase_MoveItems(&self->unk58, base, idx, idx + 1, sz - idx - 1, 4);
                newSz = --self->unk58;
            }
            if (newSz) {
                unsigned int* newBase = (unsigned int*)self->unk48;  // src: GUESS (medium)
                cur = newBase + (uint32_t)idx;
                end = newBase + newSz;
            } else {
                cur = nullptr;
                end = nullptr;
            }
        } else {
            float dist = TESObjectREFR_GetDistanceSqFromReference((TESObjectREFR*)form, (const TESObjectREFR*)targetRef.ref, false, false);  // src: GUESS (medium)
            if (bestDist > dist) {
                bestDist = dist;
                bestHandle = handle;
            }
            ++cur;
        }
    }

    *outHandle = bestHandle;
    return outHandle;  // src: GUESS (low)
}

// sub_14046bb40  name: BGSProcedureFleeExecState::AddAvoidedRef  // src: FO4_PDB (order: between 14046acf0 and 14046d050; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 146, here 161)
// sub_14046bb40: unique push_back of uint32_t into BSTArray at a1+0x48
void BGSProcedureFleeExecState::AddAvoidedRef(const uint32_t* value /* src: GUESS (medium) */) {
    SKD_FN(14046bb40);
    BGSProcedureFleeExecState* self /* src: GUESS (medium) */ = this;
    Arr* arr = (Arr*)&self->avoidRefsA;  // src: GUESS (medium) array lives at +0x48
    unsigned int idx = 0xFFFFFFFF;  // src: GUESS (medium) index of a match, or sentinel
    unsigned int n = arr->size;  // src: GUESS (high) element count
    unsigned int i = 0;  // src: GUESS (high) loop index
    // Bail out if the value is already present (unique push_back).
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                return;
            idx = i;
            if (arr->data[i] != *value)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
        if (idx != 0xFFFFFFFF)
            return;
    }

    {
        IAllocatorFunctor func(arr);  // src: GUESS (medium) allocator passed to ReserveSlot
        unsigned int pos = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 4);  // src: GUESS (medium) slot index returned by ReserveSlot
        if (pos != 0xFFFFFFFF)
            arr->data[pos] = *value;
    }
}

// sub_14046bbf0  name: BGSProcedureFleeExecState::RemoveAvoidedRef  // src: FO4_PDB (?RemoveAvoidedRef@BGSProcedureFleeExecState@@IEAAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.0 above the next one)
// sub_14046bbf0: unordered remove of a 32-bit value from BSTArray at +0x48
void BGSProcedureFleeExecState::RemoveAvoidedRef(const uint32_t* value /* src: GUESS (medium) */) {
    SKD_FN(14046bbf0);
    BGSProcedureFleeExecState* self /* src: GUESS (medium) */ = this;
    Array32* array = (Array32*)&self->avoidRefsA;  // src: GUESS (medium)
    uint32_t count = array->size;  // src: GUESS (medium)
    uint32_t index = 0;  // src: GUESS (medium)
    uint32_t found = 0xFFFFFFFF;  // src: GUESS (medium)
    // linear search; keeps the first matching index, 0xFFFFFFFF if none
    if (count) {
        do {
            if (found != 0xFFFFFFFF)
                break;
            found = index;
            if (array->data[index] != *value)
                found = 0xFFFFFFFF;
            ++index;
        } while (index < count);
    }
    _ReadWriteBarrier();
    if (found < array->size) {
        Opaque_14046bbf0_base* base = (Opaque_14046bbf0_base*)array->data;  // src: GUESS (medium)
        uint32_t remaining = count - found - 1;  // src: GUESS (medium)
        uint32_t moveCount = 1;  // src: GUESS (medium)
        if (remaining < 1)
            moveCount = remaining;
        BSTArrayBase_MoveItems(&array->size, base, found, count - moveCount, moveCount, 4);
        --array->size;
    }
}

// sub_14046bdc0  name: BGSProcedureFleeExecState::CreateAvoidNodeArray  // src: FO4_PDB (order: between 14046acf0 and 14046d050; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 525, here 833)
// sub_14046bdc0 -- build a new 0x20-byte BSTArray of 0x24-byte avoidance spheres from the reference handles of a1
// (+0x48, count +0x58; radius +0x38; skip dead actors when +0x6c is set): every live reference contributes
// {its position (+0x54), 12 zero bytes, radius, max(radius^2, 100), 0}; handles that no longer resolve, are deleted
// (form flag 0x800) or (with +0x6c) dead are removed from a1's list in place (sub_140ce0980). Runs under allocation tag
// 0x73. Returns the new array. An unwritten trap stub until 2026-11-12 (npcs.txt).
unsigned* BGSProcedureFleeExecState::CreateAvoidNodeArray() {
    SKD_FN(14046bdc0);
    Struct_14046bdc0_owner* owner /* src: GUESS (medium) */ = (Struct_14046bdc0_owner*)this;
    unsigned* tag = &core1_tlsAllocTag;  // src: GUESS (high)
    unsigned saved = *tag;  // src: GUESS (high)
    *tag = 0x73;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned* arr = (unsigned*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (arr) {
        ((char* (*)(void* arr))BSTArrayHeapAllocator_ctor)(arr);
        ((char* (*)(void* size))BSTArrayBase_ctor)(arr + 4);
        arr[6] = 0;
    } else {
        arr = 0;
    }
    Functor f = {vtbl_1417e16e8, arr};
    BSTArrayBase_SetAllocSize(arr + 4, &f, arr[2], owner->unk58, 0x24);
    unsigned n = owner->unk58;  // src: GUESS (high)
    unsigned* cur = 0;  // src: GUESS (medium)
    unsigned* last = 0;  // src: GUESS (medium)
    if (n) {
        cur = (unsigned int*)owner->unk48;
        last = cur + n;
    }
    while (cur != last) {
        TESObjectREFR* refr = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(cur, &refr);
        if (!refr || (refr->formFlags & 0x800) ||
            (owner->unk6C && refr->IsDead(false))) {
            unsigned* data = (unsigned int*)owner->unk48;  // src: GUESS (high)
            unsigned idx = cur - data;  // src: GUESS (medium)
            unsigned cnt = owner->unk58;  // src: GUESS (medium)
            unsigned left;  // src: GUESS (medium)
            if (cnt == 1) {
                left = 1;
                if (data) {
                    owner->unk58 = 0;
                    left = 0;
                }
            } else {
                BSTArrayBase_MoveItems(&owner->unk58, data, idx, idx + 1, cnt - idx - 1, 4);
                left = --owner->unk58;
            }
            if (left) {
                unsigned* d = (unsigned int*)owner->unk48;  // src: GUESS (medium)
                cur = d + idx;
                last = d + left;
            } else {
                cur = 0;
                last = 0;
            }
        } else {
            float r = owner->unk38;  // src: GUESS (medium) radius
            float r2 = r * r;  // src: GUESS (medium) radius squared
            r2 = r2 > 100.0f ? r2 : 100.0f;  // minimum sphere size of 100
            float x = refr->data.location.x;  // src: GUESS (high) position
            float y = refr->data.location.y;
            float z = refr->data.location.z;
            Functor g = {vtbl_1417e16e8, arr};
            unsigned at = BSTArrayBase_AddUninitialized(arr + 4, &g, arr[2], 0x24);
            if (at != 0xffffffffu) {
                char* d = *(char**)arr + 0x24ull * at;  // 0x24-byte sphere (unaligned qword at +0xc)
                *(float*)(d + 0) = x;
                *(float*)(d + 4) = y;
                *(float*)(d + 8) = z;
                *(unsigned long long*)(d + 0xc) = 0;
                *(unsigned*)(d + 0x14) = 0;
                *(float*)(d + 0x18) = r;
                *(float*)(d + 0x1c) = r2;
                *(unsigned*)(d + 0x20) = 0;
            }
            ++cur;
        }
        if (refr && (_InterlockedDecrement((volatile long*)&refr->_refCount) & 0x3ff) == 0)
            static_cast<BSHandleRefObject&>(*refr).DeleteThis();
    }
    *tag = saved;
    return arr;
}

// sub_14046c500  name: BGSProcedureFleeExecState::StartFleeDialogue  // src: FO4_PDB (order: between 14046acf0 and 14046d050; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 191, here 191)
// sub_14046c500: conditional per-frame update of a1->+0x3c (float) with a gated sub_1406f45c0 call.
void BGSProcedureFleeExecState::StartFleeDialogue(void* ctx__p) {
    SKD_FN(14046c500);
    Struct_14046c500_self* self /* src: GUESS (low) */ = (Struct_14046c500_self*)this;
    BGSProcessContext* ctx /* src: GUESS (low) */ = (BGSProcessContext*)ctx__p;
    Actor* actor = (Actor*)(*(long long*)ctx->params);  // src: GUESS (medium)
    AIProcess* process = actor->currentProcess;  // src: GUESS (medium)
    // sub_1406f45c0 is Actor::DispatchTopicEvent per the known-name list (comment only)
    if (process && self->unk3C <= 0.0f && !PlayerCharacter_IsImportantConversationRunning((*(PlayerCharacter**)&g_pPlayer)) && (*((unsigned char*)&(*(PlayerCharacter**)&g_pPlayer)->playerFlags.greetingPlayer) & 0x40) == 0) {
        float newValue = GetRandomFloatInRange(fCombatDialogueFleeMinElapsedTime, fCombatDialogueFleeMaxElapsedTime);  // src: GUESS (low)
        bool flagClear = ((char*)self)[0x6d] == 0;  // src: GUESS (medium)
        self->unk3C = newValue;
        if (flagClear)
            AIProcess_ProcessGreet_f45c0(process, actor, 3, 0x1e, (*(PlayerCharacter**)&g_pPlayer), 0, 0, 0, 0, 0);
    }
}

// sub_14046c5d0  name: BGSProcedureFleeExecState::BuildPath  // src: FO4_PDB (order: between 14046acf0 and 14046d050; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2945, here 2274)
// sub_14046c5d0: combat/movement procedure execution setup
void BGSProcedureFleeExecState::BuildPath(char*** actorRef /* src: GUESS (low) */, char forceFlag /* src: GUESS (low) */) {
    SKD_FN(14046c5d0);
    if (BGSProcedureBase_MountOrDismountHorse((char**)actorRef, forceFlag))
        return;
    if (!BGSAIOperationsMeter_CheckAndLogPermissionForPathing(BGSAIOperationsMeter_pInstance))
        return;

    Actor* actor = (Actor*)(**actorRef);  // src: GUESS (medium) (target actor from handle)
    AIProcess* process = (AIProcess*)(*(long long*)&actor->currentProcess);  // src: GUESS (medium) (AI process of actor)
    TESObjectCELL* v8 = actor->parentCell;

    unsigned h1 = ((Struct_14046c5d0_moveCtx*)this)->unk64;
    RefGuard_14046c5d0 g1;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h1, &g1.p);

    unsigned h2 = ((Struct_14046c5d0_moveCtx*)this)->teleportDoorHandle;
    RefGuard_14046c5d0 g2;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h2, &g2.p);

    ((Struct_14046c5d0_moveCtx*)this)->maxDistRemaining = 0;
    float moveSpeed = ((Struct_14046c5d0_moveCtx*)this)->unk2C;  // src: GUESS (low) (speed value in move context)
    if (moveSpeed <= fAIDistanceRadiusMinLocation) {
        if (v8 && (*(char*)&v8->cellFlags & 1) != 0)
            moveSpeed = fFleeDoneDistanceInterior;
        else
            moveSpeed = fFleeDoneDistanceExterior;
    }

    actor->SetMovementComplete(true);
    process->StopCurrentIdle(actor, 0);

    Actor* v11 = (Actor*)(**actorRef);
    AIProcess* v12 = (AIProcess*)(*(long long*)&v11->currentProcess);
    if (v12) {
        if (((Struct_14046c5d0_moveCtx*)this)->unk3C <= 0.0f && !((bool (*)(char* a))PlayerCharacter_IsImportantConversationRunning)(g_pPlayer) && (g_pPlayer[0xBE9] & 0x40) == 0) {
            ((Struct_14046c5d0_moveCtx*)this)->unk3C = GetRandomFloatInRange(fCombatDialogueFleeMinElapsedTime, fCombatDialogueFleeMaxElapsedTime);
            if (!((Struct_14046c5d0_moveCtx*)this)->unk6D) {
                ((unsigned char (*)(AIProcess* p1, Actor* p2, unsigned p3, unsigned p4, long long p5, Opaque_1406f45c0_ctx* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10))AIProcess_ProcessGreet_f45c0)(v12, v11, 3, 0x1E, (long long)g_pPlayer, nullptr, 0, 0, 0, 0);
            }
        }
    }

    if (((Struct_14046c5d0_moveCtx*)this)->unk08 == nullptr && g2.p == nullptr) {
        TagScope tag(0x4E);
        char* mem = (char*)MemoryManager_Allocate_0b9f0(0x108);
        PathingRequestFlee* obj = (PathingRequestFlee*)(mem ? PathingRequestFlee_ctor_f4e80(mem) : nullptr);
        Struct_14046c5d0_v58* v58 = (Struct_14046c5d0_v58*)obj;
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);

        T tmp75;
        const Rec* r = (const Rec*)Pathing_MakePathingLocation_d71a0(Pathing_pInstance, &tmp75, actor);  // src: GUESS (confidence: medium) (read off the code: r -> Rec)
        BSPathingLocation_assign((Rec*)&v58->unk10, r);
        BSPathingLocation_dtor_b6ab0(&tmp75);

        unsigned f = *(unsigned*)((char*)actor->race + 0x108);
        unsigned bits = (((~(f >> 20)) & 1) * 4) + 8;
        v58->unkD0 = (v58->unkD0 & 0xFFFFFFF3u) | bits;

        float v18 = ((Struct_14046c5d0_moveCtx*)this)->unk30;
        if (v18 <= 0.0f)
            v18 = kFloat_Max;
        v58->unk8C = v18;

        int* v19 = BGSProcedureFleeExecState_CreateAvoidNodeArray((char*)((Struct_14046c5d0_moveCtx*)this));
        if (v19)
            _InterlockedIncrement((volatile long*)v19 + 6);
        int* v21 = (int*)v58->unk98;
        if (v21 != v19) {
            if (v19)
                _InterlockedIncrement((volatile long*)v19 + 6);
            v58->unk98 = v19;
            ReleaseObj18(v21);
        }
        ReleaseObj18(v19);

        v58->unk100 = moveSpeed;
        v58->unk40 = actor->GetHeading(false);
        v58->unk3B = 1;
        v58->unkBA |= 1u;
        v58->unk82 |= 2u;

        MoveParams* v63 = nullptr;
        actor->MakeMovementParametersRun((Opaque_1406a6750_outParams__p*)&v63);
        MoveParams* v23 = (MoveParams*)v58->unkF8;
        if (v63 != v23) {
            if (v63)
                _InterlockedIncrement((volatile long*)((Struct_14046c5d0_v63*)v63)->unk08);
            v58->unkF8 = v63;
            ReleaseObj08(v23);
        }

        BSPathingRequest_SetActorAvoidanceParametersAllActors((char*)v58);
        Actor_SetPathfindingFlee(actor, &v58);

        Struct_14046c5d0_v58* v25 = (Struct_14046c5d0_v58*)((Struct_14046c5d0_moveCtx*)this)->unk18;
        if (v58)
            _InterlockedIncrement(&v58->unk08);
        ((Struct_14046c5d0_moveCtx*)this)->unk18 = v58;
        ReleaseObj08(v25);
        ReleaseObj08(v63);
        ReleaseObj08(v58);
    } else {
        TagScope tag(0x4E);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* mem = ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x100, 0, false);
        PathingRequest* v32 = (PathingRequest*)(mem ? (char*)PathingRequest_ctor_e3260((void**)mem) : nullptr);
        if (v32)
            _InterlockedIncrement((volatile long*)&v32->_refCount);

        T tmp76;
        void* r = Pathing_MakePathingLocation_d71a0(Pathing_pInstance, &tmp76, actor);
        BSPathingLocation_assign((Rec*)&v32->start, (const Rec*)r);
        BSPathingLocation_dtor_b6ab0(&tmp76);

        unsigned f = *(unsigned*)((char*)actor->race + 0x108);
        unsigned bits = (((~(f >> 20)) & 1) * 4) + 8;
        v32->actorAttributes.data = (v32->actorAttributes.data & 0xFFFFFFF3u) | bits;

        float v34 = ((Struct_14046c5d0_moveCtx*)this)->unk30;
        if (v34 <= 0.0f)
            v34 = kFloat_Max;
        v32->goal.goalRadius = v34;

        int* v35 = BGSProcedureFleeExecState_CreateAvoidNodeArray((char*)((Struct_14046c5d0_moveCtx*)this));
        if (v35)
            _InterlockedIncrement((volatile long*)v35 + 6);
        int* v37 = (int*)v32->restrictions.avoidNodeArray;
        if (v37 != v35) {
            if (v35)
                _InterlockedIncrement((volatile long*)v35 + 6);
            v32->restrictions.avoidNodeArray = v35;
            ReleaseObj18(v37);
        }
        ReleaseObj18(v35);

        v32->start.tangent = actor->GetHeading(false);
        v32->start.location.clientData = 1;
        v32->searchParameters.flags |= 1u;

        if (g2.p) {
            Opaque_14046c5d0_loc* loc = (Opaque_14046c5d0_loc*)TESObjectREFR_GetTeleport(g2.p);
            struct {
                float x, y, z;
                int pad;
                long long zero;
            } pos;
            pos.x = NiPoint3_ZERO;
            pos.y = g_HighProcessData_ctor_float;
            pos.z = g_HighProcessData_ctor_float_2;
            pos.zero = 0;
            ResolveHandleToBaseRef((int*)loc, (char*)&pos);
            T tmp77;
            long long r2 = Pathing_MakePathingLocation_d7630((long long)Pathing_pInstance, (long long)&tmp77, &pos.x);
            char saved = v32->goal.location.clientData;
            BSPathingLocation_assign((Rec*)&v32->goal.location.location.x, (const Rec*)r2);  // src: GUESS (confidence: medium) (read off the code: member none)
            v32->goal.location.clientData = saved;
            BSPathingLocation_dtor_b6ab0(&tmp77);
            ((Struct_14046c5d0_moveCtx*)this)->teleportDoorHandle = BSUntypedPointerHandle_16_10_hNull;
        } else {
            Self* mgr = Pathing_pInstance;
            char* obj8 = (char*)((Struct_14046c5d0_moveCtx*)this)->unk08;
            Struct_14046c5d0_vtbl* vtbl = (Struct_14046c5d0_vtbl*)*(uintptr_t**)obj8;
            TESWorldSpace* v45 = (TESWorldSpace*)(((void* (*)(char*))vtbl->unk48))(obj8);
            TESObjectCELL* v43 = (TESObjectCELL*)((((void* (*)(char*))vtbl->unk40))(obj8));
            Opaque_14046c5d0_v46* v46 = (Opaque_14046c5d0_v46*)(*(void* (**)(char*))(*(uintptr_t**)obj8 + 7))(obj8);
            T tmp78;
            const Rec* r3 = (const Rec*)Pathing_MakePathingLocation_d75a0(mgr, &tmp78, v46, v43, v45);  // src: GUESS (confidence: medium) (read off the code: r3 -> Rec)
            char saved = v32->goal.location.clientData;
            BSPathingLocation_assign((Rec*)&v32->goal.location.location.x, r3);
            v32->goal.location.clientData = saved;
            BSPathingLocation_dtor_b6ab0(&tmp78);

            char* obj8_b = (char*)((Struct_14046c5d0_moveCtx*)this)->unk08;
            if ((*(bool (**)(char*))(*(uintptr_t*)obj8_b + 0x60))(obj8_b)) {
                char* obj8_c = (char*)((Struct_14046c5d0_moveCtx*)this)->unk08;
                float f70 = (*(float (**)(char*))(*(uintptr_t*)obj8_c + 0x70))(obj8_c);
                char* obj8_d = (char*)((Struct_14046c5d0_moveCtx*)this)->unk08;
                float f30 = (*(float (**)(char*))(*(uintptr_t*)obj8_d + 0x30))(obj8_d);
                v32->goal.location.clientData = ((char)v32->goal.location.clientData & 0xF7) | 4;
                v32->goal.targetPoint.x = f30;
                v32->goal.targetAngleTolerance = f70;
            }
            char* obj8_e = (char*)((Struct_14046c5d0_moveCtx*)this)->unk08;
            if ((*(bool (**)(char*))(*(uintptr_t*)obj8_e + 0x68))(obj8_e)) {
                v32->goal.location.clientData = ((char)v32->goal.location.clientData & 0xFD) | 1;
            }
        }

        MoveParams* v64 = nullptr;
        actor->MakeMovementParametersRun((Opaque_1406a6750_outParams__p*)&v64);
        MoveParams* v51 = (MoveParams*)v32->defaultParameters;
        if (v64 != v51) {
            if (v64)
                _InterlockedIncrement((volatile long*)((Struct_14046c5d0_v63*)v64)->unk08);
            *(MoveParams**)&v32->defaultParameters = v64;
            ReleaseObj08(v51);
        }

        BSPathingRequest_SetActorAvoidanceParametersAllActors((char*)v32);
        BSPathingRequest* v65 = v32;
        _InterlockedIncrement((volatile long*)&v32->_refCount);
        Actor_SetPathfindingGoal_a56b0(actor, (char**)&v65);
        ReleaseObj08(v65);

        Struct_14046c5d0_v58* v54 = (Struct_14046c5d0_v58*)((Struct_14046c5d0_moveCtx*)this)->unk18;
        _InterlockedIncrement((volatile long*)&v32->_refCount);
        ((Struct_14046c5d0_moveCtx*)this)->unk18 = v32;
        ReleaseObj08(v54);
        ReleaseObj08(v64);
        ReleaseObj08(v32);
    }
}

// sub_14046bc90  name: BGSProcedureFleeExecState::FindNearestValidTarget  // src: GUESS (confidence: low) (radius-8000 search with filter callback, result handle stored to self+0x64)
// sub_14046bc90: dispatches sub_1401ba750 with a captured context, then latches a result into a1+0x64.
unsigned int BGSProcedureFleeExecState::FindNearestValidTarget(TESObjectREFR* target /* src: GUESS (medium) */, long long reserved /* src: GUESS (low) - never read */) {
    SKD_FN(14046bc90);
    Struct_14046bc90_self* self /* src: GUESS (medium) */ = (Struct_14046bc90_self*)this;
    Ctx ctx;  // src: GUESS (medium) - context passed to the callback
    unsigned int foundHandle;  // src: GUESS (medium) - handle written to self+0x64
    unsigned floatBits = 0x45FA0000;  // 8000.0f (src: GUESS (low))
    float limit = *(float*)&floatBits;  // src: GUESS (low) - constant float argument
    ctx.flag = self->unk6C;
    ctx.target = (char*)target;
    g_pTESDataHandler->EnumReferencesCloseToRef(target, limit, &target->data.location, limit, (void*)sub_14046c370, (TESObjectREFR*)&ctx);
    if (!g_Actor_FindNearestValidTarget_pTESObjectREFR || (((Struct_14046bc90_DAT_1431ec7b8*)g_Actor_FindNearestValidTarget_pTESObjectREFR)->unk28 & 0x3ff) != 0) {
        unsigned handle;  // src: GUESS (medium) - filled by CreateRefHandle
        ((unsigned int* (*)(void* param_1, TESObjectREFR* param_2))CreateRefHandle)(&handle, (TESObjectREFR*)g_Actor_FindNearestValidTarget_pTESObjectREFR);
        foundHandle = handle;
    } else {
        foundHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    g_Actor_FindNearestValidTarget_pTESObjectREFR = 0;
    self->unk64 = foundHandle;
    return foundHandle;  // src: GUESS (low)
}

// sub_14046bd20  name: BGSProcedureFleeExecState::CacheRefHandle  // src: GUESS (confidence: low) (Writes the result to cache+0x64, creating a handle via CreateRefHandle or falling back to a global; )
// CreateRefHandle is sub_14017e640 per the known-names list.
// sub_14046bd20: cache a 32-bit value into a1+0x64, from DAT_14219e55c or via sub_14017e640(a2)
unsigned int BGSProcedureFleeExecState::CacheRefHandle(TESObjectREFR* refr /* src: GUESS (medium) */) {
    SKD_FN(14046bd20);
    Struct_14046bd20_cache* cache /* src: GUESS (medium) */ = (Struct_14046bd20_cache*)this;
    unsigned int refHandle;  // src: GUESS (medium) (output of CreateRefHandle)
    if (!((long long)refr) || (refr->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&refHandle, refr);  // src: GUESS (low)
        cache->unk64 = refHandle;
        return refHandle;  // src: GUESS (low)
    } else {
        unsigned int cachedValue = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) (global value used when refr is null or has no refcount bits)
        cache->unk64 = cachedValue;
        return cachedValue;  // src: GUESS (low)
    }
}
