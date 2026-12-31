// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/ahkpWorld.h"
#include "slot_call.h"
#include "types/ProcessLists.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/hkMemoryRouter.h"
#include "types/PackageProcedureNodeState.h"
#include "types/bhkCharacterController.h"
#include "types/hkpBroadPhase.h"
#include "types/bhkSerializable.h"
#include "types/Struct_14068fb70.h"
#include "types/TES.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include "types/Struct_1407b6d60.h"
#include "types/BGSLocation.h"
#include "types/PlayerCharacter.h"
#include "mem_ref_release_array_helpers.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/TESPackage.h"
#include "types/NiNode.h"
#include "types/TESNPC.h"
#include "types/Struct_1401bb0c0.h"
#include "global_names.h"  // global names
#include "types/BGSScene.h"
#include "types/CombatController.h"
#include "types/TESForm.h"
#include "types/TESRace.h"
#include "types/TrespassPackage.h"

namespace {
// Struct_140683c70_victim_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140683c70_victim_v {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140683c70_victim_v) == 0x1B, "Struct_140683c70_victim_v layout");
}

namespace {
// Struct_140683c70_WitnessQuery_crime: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140683c70_WitnessQuery_crime {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140683c70_WitnessQuery_crime) == 0x10, "Struct_140683c70_WitnessQuery_crime layout");
}

namespace {
// Struct_140683c70_victim: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140683c70_victim {
    unsigned char _pad_0[0x230];
    char* crimeFaction;  // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_140683c70_victim) == 0x238, "Struct_140683c70_victim layout");
}

namespace {
// Struct_140683c70_w_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140683c70_w_p {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140683c70_w_p) == 0x100, "Struct_140683c70_w_p layout");
}

namespace {
// Struct_1406c93b0_group: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c93b0_group {
    unsigned char _pad_0[0x30];
    unsigned int memberCount;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1406c93b0_group) == 0x34, "Struct_1406c93b0_group layout");
}

namespace {
// Struct_1406c93b0_pkg: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406c93b0_pkg {
    unsigned char _pad_0[0x24];
    unsigned int packFlags;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c93b0_pkg) == 0x28, "Struct_1406c93b0_pkg layout");
}

namespace {
// Struct_1406a2830_cell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a2830_cell {
    unsigned char _pad_0[0x44];
    unsigned char cellState;  // 44  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1406a2830_cell) == 0x45, "Struct_1406a2830_cell layout");
}
struct ProcessLists;
struct TESDataHandler;

namespace {
// Struct_1406a2830_unkWorld: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a2830_unkWorld {
    unsigned char _pad_0[0x88];
    void* broadphase;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a2830_unkWorld) == 0x90, "Struct_1406a2830_unkWorld layout");
}

extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* DAT_1431df300;
extern "C" ProcessLists* DAT_14219e570;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" unsigned DAT_1420b3ac8;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* TESObjectREFR_GetHandle_6d8a0(void*, void*);  // 14036d8a0
extern "C" void* BSPointerHandleManagerInterface_GetHandle(void*, TESObjectREFR*);  // 140240f50
extern "C" char* Crime_ctor_b6d60(void*, int, void*, void*, void*, int, void*);  // 1407b6d60
extern "C" void ProcessLists_AddtoGlobalCrimeList(void*, void*);  // 140781c50
extern "C" char* ExtraDataList_GetTrespassPackage(void*);  // 140164d50
extern "C" char* ProcessLists_GetCrimeinGlobalCrimeList_82700(void*, int, int);  // 140782700
extern "C" unsigned* ProcessLists_GetActorRefInHigh_7fb90(void*, void*, void*, bool);  // 14077fb90
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" void TESDataHandler_FindCrimeWitness(void*, int, void*);  // 1406b83b0
extern "C" unsigned Crime_CalculateValueofStolenItem(void*);  // 1407b7de0
extern "C" unsigned short Actor_CalculateCrimeGold(void*, unsigned, void*, unsigned);  // 14069dab0
extern "C" void Actor_AddCrimeTrackingFactionCrimeGold(void*, void*);  // 14069d730
extern "C" void AIProcess_CallforHelp(void*, void*, void*);  // 1406f5820
extern "C" char IsActorUnsetOrAlive(void*);  // 1406be290
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void ProcessLists_AlertWitnesses(void*, void*);  // 1406b8570
extern "C" void sub_1406bace0(void*);
extern "C" void Crime_AddtoActorKnowList(void*, void*);  // 1407b7210
extern "C" void AIProcess_SetCrimeReaction(void*, void*);  // 140701320
extern "C" BGSLocation* TESObjectREFR_GetCurrentLocation(void*);  // 1402f3b70
extern "C" void BGSTrespassEvent_ctor(void*, TESObjectREFR*, void*, void*, char);  // 140530cd0
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" void BGSStoryEventManager_AddEvent_Impl(void*, unsigned, void*);  // 1405339b0
namespace {
// RAII holder for a resolved actor handle; releases the ref on scope exit
struct ActorPtr {  // src: GUESS (medium)
    char* p;  // src: GUESS (medium)
    __forceinline ActorPtr(void* h) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer_676c0(h, this); }
    __forceinline ~ActorPtr() {
        if (p) ReleaseRef(p);
    }
};
struct ArrBase {  // src: GUESS (medium)
    unsigned size;  // src: GUESS (medium)
    unsigned pad;  // src: GUESS (low)
    __forceinline ArrBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};
struct HandleList {  // src: GUESS (medium)
    void* alloc;  // src: GUESS (low)
    unsigned* data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (low)
    unsigned pad;  // src: GUESS (low)
    ArrBase base;  // src: GUESS (medium)
    __forceinline HandleList() : alloc(0), data(0), cap(0) {}
    __forceinline ~HandleList() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
    }
};
struct WitnessQuery {  // src: GUESS (medium)
    HandleList* list;  // src: GUESS (medium)
    char* criminal;  // src: GUESS (medium)
    char* victim;  // src: GUESS (medium)
    __forceinline WitnessQuery(HandleList* l /* src: GUESS (medium) */, char* crime /* src: GUESS (medium) */) : list(l) {
        unsigned h1 = ((Struct_140683c70_WitnessQuery_crime*)crime)->unk0C;  // src: GUESS (low)
        criminal = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h1, &criminal);
        unsigned h2 = ((Struct_140683c70_WitnessQuery_crime*)crime)->unk08;  // src: GUESS (low)
        victim = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h2, &victim);
    }
    __forceinline ~WitnessQuery() { sub_1406bace0(this); }
};
struct FactionQuery {
    void* a;
    char* result;
    void* victim;
};  // src: GUESS (medium)
}
extern "C" char AIProcess_GetMiddleHigh_HostileGuard(void*);  // 140725b60
extern "C" char TESAIForm_TestAiDataBit20(void*);  // 1401dede0
extern "C" int TESAIForm_GetAggroRadius(void*, int);  // 1401dee20
extern "C" char AIProcess_GetCommandState(void*);  // 1406f5120
extern "C" char* AIProcess_GetActorPackage(AIProcess*);  // 1407220d0
namespace {
struct AVOwner {
    virtual void v0();
    virtual float GetValue(int);
};
struct Flags28 {
    unsigned char pad[0x28];
    unsigned char b0 : 6, b6 : 1, b7 : 1;
};
}
namespace {
struct P {
    void* p;
};
struct Lifo {
    void* p0;
    void* p1;
    int32_t maxBlock;
    int32_t pad14;
    uint8_t* cur;
    uint8_t* end;
    uint8_t* first;
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" long long* SpecificItemCollector_ctor(char* s, int cat, long long filter);  // 140404230
extern "C" float Actor_GetSneakHeight(Actor* self, bool flag);  // 140685b30
extern "C" float Actor_CalculateViewDelta(TESObjectREFR* self, float* p);  // 1406a32c0
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" char* TESObjectCELL_GetbhkWorld(char* cell);  // 1402be9b0
extern "C" float Actor_GetEyeLevel(Actor* self);  // 140687450
struct NiAVObject;
extern "C" bhkCharacterController* AIProcess_GetCharController(AIProcess* self);  // 140722110
extern "C" NiAVObject* AIProcess_GetHeadNode(AIProcess* self);  // 140727440
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* ptr, int size);  // 140aa3430
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417fde5c;
extern "C" float DAT_1418121c8;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_14209ee28;
extern "C" TES* DAT_1432303b8;
extern "C" unsigned int DAT_14325a844;
namespace {

struct Collector {
    char data[0x100];
    __forceinline Collector(int cat, long long filter) {
        SpecificItemCollector_ctor(data, cat, filter);
    }
    __forceinline ~Collector() {}
};

struct RaycastData {
    __m128 from;
    __m128 to;
    char unk00[1];
    char pad01[3];
    unsigned int filterInfo;
    char pad08[0x18];
    float unk20;
    unsigned int unk24[2];  // +0x44: two dwords (a uint64_t here aligned to +0x48 and shifted every later field)
    char pad2C[4];
    unsigned int unk30;
    char pad34[0x1C];
    int unk50;
    char pad54[0x0C];
    uint64_t unk60;
    char pad68[8];
    __m128 unk70;
    void* buf80;
    void* collectorPtr;
    __m128i unk90;
    char unkA0;
    char padA1[0x0F];
    unsigned int tempOut[4];
    Collector collector;

    __forceinline RaycastData(char* a2)
        : unk00{0},
          unk20(kFloat_1_copy10),
          unk24{0xFFFFFFFFu, 0xFFFFFFFFu},
          unk50(0),
          unk30(0xFFFFFFFF),
          unk60(0),
          unk70(kVec4_Zero_copy2),
          buf80(nullptr),
          unkA0(0),
          collector(0x29, (long long)a2) {
        collectorPtr = collector.data;
        unk90 = _mm_setzero_si128();
    }
};
static_assert(offsetof(RaycastData, unk20) == 0x40 && offsetof(RaycastData, unk24) == 0x44 && offsetof(RaycastData, unk60) == 0x80 && offsetof(RaycastData, unk70) == 0x90 && offsetof(RaycastData, buf80) == 0xa0, "RaycastData layout");

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if ((_InterlockedExchangeAdd(rc, -1) - 1 & 0x3FF) == 0) {
                char* bsref = p + 0x20;
                ((NiRefObject*)bsref)->DeleteThis();
            }
        }
    }
};

struct WorldLockGuard {
    char* w;
    int unk;
    __forceinline WorldLockGuard(char* world) : w(world), unk(0) {
        if (w) {
            char* lck = (char*)((ahkpWorld*)w)->userData;
            if (lck)
                bhkWorld_LockForRead(lck);
        }
    }
    __forceinline ~WorldLockGuard() {
        if (w) {
            char* lck = (char*)((ahkpWorld*)w)->userData;
            if (lck)
                bhkWorld_UnlockForRead(lck);
        }
    }
};

struct LifoGuard {
    uint8_t* ptr;
    int size;
    __forceinline LifoGuard() : ptr(nullptr), size(0) {}
    __forceinline ~LifoGuard() {
        if (ptr) {
            Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int aligned128 = (size + 0x7F) & ~0x7F;
            int aligned16 = (aligned128 + 0xF) & ~0xF;
            if (aligned128 > lifo->maxBlock || ptr + aligned16 != lifo->cur || lifo->first == ptr)
                hkLifoAllocator_slowBlockFree(lifo, ptr, aligned16);
            else
                lifo->cur = ptr;
        }
    }
};

}
struct TES;
struct Actor;
struct TESObjectREFR;
namespace {

// retail copies the 16 bytes at DAT_1419ba670 (all zero in the image); the draft had invented (-1, -1, -1, 0)
__declspec(align(16)) const float kOnes[4] = {1.0f, 1.0f, 1.0f, 1.0f};

struct CollectorSub {
    char pad[0xE0];
    __forceinline CollectorSub(int cat, long long filter) {
        SpecificItemCollector_ctor(pad, cat, filter);
    }
    __forceinline ~CollectorSub() {}
};

struct __declspec(align(16)) PickStack {
    __m128 from;                        // +0x00 (rsp+0x40, rbp-0xC0)
    __m128 to;                          // +0x10 (rsp+0x50, rbp-0xB0)
    char f20;                           // +0x20 (rsp+0x60, rbp-0xA0)
    uint32_t filterInfo;                // +0x24 (rsp+0x64, rbp-0x9C)
    char pad28[0x18];                   // +0x28..+0x3F
    float hitFraction;                  // +0x40 (rsp+0x80, rbp-0x80)
    int32_t shapeKey;                   // +0x44 (rsp+0x84, rbp-0x7C)
    int32_t pad48;                      // +0x48 (rsp+0x88, rbp-0x78)
    int32_t pad4C;                      // +0x4C
    uint32_t f50;                       // +0x50 (rsp+0x90, rbp-0x70)
    char pad54[0x1C];                   // +0x54..+0x6F
    int32_t f70;                        // +0x70 (rsp+0xB0, rbp-0x50)
    char pad74[0x0C];                   // +0x74..+0x7F
    int64_t f80;                        // +0x80 (rsp+0xC0, rbp-0x40)
    char pad88[0x08];                   // +0x88..+0x8F
    __m128 f90;                         // +0x90 (rsp+0xD0, rbp-0x30)
    int64_t fA0;                        // +0xA0 (rsp+0xE0, rbp-0x20)
    void* collectorPtr;                 // +0xA8 (rsp+0xE8, rbp-0x18)
    __m128i fB0;                        // +0xB0 (rsp+0xF0, rbp-0x10)
    char fC0;                           // +0xC0 (rsp+0x100, rbp+0x00)
    char padC1[0x0F];                   // +0xC1..+0xCF
    char collectorBuf[0xE0];            // +0xD0 (rsp+0x110, rbp+0x10)
};

}
extern "C" volatile long DAT_143243c98;
extern "C" void* DAT_1431a42f8;
extern "C" void* DAT_143254a78;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" char AIProcess_GetArrested(void*);  // 1406fdd80
extern "C" char Actor_IsBeingRidden(Actor*);  // 1406be200
extern "C" float Actor_GetSpeedMult(Actor*);  // 140679d00
extern "C" float sub_1406874a0(void*);
extern "C" char* Actor_GetCrimeTrackingFaction(TESObjectREFR*);  // 14067ea40
extern "C" bool CombatGroup_GetCombatGroupIsAggressor(void*);  // 14081f790
extern "C" char Actor_IsAngryWithPlayer(Actor*);  // 140690eb0
extern "C" char Actor_IsPlayerResistingArrest(TESObjectREFR*);  // 140684450
extern "C" char AIProcess_TestLowProcessFlagsBit2(void*);  // 1406e9840
extern "C" void AIProcess_SetIsAggressor(void*, bool);  // 1406e9860
extern "C" void** Actor_GetBestWeapon(TESObjectREFR*, int);  // 14068ab80
extern "C" void ActorEquipManager_EquipObject_dc220(void*, Actor*, void*, int, void*);  // 1406dc220
extern "C" void InventoryEntryData_dtor(void*);  // 140228110
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" int Actor_GetActorAggression(void*);  // 14069d160
extern "C" int Actor_GetActorConfidence(Actor*);  // 14069d1c0
extern "C" void AIProcess_StartCombatFleePackage(void*, void*, Actor*);  // 1406f5730
extern "C" char* AIProcess_GetRunOncePackage(void*);  // 140721f50
extern "C" void AIProcess_ClearRunOncePackage(void*, Actor*);  // 140722000
extern "C" void* CombatManager_AddGroupMember(void*, Actor*, void*);  // 1408521a0
extern "C" void* CombatManager_AddCombatant(void*, Actor*, Actor*);  // 140852060
extern "C" void AIProcess_ClearHeadtrackTarget(void*, int);  // 1406fe8b0
extern "C" void CombatController_AddTarget(void*, void*);  // 140560fc0
namespace {
struct CombatLock {
    volatile long* l;
    __forceinline CombatLock(volatile long* p) : l(p) {
        while (_InterlockedCompareExchange(l, 1, 0) != 0) Sleep(0);
        _mm_mfence();
    }
    __forceinline ~CombatLock() {
        *l = 0;
        _mm_mfence();
    }
};
template <int off, class R>
static __forceinline R VC(void* o) { return ((R(*)(void*))(*(void***)o)[off / 8])(o); }
typedef char (*Vf4c8)(void*, bool);
}
extern "C" void* DAT_143242650;
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR*);  // 1402ebce0
extern "C" void BipedAnim_RemoveAllParts(void*);  // 140217e30
extern "C" void BipedAnim_dtor(void*);  // 140217d30
extern "C" char TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueAddRef(void*, void*);  // 140668b50
extern "C" void AIProcess_Set3DUpdateFlag(void*, int);  // 140724600
extern "C" void AIProcess_SetBaseScale(void*, float);  // 1407023a0
namespace {
struct Biped {
    volatile long rc;
};
struct BipedPtr {
    Biped* p;
    static __forceinline void Release(Biped* b) {
        if (_InterlockedExchangeAdd(&b->rc, -1) == 1) {
            BipedAnim_dtor(b);
            operator_delete_sized(b, 0x2778);
        }
    }
    __forceinline BipedPtr(Biped* b) : p(b) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~BipedPtr() {
        if (p) Release(p);
    }
    __forceinline BipedPtr& operator=(Biped* b) {
        if (b != p) {
            Biped* old = p;
            if (b) _InterlockedIncrement(&b->rc);
            p = b;
            if (old) Release(old);
        }
        return *this;
    }
};
typedef Biped** (*GetBipedFn)(void*, bool);
typedef Biped** (*GetBipedFn2)(void*);
}
namespace {
// Struct_14069d730_criminalRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069d730_criminalRef {
    void* unk00;  // 00
    unsigned char _pad_8[0xF0];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14069d730_criminalRef) == 0x100, "Struct_14069d730_criminalRef layout");
}
extern "C" unsigned DAT_14219e55c;
extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420af9c8;
extern "C" char str_14191c528[];
extern "C" void AIProcess_SetEndAlarm(void*, int);  // 1406eb4f0
extern "C" bool Crime_IsCrimeViolent(void*);  // 1407b7810
extern "C" void TESFaction_SetPCAnEnemy(void*, bool);  // 1403b4b40
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, Struct_1401bb0c0* ctx, bool dedupe);  // 140991a30
namespace {
struct ActorPtr_14069d730 {
    char* p;
    __forceinline ActorPtr_14069d730(void* h) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer_676c0(h, this); }
    __forceinline ~ActorPtr_14069d730() {
        if (p) ReleaseRef(p);
    }
    __forceinline void Assign(const ActorPtr_14069d730& o) {
        char* old = p;
        if (old != o.p) {
            if (o.p) _InterlockedIncrement(&((HRef*)(o.p + 0x20))->rc);
            p = o.p;
            if (old) ReleaseRef(old);
        }
    }
};
typedef void (*Vf5b0)(void*, void*, bool, unsigned);
}

// sub_140683c70  name: Actor::TrespassAlarm  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140683c70 -- report a crime committed by the player (mount riders resolve to the
// player).  Requires the player singleton, crime reporting enabled (player +0xbec bit 2) and a
// process.  Creates a 0x78-byte crime record (sub_1407b6d60 type 2 with criminal/target
// handles, registered via sub_140781c50, stamping the actor's alias record) or looks up an
// existing one (sub_140782700); bumps the player's crime counter (+0x960).  A victim decides
// the owning faction: for NPC bases via the group member picker (sub_14077fc80, else a
// sub_1406b83b0 query), otherwise sub_14077fb90 or the victim's own crime faction (+0x230,
// bounty via sub_14069dab0, sub_1403b5360); a resolved witness assigns it (sub_14069d730) and
// alarms the process (sub_1406f5820).  If the crime has a faction and the criminal still
// qualifies (sub_1406be290 on a temporary counted pointer), all witnesses gathered by
// sub_1406b8570 are added (sub_1407b7210) and alerted (sub_140701320).  Finally an "actor
// crime" event (sub_140530cd0) is dispatched to sub_14036dc90() with DAT_1420b3ac8.
void Actor::TrespassAlarm(TESObjectREFR* target /* src: GUESS (medium) */, char* victim /* src: GUESS (medium) */, int crimeId /* src: GUESS (medium) */) {
    SKD_FN(140683c70);
    PlayerCharacter* actor /* src: GUESS (medium) */ = (PlayerCharacter*)this;
    bool tmpMade = false;  // src: GUESS (high)
    while ((actor->boolBits >> 26) & 1) actor = (PlayerCharacter*)(char*)g_pPlayer;
    if ((char*)actor != TESObjectREFR_pPlayerRefr) return;
    if (!(((PlayerCharacter*)g_pPlayer)->playerFlags.goToJailQueued & 4)) return;
    if (!actor->currentProcess) return;
    Struct_14068fb70* crime;  // src: GUESS (medium)
    if (crimeId == -1) {
        Struct_1407b6d60* mem = (Struct_1407b6d60*)MemoryManager_Allocate_0b9f0(0x78);  // src: GUESS (medium)
        crime = 0;
        if (mem) {
            char actorHandle[4], t2[4];  // src: GUESS (low)
            crime = (Struct_14068fb70*)Crime_ctor_b6d60(mem, 2, BSPointerHandleManagerInterface_GetHandle(t2, target), TESObjectREFR_GetHandle_6d8a0(actorHandle, actor), 0, 0, 0);
        }
        ProcessLists_AddtoGlobalCrimeList(ProcessLists_pInstance, crime);
        if (ExtraDataList_GetTrespassPackage(&actor->extraList)) {
            unsigned v = (crime->unk48);  // src: GUESS (low)
            ((TrespassPackage*)(ExtraDataList_GetTrespassPackage(&actor->extraList)))->crimeNumber = v;
        }
    } else {
        crime = (Struct_14068fb70*)ProcessLists_GetCrimeinGlobalCrimeList_82700(ProcessLists_pInstance, 2, crimeId);
    }
    if (!crime) return;
    if ((char*)actor == (char*)g_pPlayer) ++(*(int*)&((uint32_t*)&g_pPlayer->defaultClass)[6]);
    bool report;  // src: GUESS (high)
    {
        Actor* tmpRef = 0;  // src: GUESS (medium)
        if (victim) {
            TESObjectREFR* w;  // src: GUESS (medium) [retyped w -> TESObjectREFR: GUESS (confidence: medium), read off the code]
            if ((char)((Struct_140683c70_victim_v*)victim)->formType == 0x0b) {
                char tmp[8];  // src: GUESS (low)
                {
                    ActorPtr pick(ProcessLists_pInstance->GetActorRefInHigh((unsigned*)tmp, (TESFaction*)victim, false, true));  // src: GUESS (medium)
                    w = (TESObjectREFR*)pick.p;
                }
                if (!w) {
                    FactionQuery q;  // src: GUESS (medium)
                    q.a = 0;
                    q.result = 0;
                    q.victim = victim;
                    TESDataHandler_FindCrimeWitness(g_pTESDataHandler, 0x2b, &q);
                    w = (TESObjectREFR*)q.result;
                }
            } else {
                char tmp[8];  // src: GUESS (low)
                {
                    ActorPtr pick(ProcessLists_GetActorRefInHigh_7fb90(ProcessLists_pInstance, tmp, victim, false));  // src: GUESS (medium)
                    w = (TESObjectREFR*)pick.p;
                }
                if (!w) {
                    TESFaction* fac = (TESFaction*)*(char**)&((Struct_140683c70_victim*)victim)->crimeFaction;  // src: GUESS (medium)
                    if (fac) {
                        unsigned short gold = Actor_CalculateCrimeGold(actor, crime->crimeType, fac, Crime_CalculateValueofStolenItem(crime));  // src: GUESS (medium)
                        crime->unk58 = gold;
                        *(void**)&crime->crimeFaction = fac;
                        fac->ModCrimeGoldValue((TESBoundObject*)victim, gold);
                    }
                }
            }
            if (w) {
                Actor_AddCrimeTrackingFactionCrimeGold(w, crime);
                if (!crime->crimeFaction) {
                    report = false;
                    goto checked;
                }
                AIProcess_CallforHelp(actor->currentProcess, actor, crime);
            }
        }
        if (crime->crimeFaction) {
            unsigned h = crime->criminalHandle;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &tmpRef);
            tmpMade = true;
            if (IsActorUnsetOrAlive(&tmpRef)) {
                report = true;
                goto checked;
            }
        }
        report = false;
    checked:
        if (tmpMade && tmpRef) ReleaseRef((char*)tmpRef);
    }
    if (report) {
        HandleList list;  // src: GUESS (medium)
        WitnessQuery q(&list, (char*)crime);  // src: GUESS (medium)
        ProcessLists_AlertWitnesses(ProcessLists_pInstance, &q);
        for (unsigned i = 0; i < list.base.size; ++i) {  // src: GUESS (high)
            ActorPtr w(&list.data[i]);  // src: GUESS (medium)
            if (w.p) {
                unsigned h = list.data[i];  // src: GUESS (low)
                Crime_AddtoActorKnowList(crime, &h);
                AIProcess_SetCrimeReaction(((Struct_140683c70_w_p*)w.p)->currentProcess, crime);
            }
        }
    }
    char flag = crime->bguardrespond;  // src: GUESS (medium)
    char ev[0x18];  // src: GUESS (medium)
    BGSTrespassEvent_ctor(ev, target, actor, TESObjectREFR_GetCurrentLocation(actor), flag);
    BGSStoryEventManager_AddEvent_Impl(BGSStoryEventManager_func(), BGSTrespassEvent_uiIndex, ev);
}

// sub_14068c9d0  name: Actor::GetHostileToActor  // src: LE_MAP (?GetHostileToActor@Actor@@QAE_NPAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Actor::IsHostileToActor)
// sub_14068c9d0 -- actor "can reach / may target `other`" style predicate: true if
// sub_1406c9f60 or sub_14068c170(self, other, (int)value(+0xb8 actor-value owner, 0), 0xff)
// says so, or `other` is the player (DAT_1431df300) and the process (+0xf8) passes
// sub_140725b60.  Otherwise requires the base (+0x40)+0xb0 checks (sub_1401dede0 and either
// sub_1401dee20 kind 1 or 2), a valid value, sub_14069ca50 <= 1, no sub_1406f5120 veto, and
// the process's current target (+0x18 when +0x20 set, or sub_1407220d0 when flag +0x206 bit0)
// having bit 6 of +0x28 set.
bool Actor::GetHostileToActor(Actor* other) {
    SKD_FN(14068c9d0);
    bool isHostile = false;  // src: GUESS (high) (returned as the predicate result)
    AVOwner* avOwner = (AVOwner*)&static_cast<ActorValueOwner&>(*this);  // src: GUESS (medium) (actor-value owner at +0xb8)
    if (this->IsInCombatWithActor(other)) {
        isHostile = true;
        return isHostile;  // src: GUESS (low)
    }
    if (this->GetShouldAttackActor(other, avOwner->GetValue(0), (char)0xff) ||
        (((char*)other) == TESObjectREFR_pPlayerRefr && this->currentProcess && AIProcess_GetMiddleHigh_HostileGuard(this->currentProcess))) {
        isHostile = true;
    } else if (TESAIForm_TestAiDataBit20(((char*)this->data.objectReference) + 0xb0) && (int)avOwner->GetValue(0) != -1 &&
               (TESAIForm_GetAggroRadius(((char*)this->data.objectReference) + 0xb0, 1) != 0 ||
                TESAIForm_GetAggroRadius(((char*)this->data.objectReference) + 0xb0, 2) != 0) &&
               (unsigned)this->Actor::GetFactionFightReaction(other) <= 1 &&
               !(this->currentProcess && AIProcess_GetCommandState(this->currentProcess))) {
        AIProcess* process = this->currentProcess;  // src: GUESS (medium) (the actor's AI process at +0xf8)
        if (!process) {
            isHostile = true;
        } else {
            PackageProcedureNodeState* procTarget = (PackageProcedureNodeState*)(process->currentPackage.package ? (char*)&process->currentPackage : 0);  // src: GUESS (medium) (current target of the process)
            if (((unsigned char*)&this->boolFlags)[2] & 1) procTarget = (PackageProcedureNodeState*)AIProcess_GetActorPackage(process);
            if (!procTarget || ((*(unsigned char*)&procTarget->procedureFlags >> 6) & 1)) isHostile = true;
        }
    }
    return isHostile;  // src: GUESS (low)
}

// sub_1406a2830  name: Actor::CalculateLOS  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406a2830: line-of-sight Havok raycast check from actor a1 to target a2
unsigned int Actor::CalculateLOS(Actor* target /* src: GUESS (high) */, float maxRange /* src: GUESS (low) */) {
    SKD_FN(1406a2830);
    float range = maxRange;  // src: GUESS (low)
    if (!target || !target->Get3D2() || !target->currentProcess)
        return 0;

    float targetPos[4];  // src: GUESS (medium)
    targetPos[0] = target->data.location.x;
    targetPos[1] = target->data.location.y;
    targetPos[2] = target->data.location.z;

    if (range < 0.0f)
        range = fDetectionViewCone * kFloat_0p01745329;

    if (range < kFloat_6p283185) {
        float angle = Actor_CalculateViewDelta(this, targetPos);  // src: GUESS (medium)
        if (angle >= range * kFloat_0p5_copy3)
            return 0;
    }

    unsigned int result = 0;  // src: GUESS (medium)
    union {
        char* cell;  // src: GUESS (medium)
        unsigned int outBuf[4];
    } cellU;
    cellU.cell = (char*)this->parentCell;

    if (cellU.cell && ((Struct_1406a2830_cell*)cellU.cell)->cellState == 7) {
        RaycastData rcData((char*)target);

        AIProcess* proc = this->currentProcess;
        int filter = 0;
        if (proc) {
            bhkCharacterController* obj = AIProcess_GetCharController(proc);
            if (obj) {
                int tmpFilter;
                obj->GetCollisionFilterInfo(&tmpFilter);
                filter = tmpFilter;
            }
        }
        rcData.filterInfo = (filter & 0xFFFF0029) | 0x29;

        float x = this->data.location.x;  // src: GUESS (low)
        float y = this->data.location.y;  // src: GUESS (low)
        float z = this->data.location.z;  // src: GUESS (low)
        float eyeZ;  // src: GUESS (medium)

        AIProcess* proc2 = this->currentProcess;
        NiAVObject* eyePos;  // src: GUESS (medium)
        if (proc2 && (eyePos = AIProcess_GetHeadNode(proc2)) != nullptr) {
            eyeZ = eyePos->world.translate.z;
            x = eyePos->world.translate.x;
            y = eyePos->world.translate.y;
        } else {
            float offZ;  // src: GUESS (medium)
            if (this->IsTargetable())
                offZ = Actor_GetSneakHeight(this, true);
            else
                offZ = Actor_GetEyeLevel(this);
            eyeZ = offZ + z;
        }

        float scale = kFloat_0p0142875;
        x *= scale;
        y *= scale;
        eyeZ *= scale;

        __m128 zeroVec;  // src: GUESS (low)
        zeroVec.m128_i32[3] = 0;
        __m128 fromVec = zeroVec;  // src: GUESS (medium)
        fromVec.m128_f32[0] = x;
        fromVec = _mm_shuffle_ps(fromVec, fromVec, 0xE1);
        fromVec.m128_f32[0] = y;
        fromVec = _mm_shuffle_ps(fromVec, fromVec, 0xC6);
        fromVec.m128_f32[0] = eyeZ;
        fromVec = _mm_shuffle_ps(fromVec, fromVec, 0xC9);
        zeroVec = fromVec;
        rcData.from = fromVec;

        uint64_t count = 3;  // src: GUESS (medium)
        int modes[4];  // src: GUESS (medium)
        modes[0] = 3;
        modes[1] = 2;
        modes[2] = 4;

        LifoGuard lifoGuard;
        RefGuard refGuard;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->currentCombatTarget, &refGuard.p);
        char* refPtr = refGuard.p;  // src: GUESS (medium)

        __m128 pts[3];  // src: GUESS (medium)

        if (((char*)target) != (char*)g_pPlayer && ((char*)target) != refPtr && ((char*)this) != TESObjectREFR_pPlayerRefr) {
            count = (count & ~0xFFFFFFFFULL) | 1;
            modes[0] = 2;
            float* p = (float*)target->CalculateLOSLocation(cellU.outBuf, 2);
            pts[0].m128_f32[0] = p[0] * scale;
            pts[0].m128_f32[1] = p[1] * scale;
            pts[0].m128_f32[2] = p[2] * scale;
            pts[0].m128_i32[3] = 0;
        } else {
            int* mPtr = modes;  // src: GUESS (medium)
            float* dst = &pts[0].m128_f32[2];  // src: GUESS (medium)
            for (intptr_t i = 3; i != 0; --i) {
                float* p = (float*)target->CalculateLOSLocation(rcData.tempOut, *mPtr);
                dst[-2] = p[0] * scale;
                dst[-1] = p[1] * scale;
                dst[0] = p[2] * scale;
                dst[1] = 0.0f;
                ++mPtr;
                dst += 4;
            }

            char* bhkWorld = TESObjectCELL_GetbhkWorld(cellU.cell);  // src: GUESS (medium)
            char* hkpWorld = (char*)((bhkSerializable*)bhkWorld)->GetWorld2();  // src: GUESS (low)
            {
                WorldLockGuard lockGuard(hkpWorld);
                Struct_1406a2830_unkWorld* unkWorld = (Struct_1406a2830_unkWorld*)((bhkSerializable*)bhkWorld)->GetWorld1();  // src: GUESS (low)
                hkpBroadPhase* broadphase = (hkpBroadPhase*)unkWorld->broadphase;  // src: GUESS (medium)
                int reqSize = broadphase->getAabbCacheSize();  // src: GUESS (low)
                lifoGuard.size = reqSize;
                if (reqSize) {
                    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int alignedSize = (reqSize + 0x7F) & ~0x7F;  // src: GUESS (medium)
                    uint8_t* mem = (uint8_t*)lifo->stack.cur;  // src: GUESS (medium)
                    uint8_t* nextCur = mem + alignedSize;  // src: GUESS (medium)
                    if (alignedSize > lifo->stack.slabSize || nextCur > (uint8_t*)lifo->stack.end)
                        mem = (uint8_t*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, alignedSize);
                    else
                        lifo->stack.cur = nextCur;
                    lifoGuard.ptr = mem;
                    if (mem) {
                        __m128 minV = fromVec;  // src: GUESS (medium)
                        __m128 maxV = fromVec;  // src: GUESS (medium)
                        for (intptr_t i = 0; i < 3; ++i) {
                            minV = _mm_min_ps(minV, pts[i]);
                            maxV = _mm_max_ps(maxV, pts[i]);
                        }
                        __m128 aabb[2];  // src: GUESS (medium)
                        aabb[0] = minV;
                        aabb[1] = maxV;
                        broadphase->calcAabbCache_1C(aabb, mem);
                        rcData.buf80 = mem;
                    }
                }
            }
        }

        unsigned int idx = 0;  // src: GUESS (medium)
        __m128* ptPtr = pts;  // src: GUESS (medium)
        while (true) {
            rcData.unk70 = kVec4_Zero_copy2;
            rcData.to = *ptPtr;
            void* hitNode = g_tes->Pick(&rcData);  // src: GUESS (medium)
            void* hitRef = hitNode ? TESObjectREFR_FindReferenceFor3D(P{hitNode}).p : nullptr;  // src: GUESS (medium)
            if (hitRef == ((char*)target) || !hitNode) {
                result = modes[idx];
                break;
            }
            ++idx;
            ++ptPtr;
            if (idx >= (unsigned int)count)
                break;
        }
    }
    return result;
}

// sub_1406a2e20  name: Actor::CalculateLOS  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406a2e20: Actor line-of-sight / FOV check with Havok raycast (bhkPickData)
void* Actor::CalculateLOS(float* dir /* src: GUESS (medium) */, float* hitPos /* src: GUESS (medium) */, float fov /* src: GUESS (medium) */) {
    SKD_FN(1406a2e20);
    float fovRad = fov;  // src: GUESS (medium)
    int pickFilter = 0;  // src: GUESS (low)
    float angleOff = 0.0f;  // src: GUESS (low)
    if (fov < 0.0f)
        fovRad = fDetectionViewCone * 0.017453292f;

    TESObjectCELL* cell = this->parentCell;  // src: GUESS (low)
    if (!cell)
        return nullptr;
    if (cell->cellState != 7)
        return nullptr;

    if (fovRad < 6.2831855f) {
        angleOff = Actor_CalculateViewDelta(this, dir);
        if (angleOff >= fovRad * 0.5f)
            return nullptr;
    }

    float posX = this->data.location.x;  // src: GUESS (medium)
    float posY = this->data.location.y;  // src: GUESS (medium)
    float posZ = this->data.location.z;  // src: GUESS (medium)
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    float eyeZ;  // src: GUESS (low)
    if (process) {
        NiAVObject* targetPos = AIProcess_GetHeadNode(process);  // src: GUESS (low)
        if (targetPos) {
            posX = targetPos->world.translate.x;
            posY = targetPos->world.translate.y;
            eyeZ = targetPos->world.translate.z;
            goto have_pos;
        }
    }
    {
        float heightOffset;  // src: GUESS (low)
        if (this->IsTargetable())
            heightOffset = Actor_GetSneakHeight(this, true);
        else
            heightOffset = Actor_GetEyeLevel(this);
        eyeZ = posZ + heightOffset;
    }

have_pos:
    PickStack pick;
    pick.f20 = 0;
    pick.hitFraction = 1.0f;
    *(uint64_t*)&pick.shapeKey = 0xFFFFFFFFFFFFFFFFULL;
    pick.f70 = 0;
    pick.f50 = 0xFFFFFFFF;
    pick.f80 = 0;
    pick.fA0 = 0;
    pick.fC0 = 0;

    char* cbuf = pick.collectorBuf;
    __assume(cbuf != nullptr);
    CollectorSub* col = new (cbuf) CollectorSub(0x29, (long long)this);
    (void)col;

    pick.collectorPtr = pick.collectorBuf;
    pick.fB0 = _mm_setzero_si128();

    const float scale = 0.0142875f;
    pick.from.m128_f32[0] = posX * scale;
    pick.from.m128_f32[1] = posY * scale;
    pick.from.m128_f32[2] = eyeZ * scale;
    pick.from.m128_i32[3] = 0;

    float dirX = dir[0] * scale;  // src: GUESS (low)
    float dirY = dir[1] * scale;  // src: GUESS (low)
    float dirZ = dir[2] * scale;  // src: GUESS (low)

    __m128 shuffled = _mm_setzero_ps();  // src: GUESS (low)
    pick.f90 = kVec4_Zero_copy2;
    shuffled = _mm_move_ss(shuffled, _mm_set_ss(dirX));
    shuffled = _mm_shuffle_ps(shuffled, shuffled, 0xE1);
    shuffled = _mm_move_ss(shuffled, _mm_set_ss(dirY));
    shuffled = _mm_shuffle_ps(shuffled, shuffled, 0xC6);
    shuffled = _mm_move_ss(shuffled, _mm_set_ss(dirZ));
    pick.to = _mm_shuffle_ps(shuffled, shuffled, 0xC9);

    AIProcess* actorProcess = this->currentProcess;  // src: GUESS (medium)
    if (actorProcess) {
        bhkCharacterController* cfg = AIProcess_GetCharController(actorProcess);  // src: GUESS (low)
        if (cfg) {
            int layerBits;  // src: GUESS (low)
            cfg->GetCollisionFilterInfo(&layerBits);
            pickFilter = layerBits;
        }
    }
    pick.filterInfo = (pickFilter & 0xFFFF0029u) | 0x29u;

    void* hit = (g_tes)->Pick(&pick);  // src: GUESS (medium)
    if (hit) {
        __m128 fraction = _mm_set_ss(pick.hitFraction);  // src: GUESS (low)
        fraction = _mm_shuffle_ps(fraction, fraction, 0);
        __m128 inverse = _mm_sub_ps(*(const __m128*)kOnes, fraction);  // src: GUESS (low)
        __m128 pickEnd = _mm_mul_ps(pick.to, fraction);  // src: GUESS (low)
        __m128 pickStart = _mm_mul_ps(pick.from, inverse);  // src: GUESS (low)
        __m128 hitVec = _mm_add_ps(pickStart, pickEnd);  // src: GUESS (low)
        const float invScale = 69.991249f;
        hitPos[0] = _mm_cvtss_f32(hitVec) * invScale;
        hitPos[1] = _mm_cvtss_f32(_mm_shuffle_ps(hitVec, hitVec, 0x55)) * invScale;
        hitPos[2] = _mm_cvtss_f32(_mm_shuffle_ps(hitVec, hitVec, 0xAA)) * invScale;
    }
    return hit;
}

// sub_1406c93b0  name: Actor::StartCombat  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406c93b0 -- Actor::StartCombat(target, group) under alloc-tag scope 0x74.  Rejects the
// player, dead/dying (life state 3/6), self-targeting, ghosts/ignored (vfunc 0x4c8),
// flag bit 11 of +0xe8, process vetoes (sub_1406fdd80), protected targets, restrained actors
// (sub_1406be200/sub_1406ab990) and -- for non-aggressive actors -- targets beyond 1.25x the
// detection radius.  Then, holding the global combat spin lock DAT_143243c98: without a
// combat controller (+0x160) it raises the alarm/attack state (sub_1406e9860, from group
// alertness or crime checks against the player), equips a combat spell/potion (sub_14068ab80
// + sub_1406dc220), resets package state and creates the controller through the combat
// manager (sub_1408521a0 with a group, else sub_140852060); otherwise it just retargets or
// joins the group.  Finally sub_140687cd0.  Returns whether combat started.
bool Actor::StartCombat(Actor* target /* src: GUESS (medium) */, char* group /* src: GUESS (medium) */) {
    SKD_FN(1406c93b0);
    AutoMemContext tag(MC_AI_COMBAT);  // src: GUESS (low) alloc-tag scope guard
    if (((char*)this) == TESObjectREFR_pPlayerRefr) return false;
    unsigned ls = this->actorState1.lifeState & 0x1e00000;  // src: GUESS (medium) life-state bits
    if (ls == 0xc00000 || ls == 0x600000 || ((char*)target) == (char*)this) return false;
    if (this->IsDead(true)) return false;
    if ((unsigned char)(this->boolBits >> 11) & 1) return false;
    if (AIProcess_GetArrested(this->currentProcess)) return false;
    if (target && target->IsDead(false)) return false;
    if (Actor_IsBeingRidden(this) && !this->IsValidCombatTarget_1406ab990(0)) return false;
    if (Actor_GetSpeedMult(this) == 0.0f) {
        float d = this->GetDistanceSqFromReference(target, 0, 0);  // src: GUESS (medium) distance to target
        float r = sub_1406874a0(this) * 1.25f;  // src: GUESS (medium) detection radius * 1.25
        if (d > r * r) return false;
    }
    bool started;  // src: GUESS (high) return value of StartCombat
    unsigned htmp;  // src: GUESS (low) out-param for sub_1402f60c0
    {
        CombatLock lk(&StartCombatSpinLock);  // src: GUESS (medium) combat spin lock guard
        started = true;
        if (!this->combatController) {
            TESFaction* crimeFac = (TESFaction*)Actor_GetCrimeTrackingFaction(this);  // src: GUESS (medium) crime faction
            if (group && ((Struct_1406c93b0_group*)group)->memberCount != 0) {
                AIProcess_SetIsAggressor(this->currentProcess, CombatGroup_GetCombatGroupIsAggressor(group));
            } else if (target && !((unsigned char)(target->boolFlags >> 15) & 1)) {
                if (((char*)target) == (char*)g_pPlayer) {
                    if (!Actor_IsAngryWithPlayer(this) && !Actor_IsPlayerResistingArrest(this) && !(crimeFac && crimeFac->GetPCAnEnemy()) &&
                        this->IsHostileToActorWithThreshold(g_pPlayer, (char)0xff))
                        goto alarm;
                    if (((char*)target) == (char*)g_pPlayer) goto noalarm;
                }
                if (!target->currentProcess || AIProcess_TestLowProcessFlagsBit2(target->currentProcess) || target->IsHostileToActorWithThreshold(this, (char)0xff))
                    goto noalarm;
            alarm:
                AIProcess_SetIsAggressor(this->currentProcess, true);
            }
        noalarm: {
            AIProcess* proc = this->currentProcess;  // src: GUESS (medium) actor's current process
            char* pkg = proc->currentPackage.package ? (char*)&proc->currentPackage : 0;  // src: GUESS (low) package sub-struct
            if (proc->currentPackage.package && pkg && ((unsigned char)(((Struct_1406c93b0_pkg*)pkg)->packFlags >> 21) & 1) && !((unsigned char)(((Struct_1406c93b0_pkg*)pkg)->packFlags >> 20) & 1)) {
                void** item = Actor_GetBestWeapon(this, 5);  // src: GUESS (medium) combat spell/potion slot
                if (item && *item && ((TESForm*)(*item))->formType == ')') {
                    ActorEquipManager_EquipObject_dc220(ActorEquipManager_pInstance, this, item, 1, 0);
                    InventoryEntryData_dtor(item);
                    operator_delete_sized(item, 0x18);
                }
            }
        }
            if (((((TESRace*)(*(char**)&this->race))->data.flags2 >> 1) & 1) && !Actor_GetActorAggression(this) && !Actor_GetActorConfidence(this) && target) {
                AIProcess_StartCombatFleePackage(this->currentProcess, this, target);
            } else {
                this->EndInterruptPackage(0);
                TESPackage* cur = (TESPackage*)AIProcess_GetRunOncePackage(this->currentProcess);  // src: GUESS (medium) current package
                unsigned long long t = cur ? (unsigned long long)(long long)(*(signed char*)&cur->packData.packType) : 0xffffffffu;  // src: GUESS (low) package type index
                if (!this->IsIgnoringCombat() || (unsigned)t > 0x29 || !((0x28004000000ull >> (t & 0x3f)) & 1))
                    AIProcess_ClearRunOncePackage(this->currentProcess, this);
                if (group)
                    (*(void**)&this->combatController) = CombatManager_AddGroupMember(pCombatManager, this, group);
                else if (target)
                    (*(void**)&this->combatController) = CombatManager_AddCombatant(pCombatManager, this, target);
                started = this->combatController != nullptr;
                if (CallSlot<char>(&Actor_vtbl::IsInCombat, this) && !this->IsIgnoringCombat()) {  // class: GUESS (confidence: medium) (read, not recorded)
                    Actor* hl = (Actor*)(CallSlot<void*>(&Actor_vtbl::GetCurrentScene, this));  // src: GUESS (low) sub-object handle; class: GUESS (confidence: medium) (read, not recorded)
                    if (hl) ((BGSScene*)hl)->EvaluateOutsideActorAction(this, 1, 0);
                    AIProcess_ClearHeadtrackTarget(this->currentProcess, 0);
                }
            }
        } else if (target && ((CombatController*)(*(char**)&this->combatController))->targetHandle != *target->GetHandle(&htmp)) {
            CombatController_AddTarget(this->combatController, target);
        } else if (group) {
            CombatManager_AddGroupMember(pCombatManager, this, group);
        }
        this->SetCommandState(0);
    }
    return started;
}

// sub_140739a40  name: Actor::DoReset3D  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140739a40 -- refresh an actor's biped after an equipment/3D change.  With `update`,
// refreshes the biped object(s) (sub_140217e30) held through ref-counted BSTSmartPointers:
// for the player both the 3rd- and 1st-person bipeds (player vfunc 0x3f0(false/true)),
// otherwise the actor's biped (vfunc 0x3f8).  Last release destroys the 0x2778-byte biped
// (sub_140217d30 + sized delete).  Then either queues the actor (sub_1406e49e0 ->
// sub_140668b50(DAT_143242650, actor)) or updates its process directly (sub_140724600 0x17,
// sub_1406f6720, and sub_1407023a0(proc, 0.0f) when sub_1406af250 reports 0).
void Actor::DoReset3D(bool update) {
    SKD_FN(140739a40);
    if (!TESObjectREFR_Get3D2(this)) return;
    if (update) {
        if (((void**)this) == ((void**)TESObjectREFR_pPlayerRefr)) {
            BipedPtr b(*((Biped * *(*)(void*, bool))(*(const PlayerCharacter_vtbl**)g_pPlayer)->GetBiped1)(g_pPlayer, false));  // class: GUESS (confidence: medium) (read, not recorded)
            if (b.p) BipedAnim_RemoveAllParts(b.p);
            b = *((Biped * *(*)(void*, bool))(*(const PlayerCharacter_vtbl**)g_pPlayer)->GetBiped1)(g_pPlayer, true);  // class: GUESS (confidence: medium) (read, not recorded)
            if (b.p) BipedAnim_RemoveAllParts(b.p);
        } else {
            BipedPtr b(*((Biped * *(*)(void*))(*(const Actor_vtbl**)this)->GetBiped2)(this));  // class: GUESS (confidence: medium) (read, not recorded)
            if (b.p) BipedAnim_RemoveAllParts(b.p);
        }
    }
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        TaskQueueInterface_QueueAddRef(TaskQueueInterface_pInstance, this);
        return;
    }
    AIProcess_Set3DUpdateFlag(this->currentProcess, 0x17);
    this->currentProcess->Update3DModel_Impl((long long*)this);
    if ((int)this->Actor::GetProcessLevel() == 0) AIProcess_SetBaseScale(this->currentProcess, 0.0f);
}

// sub_14069d730  name: Actor::AddCrimeTrackingFactionCrimeGold  // src: LE_MAP (?AddCrimeTrackingFactionCrimeGold@Actor@@QAEXPAVCrime@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14069d730 -- assign the owning faction of a crime record and charge the bounty.  The
// faction comes from the crime (+0x60), the crime manager (sub_14067ea40(self)) or the victim
// (sub_140300440): for an NPC base (form type 0x0b) via the group member handle picker
// (sub_14077fc80), else via sub_14077fb90, resolving the chosen ref (counted pointer) and
// taking its crime faction (sub_14067ea40) -- falling back to the victim's +0x230.  With a
// faction, the criminal (+0xc handle) has its process notified (sub_1406eb4f0); if the criminal
// is the player the bounty (sub_14069dab0 from crime type +4 and sub_1407b7de0) is stored at
// +0x58, applied via player vfunc 0x5b0 (violent flag sub_1407b7810 also marks the faction,
// sub_1403b4b40) and a "<gold> crimegold added to <faction>" notification is shown.
void Actor::AddCrimeTrackingFactionCrimeGold(Struct_14068fb70* crime /* src: GUESS (medium) */) {
    SKD_FN(14069d730);
    if (!crime) return;
    char* faction = ((char*)crime->crimeFaction);  // src: GUESS (medium)
    if (!faction) faction = Actor_GetCrimeTrackingFaction(this);
    TESNPC* victim = (TESNPC*)((TESObjectREFR*)this)->GetOwner();  // src: GUESS (medium)
    if (!faction) {
        if (!victim) return;
        unsigned noRefHandle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
        ActorPtr_14069d730 ref(&noRefHandle);
        if ((char)victim->formType == 0x0b) {
            // NPC base: group member picker
            char tmp[8];
            ActorPtr_14069d730 pick(ProcessLists_pInstance->GetActorRefInHigh((unsigned*)tmp, (TESFaction*)victim, false, true));
            ref.Assign(pick);
        } else {
            char tmp[8];
            ActorPtr_14069d730 pick(ProcessLists_GetActorRefInHigh_7fb90(ProcessLists_pInstance, tmp, victim, false));
            ref.Assign(pick);
        }
        if (ref.p)
            faction = Actor_GetCrimeTrackingFaction((TESObjectREFR*)(ref.p));
        else if ((char)victim->formType != 0x0b)
            faction = (char*)victim->crimeFaction;
        if (!faction) return;
    }
    (*(char**)&crime->crimeFaction) = faction;
    ActorPtr_14069d730 criminal((char*)&crime->criminalHandle);
    Struct_14069d730_criminalRef* criminalRef = (Struct_14069d730_criminalRef*)criminal.p;  // src: GUESS (medium)
    if (criminalRef) {
        if (criminalRef->currentProcess) AIProcess_SetEndAlarm(criminalRef->currentProcess, 0);
        if (criminalRef == ((void*)TESObjectREFR_pPlayerRefr)) {
            // player is the criminal: store and apply the bounty
            unsigned short bounty = Actor_CalculateCrimeGold(this, crime->crimeType, ((void*)crime->crimeFaction), Crime_CalculateValueofStolenItem(crime));  // src: GUESS (medium)
            bool violent = Crime_IsCrimeViolent(crime);  // src: GUESS (medium)
            crime->unk58 = bounty;
            ((Vf5b0)(((void**)criminalRef->unk00))[0x5b0 / 8])(criminalRef, faction, violent, bounty);
            if (violent) TESFaction_SetPCAnEnemy(faction, true);
            if (bounty) {
                void** factionNameObj = (void**)(faction + 0x20);  // src: GUESS (low)
                const char* factionName = ((const char* (*)(void*))(*(void***)factionNameObj)[0x28 / 8])(factionNameObj);  // src: GUESS (medium)
                char msgBuf[0x104];  // src: GUESS (medium)
                crt_sprintf_s_18990(msgBuf, 0x104, str_DSS, (unsigned)bounty, sAddCrimeGold, factionName ? factionName : str_Empty_19);
                SendHUDMessage_ShowHUDMessage(msgBuf, 0, true);
            }
        }
    }
    (*(char**)&crime->crimeFaction) = faction;
}
