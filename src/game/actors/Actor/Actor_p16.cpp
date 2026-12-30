// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 16: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/CombatState.h"
#include "types/RefrInteraction.h"
#include <xmmintrin.h>
#include <float.h>
#include "polymorphic_object.h"
#include "types/Actor.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/MiddleHighProcessData.h"
#include "types/TES.h"
#include "types/Struct_1401d3420.h"
#include "types/TESObjectCELL.h"
#include "types/NiLight.h"
#include "types/BSLight.h"
#include "types/NiNode.h"
#include "types/TESForm.h"
#include "types/ShadowSceneNode.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <intrin.h>
#include "types/ImageSpaceManager.h"
#include "types/ActorValueOwner.h"
#include <windows.h>
#include "types/bhkNiCollisionObject.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESPackage.h"
#include "types/PlayerCharacter.h"
#include "types/TESCamera.h"
#include "types/PlayerCamera.h"
#include <string.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/Struct_140772620.h"
#include "types/BGSTerrainManager.h"
#include "types/TESWorldSpace.h"
#include "types/NiRefObject.h"
#include "types/Struct_1401bb0c0.h"
#include "types/BSHandleRefObject.h"
#include <stddef.h>
#include "types/AIProcess.h"
#include "types/Struct_14077c280.h"
#include <math.h>
#include "types/IPostAnimationChannelUpdateFunctor.h"
#include "types/BSTEventSource.h"
#include "types/Struct_140547a50.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectARMO.h"
#include "types/InventoryEntryData.h"
#include "types/TESObjectWEAP.h"
#include "types/BGSProjectile.h"
#include "types/TESAmmo.h"
#include "types/bhkCollisionFilter.h"
#include "types/CombatController.h"
#include "types/TESCombatStyle.h"
#include "types/Struct_140563540.h"
#include "global_names.h"  // global names
#include "types/CombatUtilities.h"
#include "types/MiddleHighUtil.h"
#include "types/Character.h"
#include "types/Struct_1406ca640.h"
#include "types/FixedStrings.h"
#include "types/ActorPackageData.h"

namespace {
// Struct_14075e1b0_r_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14075e1b0_r_p {
    unsigned char _pad_0[0xC8];
    unsigned int actorStateFlags;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14075e1b0_r_p) == 0xCC, "Struct_14075e1b0_r_p layout");
}

// Opaque_140720440_subPackage: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140720440_subPackage;
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" unsigned DAT_14219e55c;
namespace {
// Struct_140726250_array: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140726250_array {
    unsigned char _pad_0[0x178];
    void* unk178;  // 178
    unsigned char _pad_180[0x1A8];
    unsigned char unk328;  // 328
    unsigned char _pad_329[0x7];
};
static_assert(sizeof(Struct_140726250_array) == 0x330, "Struct_140726250_array layout");
}
// Opaque_140726250_cellData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140726250_cellData;
namespace {
// Struct_140726250_ptrSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140726250_ptrSlot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140726250_ptrSlot) == 0x8, "Struct_140726250_ptrSlot layout");
}
// Opaque_140726250_ptrCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140726250_ptrCopy;
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" void sub_1402e7560(char* a);
extern "C" char* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" void Actor_InitLightingPropertyPtr(char* self, char* node);  // 140672750
extern "C" unsigned* Actor_CalculateLOSLocation(char* self, unsigned* out, int mode);  // 1406a30c0
extern "C" float* sub_1406f71d0(char* self, float* out);
extern "C" void AIProcess_SetHigh_PCapVoiceFailsafeTimer(char* a, char* b);  // 1406f7220
extern "C" void AIProcess_SetHigh_LightLevel(char* a, float b);  // 1406ff490
extern "C" bool DetectionManager_CheckLightVisibility(void* mgr, BSLight* light, TESObjectREFR* actor, void* pos);  // 1407c5b90
extern "C" float ShadowSceneNode_GetLuminanceAtPoint(ShadowSceneNode* self, __int64 a2, int* hitCount, float* outAvg, float* outTotal, __int64 a6, int shadowMask);  // 14150f930
extern "C" float sub_141569070(char* self, void* a2, void* a3, unsigned int startIndex);
extern "C" float DAT_141895364;
extern "C" float DAT_141b5bf14;
extern "C" float DAT_14209ed08;
extern "C" float DAT_14209ed20;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char* DAT_1431df300;
extern "C" TES* DAT_1432303b8;
extern "C" char* DAT_143230778;
extern "C" float DAT_14324430c;
extern "C" void* DAT_143250828;
extern "C" ImageSpaceManager* DAT_1433d40a0;
// class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
namespace {
struct DummyGuard {
    void* p;
    __forceinline DummyGuard() : p(nullptr) {}
    __forceinline ~DummyGuard() { _ReadWriteBarrier(); }
};
}
namespace {
// Struct_140727b20_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140727b20_p {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_140727b20_p) == 0x30, "Struct_140727b20_p layout");
}
extern "C" unsigned char ExtraDataList_GetGhost(void* self);  // 140164790
struct Obj;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
// TESObjectREFR::GetNodeByName
namespace {
struct Tmp {
    char d[8];
    ~Tmp() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" void BipedAnim_dtor(void* self);  // 140217d30
extern "C" int TESObjectREFR_GetRaceShieldBipedObject(void* a);  // 1402e5ba0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
namespace {
struct BlockRef {
    volatile long* p;  // src: GUESS (medium) (shared refcounted block pointer)
    ~BlockRef() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BipedAnim_dtor((void*)p);
            operator_delete_sized((void*)p, 0x2778);
        }
    }
};

// Entries are 0x78 bytes; marks the owner's flag word dirty when the entry's kind is 0x1a or 0x1f.
__forceinline void MarkEntry(char* block /* src: GUESS (medium) */, long long idx /* src: GUESS (medium) */) {
    if (block && (int)idx != -1) {
        char* entry = block + idx * 0x78;  // src: GUESS (medium)
        char* entryOwner = *(char**)(entry + 0x30);  // src: GUESS (medium)
        if (entryOwner) {
            char* entryData = *(char**)(entry + 0x10);  // src: GUESS (medium)
            if (entryData) {
                char entryKind = entryData[0x1a];  // src: GUESS (medium)
                if (entryKind == 0x1a || entryKind == 0x1f)
                    *(unsigned*)(entryOwner + 0xf4) |= 1u;
            }
        }
    }
}
}
extern "C" unsigned char AIProcess_GetEndAlarmOnActor(char* a);  // 1406eb4e0
extern "C" unsigned char AIProcess_QTalkingtoPC(char* a);  // 1406f5180
extern "C" char* AIProcess_GetRunOncePackage(char* a);  // 140721f50
extern "C" bool AIProcess_CheckforNewPackage(long long* self, Actor* a, unsigned char force);  // 1406e8240
extern "C" unsigned char Actor_IsEscortingPlayer(Actor* a);  // 1406a00c0
extern "C" char* PackageTarget_GetTargObject(char* a);  // 1404a5b20
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned DAT_143230774;
extern "C" unsigned DAT_14369a278;

namespace {
// Struct_14074a1a0_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14074a1a0_state {
    unsigned char _pad_0[0x18];
    unsigned int cameraStateId;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14074a1a0_state) == 0x1C, "Struct_14074a1a0_state layout");
}
extern "C" char DAT_1420b763c;
extern "C" int DAT_143275610;
extern "C" float DAT_1420b7634;
extern "C" float DAT_1420b7638;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be30;
extern "C" float DAT_1420b762c;
extern "C" float DAT_1420b7624;
extern "C" float DAT_1420b7630;
extern "C" float DAT_1420b7628;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
extern "C" void PlayerCamera_SetSittingRotation(char* a, float b);  // 1408f8eb0
extern "C" void PlayerCamera_ModFreeRotation(TESCamera* a, void* b);  // 1408f9070
extern "C" float crt_cosf(float x);  // 1415a98e8
extern "C" char Actor_IsOnFlyingMount(Actor*);  // 1406abb10
BSA33_DEFINE_REFG20()
extern "C" Struct_140772620* PoisonedWeapon_GetEventSource(void);  // 14076f060
extern "C" long long BSTEventSource_Event_SendEvent_6c8d0(void* p, char* out);  // 14076c8d0
struct PlayerCharacter;
extern "C" unsigned int DAT_143244a84;
extern "C" char DAT_143244a81;
extern "C" void Actor_EvaluatePackage(long long* self, char immediate, char resetAI);  // 14067f7b0
extern "C" bool Actor_GetMount(char* self, char** out);  // 1406d32c0
extern "C" void sub_14075e250(void* self);
namespace {
// Struct_140762c30_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140762c30_d {
    unsigned char _pad_0[0xC];
    unsigned int pickType;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x18];
    void* hits;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140762c30_d) == 0x30, "Struct_140762c30_d layout");
}
namespace {
// Struct_140762c30_hitRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140762c30_hitRef {
    unsigned char _pad_0[0x8];
    float x;                        // 08  src: GUESS (medium)
    float y;                        // 0C  src: GUESS (medium)
    float z;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140762c30_hitRef) == 0x18, "Struct_140762c30_hitRef layout");
}
extern "C" unsigned* Actor_GetMountHandle(char* obj, int* tmp);  // 1406d3120
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void PlayerCharacter_SetFlyingMountPatrolLocation(char* p, bool f);  // 140762b20
extern "C" void Actor_SetMountDismount(char* obj, int a);  // 140686420
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned id);  // 1401e5860
extern "C" BGSTerrainManager* TESWorldSpace_GetTerrainManager(TESWorldSpace* p);  // 14030db20
extern "C" void NiPick_ctor(void* q, int a, int b);  // 140f1f810
extern "C" bool NiPick_PickObjects(void* q, void* pos, void* hit, int a, int b);  // 140f1f920
extern "C" void NiPick_dtor(void* q);  // 140f1f8d0
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* obj, float* pos);  // 1402f0ef0
extern "C" unsigned DAT_1420a0418;
extern "C" char* DAT_143203538;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
namespace {
struct RefG {
    char* p;
    ~RefG() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
struct Query {
    alignas(8) char d[0x50];  // ctor sub_140f1f810 writes to +0x4c (retail room 0x50)
    Query() { NiPick_ctor(d, 0, 8); }
    ~Query() { NiPick_dtor(d); }
    void setRef(char* r) {
        volatile long* old = *(volatile long**)(d + 0x18);
        if (old != (volatile long*)r) {
            _InterlockedIncrement((volatile long*)(r + 8));
            *(volatile long**)(d + 0x18) = (volatile long*)r;
            if (old && _InterlockedExchangeAdd(old + 2, -1) == 1)
                ((NiRefObject*)old)->DeleteThis();
        }
    }
};
}
extern "C" char PlayerCharacter_CancelDragonLanding();  // 140762c30
namespace {
// Struct_140762f00_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140762f00_result {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140762f00_result) == 0x2C, "Struct_140762f00_result layout");
}
extern "C" bool Actor_InitiateDismountPackage(char* actor);  // 1406ac260
extern "C" void Actor_InitiateClearMountPosition(Actor* self);  // 1406ac730
namespace {
// Struct_140762fb0_refcountBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140762fb0_refcountBase {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140762fb0_refcountBase) == 0x10, "Struct_140762fb0_refcountBase layout");
}
namespace {
// Struct_140762fb0_resultBits: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140762fb0_resultBits {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140762fb0_resultBits) == 0x28, "Struct_140762fb0_resultBits layout");
}
extern "C" void Actor_Dismount_5db50(void* a, int b);  // 14075db50
extern "C" void PlayerCharacter_MoveDragonPatrolMarker(int p1);  // 140762950
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, Struct_1401bb0c0* ctx, bool dedupe);  // 140991a30
extern "C" float DAT_143244a88;
extern "C" char DAT_1420b7160;
extern "C" const char* DAT_1420af548;
extern "C" const char* DAT_1420af530;
extern "C" float DAT_1420b75b0;
extern "C" const char* DAT_1420af560;
namespace {
// Struct_140763170_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140763170_p {
    unsigned char _pad_0[0x104];
    unsigned int currentCombatTarget;  // 104  src: GUESS (low) (field of Actor)
    unsigned char _pad_108[0x58];
    char* combatController;  // 160  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140763170_p) == 0x168, "Struct_140763170_p layout");
}
namespace {
// Struct_140763170_task: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140763170_task {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140763170_task) == 0x10, "Struct_140763170_task layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void CombatController_ShutdownCombat(char* self);  // 140562710
extern "C" void Actor_AttackAlarm_82e70(char* self, void* p, unsigned char flag);  // 140682e70
extern "C" void Actor_ForceDetectEvent(char* self, char* p);  // 1406a2580
extern "C" bool Actor_StartCombat(char* self, char* target, char* group);  // 1406c93b0
extern "C" void* CombatTargetSelectorFixed_ctor(void* self, void* selectorBuf, void* reference, int a4);  // 140862a40
extern "C" void* DAT_143244ca0;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct MountTask {
    char pad[0x28];
    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*) noexcept {}
    __forceinline MountTask(void* a2, void* a3, int a4) {
        CombatTargetSelectorFixed_ctor(this, a2, a3, a4);
    }
};

}
extern "C" float DAT_143244c90;
extern "C" float DAT_143244c94;
extern "C" float DAT_14192a658;
namespace {
struct RefGuard_140763610 {
    char* refData;  // src: GUESS (medium) ref whose refcount is released on scope exit
    __forceinline ~RefGuard_140763610() {
        if (refData) {
            if (((unsigned)_InterlockedExchangeAdd((volatile long*)(refData + 0x28), -1) - 1) & 0x3ff)
                return;
            void** vt = *(void***)(refData + 0x20);
            ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(refData + 0x20))->DeleteThis)(refData + 0x20);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
namespace {
// Struct_140764340_expected: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140764340_expected {
    void* excludedActor;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140764340_expected) == 0x8, "Struct_140764340_expected layout");
}
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" float Calendar_GetHour(char* a);  // 140645fe0
extern "C" float Calendar_GetTimeScale(char* a);  // 140646160
extern "C" void sub_140675490(char* a);
extern "C" unsigned Actor_GetCurrentProcessType(Actor* a);  // 140675520
extern "C" bool AIProcess_CheckCombatDelayTimer(char* a);  // 1406e98c0
extern "C" unsigned ProcessLists_AddActorToTempChangeList(long long listOwner, Actor* actor);  // 1407812e0
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" char* DAT_1421a05d0;
extern "C" unsigned int DAT_1421a4280[];
namespace {

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
    __forceinline void assign(char* np) {
        if (p != np) {
            char* old = p;
            if (np) {
                _InterlockedIncrement((volatile long*)(np + 0x28));
            }
            p = np;
            if (old) {
                volatile long* rc = (volatile long*)(old + 0x28);
                if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                    char* sub = old + 0x20;
                    ((NiRefObject*)sub)->DeleteThis();
                }
            }
        }
    }
};

__forceinline void LookupRef(unsigned int handle, RefPtr& out) {
    if (!handle) {
        out.assign(nullptr);
        return;
    }
    unsigned int idx = handle & 0xFFFFF;
    unsigned int bits = handle & 0x3F00000;
    unsigned int* entry = &BSPointerHandleManager_5_HandleEntries[idx * 4];
    uint64_t raw = *(uint64_t*)(entry + 2);
    char* ptr = raw ? (char*)(raw - 0x20) : nullptr;
    out.assign(ptr);
    unsigned int e0 = *entry;
    if ((e0 & 0x4000000) == 0 || (e0 & 0x3F00000) != bits ||
        (((TESObjectREFR*)out.p)->_refCount >> 11) != idx) {
        if (out.p) {
            out.assign(nullptr);
        }
    }
}

__forceinline bool test_bit(unsigned int v, int b) {
    return (unsigned char)(v >> b) & 1;
}

}
namespace {
// Struct_140787b80_arrayRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140787b80_arrayRef {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140787b80_arrayRef) == 0x20, "Struct_140787b80_arrayRef layout");
}
extern "C" void sub_14078aad0(TESObjectREFR* self, long long off, float f, void* out, char flag);
namespace {
// Struct_14078c980_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078c980_p {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14078c980_p) == 0x30, "Struct_14078c980_p layout");
}
// Opaque_14078c980_oldPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078c980_oldPtr;
namespace {
// Struct_14078c980_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078c980_out {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078c980_out) == 0x8, "Struct_14078c980_out layout");
}
namespace {
// Struct_14078d010_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078d010_refPtr {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14078d010_refPtr) == 0xC, "Struct_14078d010_refPtr layout");
}
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx /* src: GUESS (low) */);  // 1401573e0
extern "C" bool TESObjectREFR_GetInteraction(Actor* self, long long* p /* src: GUESS (low) */);  // 1402e6710
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock /* src: GUESS (low) */);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p /* src: GUESS (low) */);  // 140ce3510
// BSReadWriteLock::UnlockForRead
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) lock pointer kept for release
    __forceinline LockGuard(unsigned* l /* src: GUESS (high) */) : p(l) { BSReadWriteLock_LockForRead(l); }  // BSReadWriteLock::LockForRead
    __forceinline ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }  // BSReadWriteLock::UnlockForRead
};
}
extern "C" char Actor_IsBlocking(char* self);  // 1406aef60
extern "C" long long PlayerControls_DoAction(long long self, int action, unsigned priority);  // 1407ae440
extern "C" long long DAT_1431a5698;
namespace {
struct Functor {
    void* vtbl;
    void* arr;
};
}
extern "C" BSTEventSource* Trespass_QEventSource();  // 1407c35d0
extern "C" __int64 BSTEventSource_Event_SendEvent_c3390(BSTEventSource*, __int64*);  // 1407c3390
extern "C" unsigned* AIProcess_GetOccupiedFurniture(AIProcess* self, unsigned* out);  // 140725300
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* a, Actor* b, unsigned c, unsigned* d, unsigned e);  // 1407246a0
// Opaque_1407d9cd0_actionTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407d9cd0_actionTarget;
extern "C" char DAT_141b58020[];
extern "C" char DAT_14219e540[];
extern "C" int DAT_14219e548;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)());  // 1415a7930
extern "C" void BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" char AnimationSystemUtils_GetClipInfoFromEvent_477a0(Actor*, void*, void*);  // 1405477a0
extern "C" void dtor_14173dc40();
namespace {
struct Tmp_1407d9cd0 {
    char d[8];
    Tmp_1407d9cd0(void* src) { BSFixedString_ctor_b1040(d, src); }
    ~Tmp_1407d9cd0() { ((void (*)(void*))BSFixedString_Release)(d); }
};
}
extern "C" bool Actor_IsAttackState6(void*);  // 1406cba10
extern "C" float CombatFormulas_CalcBashStagger(void*, void*);  // 14041f230
extern "C" float CombatFormulas_CalcAttackStagger(void*, void*, TESObjectWEAP*, float);  // 14041f5e0
extern "C" float sub_14028c140(void*);
extern "C" float sub_14041f560(float, float, float);
extern "C" float DAT_1420a7cd0;
namespace {
// Struct_14081ce60_array_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081ce60_array_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xA4];
};
static_assert(sizeof(Struct_14081ce60_array_el) == 0xA8, "Struct_14081ce60_array_el layout");
}
namespace {
// Struct_14081ce60_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081ce60_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14081ce60_unk20) == 0x10, "Struct_14081ce60_unk20 layout");
}
namespace {
// Struct_14081ce60_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081ce60_smartPtr {
    unsigned char _pad_0[0x20];
    Struct_14081ce60_unk20* unk20;      // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14081ce60_smartPtr) == 0x30, "Struct_14081ce60_smartPtr layout");
}
extern "C" char Actor_GetIgnoreCrime(long long* param_1, int param_2, long long param_3, long long* param_4);  // 140676930
namespace {
// Struct_140852300_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140852300_self {
    unsigned char _pad_0[0x12];
    unsigned short groupCount;  // 12  src: GUESS (medium)
};
static_assert(sizeof(Struct_140852300_self) == 0x14, "Struct_140852300_self layout");
}
namespace {
// Struct_140852300_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatGroup at the same offsets
struct Struct_140852300_child {
    unsigned char _pad_0[0x20];
    void* memberArray;  // 20
    unsigned char _pad_28[0x8];
    unsigned int recordCount;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140852300_child) == 0x38, "Struct_140852300_child layout");
}
extern "C" bool CombatGroup_IsTarget_18c50(void*, void*);  // 140818c50
namespace {
struct U32Arr {
    unsigned* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor_140852300 {
    void** vt;
    U32Arr* arr;
    __forceinline Functor_140852300(U32Arr* a) : vt(((void**)vtbl_1417e16e8)), arr(a) {}
    __forceinline ~Functor_140852300() { vt = ((void**)vtbl_1417e1408); }
};
struct Rec {
    unsigned id;
    unsigned a, b;
};
}
namespace {
// Struct_140856a80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140856a80_self {
    unsigned char _pad_0[0x6D];
    unsigned char unk6D;  // 6D
};
static_assert(sizeof(Struct_140856a80_self) == 0x6E, "Struct_140856a80_self layout");
}
extern "C" float TESAIForm_GetConfidenceLevel_dea10(unsigned char v);  // 1401dea10
extern "C" float TESObjectREFR_GetHeight(Actor* p);  // 1408668e0
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(float* p);  // 140edbe70
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_141b5be64;
extern "C" float sub_14041fba0(float x);
extern "C" float DAT_1417ed6a8;
struct Actor;
typedef void* P;
extern "C" int BGSProjectile_GetCollisionLayer(void* self);  // 1402660b0
extern "C" bool sub_140266140(void* self);
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" NiNode* CombatUtilities_CalculateProjectileLOS_68130(TESObjectREFR* a1, BGSProjectile* a2, char* a3);  // 140868130
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float asinf_a9900(float a0);  // 1415a9900
extern "C" float crt_tanf(float angle);  // 1415a9942
extern "C" float DAT_1417e2820;
extern "C" float DAT_1417fde5c;
extern "C" float DAT_14181ab90;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_141b5be14;
extern "C" int DAT_1420a49a0;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" float DAT_143254bc0;
struct TES;
extern "C" void SpecificItemCollector_Init(void* collector, int layer, int* filterOut);  // 140404350
extern "C" void* vtbl_141867650[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct alignas(16) SpecificItemCollector {
    void* vftable;
    float unk08;
    uint32_t pad0C;
    float unk10[3];
    uint32_t pad1C;
    float unk20;
    int32_t unk24;
    int32_t unk28;
    uint32_t pad2C;
    uint32_t unk30;
    uint32_t pad34[7];
    uint32_t unk50;
    uint32_t pad54[3];
    uint64_t unk60;
    uint64_t pad68;
    uint32_t unk70;
    uint32_t pad74[3];

    __forceinline SpecificItemCollector(int layer, int* filterOut) {
        unk60 = 0;
        unk20 = 1.0f;
        unk24 = -1;
        unk28 = -1;
        unk50 = 0;
        unk30 = 0xFFFFFFFF;
        unk08 = 1.0f;
        vftable = vtbl_141867650;
        unk70 = 0;
        SpecificItemCollector_Init(this, layer, filterOut);
    }

    __forceinline ~SpecificItemCollector() {}
};

struct alignas(16) bhkPickData {
    __m128 from;
    __m128 to;
    uint8_t unk20;
    uint8_t pad21[3];
    uint32_t filterInfo;
    uint8_t pad28[24];
    float unk40;
    int32_t unk44;
    int32_t unk48;
    uint32_t pad4C;
    uint32_t unk50;
    uint8_t pad54[28];
    uint32_t unk70;
    uint8_t pad74[12];
    uint64_t unk80;
    uint64_t pad88;
    __m128 unk90;
    uint64_t unkA0;
    void* collector;
    __m128i unkB0;
    uint8_t unkC0;
    uint8_t padC1[15];
};

}
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" float Actor_GetHeight(Actor* self);  // 140685a30
extern "C" bool Actor_CanFly(Actor* self);  // 140673bb0
extern "C" float CombatAIFormulas_Interpolate_ByFactor(float a, float b, float c);  // 1408f1b70
extern "C" float DAT_1420a2818;
extern "C" float DAT_1420a2830;
extern "C" char DAT_1420a1948[];
extern "C" char DAT_1420a1960[];
namespace {
// Struct_1408f2d80_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f2d80_node {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int valueOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f2d80_node) == 0x18, "Struct_1408f2d80_node layout");
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char off_1420b9ff0[];
extern "C" unsigned dword_1420a1618;
namespace {
struct OutPair {
    unsigned hash;  // src: GUESS (medium)
    unsigned zero;  // src: GUESS (low)
};

}
namespace {
// Struct_1408f3030_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f3030_entry {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int valueOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f3030_entry) == 0x18, "Struct_1408f3030_entry layout");
}
extern "C" float BSTCRC32Map_GetFloat(Struct_140563540* obj, void* key);  // 1405642e0
extern "C" float CombatUtilities_CalculateAttackRange(Actor* actor /* src: GUESS (medium) */, char* flag /* src: GUESS (low) */);  // 14086b240
extern "C" bool CombatUtilities_IsActorUsingUnarmed(Actor* self);  // 140868da0
extern "C" char DAT_1420b9d48[];
extern "C" char DAT_1420b9ff0[];
extern "C" float DAT_1417f4248;
extern "C" float DAT_1420a3fd0;
extern "C" float DAT_1420a3fa0;
extern "C" float DAT_1420a3fb8;
extern "C" float DAT_1420a1f48;
extern "C" float DAT_1420a3f10;
extern "C" float DAT_1420a3f28;
extern "C" float DAT_1420a3f70;
extern "C" float DAT_1420a3f40;
extern "C" float DAT_1420a3f88;
extern "C" float DAT_1420a3f58;
extern "C" float CombatAIFormulas_CalcModifiedOffensiveMult(Actor* a);  // 1408f1ad0
extern "C" float MapRangeClamped(float a, float b, float c, float d, float e);  // 1408f1b90
extern "C" float DAT_1420a1b10;
extern "C" float DAT_1420a1b28;
extern "C" float DAT_1420a1b40;
extern "C" float DAT_1420a1b58;
namespace {
// Struct_140688470_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140688470_a1_2 {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140688470_a1_2) == 0xC0, "Struct_140688470_a1_2 layout");
}
namespace {
// Struct_140688470_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140688470_a1 {
    unsigned char _pad_0[0x40];
    char* actorBase;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140688470_a1) == 0x48, "Struct_140688470_a1 layout");
}
namespace {
// Struct_140688470_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140688470_DAT_143230778 {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140688470_DAT_143230778) == 0xC0, "Struct_140688470_DAT_143230778 layout");
}
namespace {
struct Obj1dd3b0;
struct Obj_140688470;
}
extern "C" uint16_t TESActorBaseData_func(const Obj1dd3b0* self);  // 1401dd3b0
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj_140688470* obj, ...);  // 14038cff0
extern "C" float crt_powf(float base, float exponent);  // 1415a98ca
extern "C" float DAT_14209f650;
extern "C" float DAT_14209f668;
extern "C" float DAT_14209f680;
extern "C" float DAT_14209f698;
extern "C" float DAT_14209f6b0;
// Opaque_14069fc00_actionTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14069fc00_actionTarget;
namespace {
// Struct_14069fc00_defaultObjs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069fc00_defaultObjs {
    unsigned char _pad_0[0x260];
    void* staggerAction;  // 260  src: GUESS (medium)
    unsigned char _pad_268[0x9A0];
    char isInitialized;  // C08  src: GUESS (low)
    unsigned char _pad_C09[0x7];
};
static_assert(sizeof(Struct_14069fc00_defaultObjs) == 0xC10, "Struct_14069fc00_defaultObjs layout");
}
extern "C" extern char vtbl_1418058f8[];
extern "C" extern char vtbl_1418058c0[];
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" bool IAnimationGraphManagerHolder_SetGraphVariable(void*, void*, float);  // 1405535a0
extern "C" float NiPoint3_GetZAngleFromVector(float*);  // 140edbdc0
extern "C" float NormalizeAngle_40620(float);  // 140340620
extern "C" char* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" void ActionInput_ctor(void*, int, void*, void*, void*);  // 1401f3a20
extern "C" void ActionOutput_ctor(void*);  // 14023fea0
extern "C" bool TESActionData_Process(void*);  // 14078db80
extern "C" void sub_1407286f0(void*);
extern "C" void ActionInput_dtor_f3900(void*);  // 1401f3900
namespace {
struct ActionData {
    void* vtbl;
    char pad1[0x20];
    char sub28[8];
    char sub30[0x28];
    int f58;
    ActionData(void* actor, void* target) {
        ActionInput_ctor(this, 2, actor, target, 0);
        ActionOutput_ctor(sub28);
        f58 = 0;
        vtbl = vtbl_1418058f8;
    }
    ~ActionData() {
        vtbl = vtbl_1418058c0;
        ((void (*)(void*))BSFixedString_Release)(sub30);
        ((void (*)(void*))BSFixedString_Release)(sub28);
        ActionInput_dtor_f3900(this);
    }
};
typedef void* (*VFn0)(void*);
typedef float (*VFnF)(void*, int);
}
extern "C" void AIProcess_TestByte136Flag8();  // 1406ea000
extern "C" void AIProcess_FadeOut();  // 1406fe0b0
extern "C" void AIProcess_ContinuingPackageforPC();  // 1406f7190
extern "C" char DAT_14209eed0[];

// sub_140736190  name: Actor::GetObjectByName  // src: GUESS (confidence: medium) (makes a fixed string from the text and calls BSUtilities GetObjectByName on the given 3D)
// sub_140736190: formats a key from str via sub_140eb0f90, looks it up on obj with fallback=true, then releases the temp.
bhkNiCollisionObject* Actor::GetObjectByName(void* obj__p, const char* str /* src: GUESS (medium) */) {
    SKD_FN(140736190);
    Obj* obj /* src: GUESS (medium) */ = (Obj*)obj__p;  // src: GUESS (confidence: medium) (read off the code: this -> Actor)
    (void)this;
    Tmp tmp;  // src: GUESS (medium) temp BSFixedString buffer, released by the destructor
    char** key = BSFixedString_ctor_b0f90((char**)&tmp, str);  // src: GUESS (medium) formatted lookup key
    unsigned long long result = BSUtilities_GetObjectByName(obj, key, true);  // src: GUESS (medium) lookup result
    return (bhkNiCollisionObject*)result;
}

// sub_1407416b0  name: Actor biped block refcount sync  // src: GUESS (confidence: medium) (refcounted block, dirty flag 0xf4 on entry)
// For a form of sufficient state, find its entry in the shared (refcounted) block and mark it dirty before/after re-fetching the block.
void Actor::sub_1407416b0() {
    SKD_FN(1407416b0);
    // Only proceed when the actor's state2 low bits are in the active range.
    if ((this->actorState2.weaponState & 0xe0) >= 0x60) {
        s64 idx = TESObjectREFR_GetRaceShieldBipedObject(this);  // src: GUESS (medium)
        BlockRef blockRef;  // src: GUESS (medium)
        blockRef.p = *(volatile long**)this->GetBiped1(false);
        if (blockRef.p)
            _InterlockedIncrement(blockRef.p);
        MarkEntry((char*)blockRef.p, idx);
        volatile long* curBlock = *(volatile long**)this->GetBiped1(true);  // src: GUESS (medium)
        if (curBlock != blockRef.p) {
            volatile long* oldBlock = blockRef.p;  // src: GUESS (medium)
            blockRef.p = curBlock;
            if (curBlock)
                _InterlockedIncrement(curBlock);
            BlockRef oldRef;  // src: GUESS (medium)
            oldRef.p = oldBlock;
        }
        MarkEntry((char*)blockRef.p, idx);
    }
}

// sub_14074a1a0  name: PlayerCharacter::UpdateDialogueRotation  // src: FO4_PDB (?UpdateDialogueRotation@PlayerCharacter@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 5.5)
// sub_14074a1a0: cos-eased ramp update of a1's float field, gated on a global flag and a1+0xc8 bits.
void Actor::UpdateLookAtBlend() {
    SKD_FN(14074a1a0);
    // Global flag latches once the ramp has completed; nothing to do after that.
    if (g_PlayerCharacter_flag_2)
        return;
    float cameraYaw = PlayerCamera_pInstance->yaw;  // src: GUESS (medium)
    Actor_GetAngleX((char*)this);
    float blend;  // src: GUESS (medium)
    if (g_PlayerCharacter_flag_2) {
        blend = kFloat_1_copy10;
    } else {
        float t = kFloat_1_copy10;  // src: GUESS (low)
        float sum = g_PlayerCharacter_float_5 + g_PlayerCharacter_float_6;
        if ((float)appTimer < sum)
            t = ((float)appTimer - g_PlayerCharacter_float_6) / (sum - g_PlayerCharacter_float_6);
        g_PlayerCharacter_flag_2 = (float)appTimer > sum;
        float cosVal = crt_cosf(kFloat_1p570796 - t * kFloat_1p570796);  // src: GUESS (low)
        float clamped = cosVal > 0.0f ? cosVal : 0.0f;  // src: GUESS (low)
        blend = clamped < kFloat_1_copy10 ? clamped : kFloat_1_copy10;
    }
    float lerpYaw = (g_PlayerCharacter_float_3 - g_PlayerCharacter_float) * blend + g_PlayerCharacter_float;  // src: GUESS (medium)
    float lerpPitch = (g_PlayerCharacter_float_4 - g_PlayerCharacter_float_2) * blend + g_PlayerCharacter_float_2;  // src: GUESS (medium)
    // Actor flag bits 0x3C000 select the camera-driven path; otherwise set heading directly.
    if (this->actorState1.lifeState & 0x3C000) {
        PlayerCamera* camera = PlayerCamera_pInstance;  // src: GUESS (medium)
        Struct_14074a1a0_state* state = (Struct_14074a1a0_state*)*(char**)&camera->currentState;  // src: GUESS (medium)
        if ((char*)state == (char*)camera->cameraStates[0]) {
            float heading = this->GetHeading(0);  // src: GUESS (medium)
            PlayerCamera_SetSittingRotation((char*)camera, lerpYaw - heading);
            this->SetLooking(lerpPitch, 0, 0);
        } else {
            bool hasState = false;  // src: GUESS (low)
            if (state)
                hasState = state->cameraStateId >= 9u;
            if (hasState) {
                struct {
                    float f;
                    int i;
                } s;  // src: GUESS (low)
                s.i = 0;
                s.f = lerpYaw - cameraYaw;
                PlayerCamera_ModFreeRotation(camera, &s);
            }
        }
    } else {
        this->SetHeading(lerpYaw);
        this->SetLooking(lerpPitch, 0, 0);
    }
}

// sub_14075e1b0  name: Actor::ClampMovementModeForMount  // src: GUESS (confidence: medium) (calls Actor::GetMount when mounted, checks mount flags at +0xc8, forces mode to 2 otherwise returns )
// sub_14075e1b0 -- clamp helper (this, mode): when sub_1406abb10(this) holds and mode < 2, fetch the referenced
// object via sub_1406d32c0(this,&out); if its +0xc8 bits (0x1c0000) are non-zero and not 0x140000 force mode = 2.
// The temporary ref is released.  Returns mode.
unsigned Actor::ClampMovementModeForMount(unsigned mode /* src: GUESS (medium) */) {
    SKD_FN(14075e1b0);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
    if (Actor_IsOnFlyingMount((Actor*)self) != 0 && mode < 2) {
        RefG20 r;  // src: GUESS (medium) temporary ref released at end
        r.p = 0;
        ((Actor*)self)->GetMount(&r.p);
        if (r.p != 0) {
            unsigned m = ((Struct_14075e1b0_r_p*)r.p)->actorStateFlags & 0x1c0000;  // src: GUESS (medium) flag bits at +0xc8
            if (m != 0 && m != 0x140000)
                mode = 2;
        }
    }
    return mode;
}

// sub_1407624c0  name: PoisonedWeapon::NotifyOfPoisonedWeapon  // src: LE_MAP (matched by reading the code, confidence: high: sends the poisoned weapon event to its source; order of the event classes)
// sub_1407624c0: calls sub_14076f060() and forwards its result plus &local to sub_14076c8d0.
// static
long long Actor::NotifyOfPoisonedWeapon() {
    SKD_FN(1407624c0);
    char outBuf;  // src: GUESS (low)
    Struct_140772620* handle = PoisonedWeapon_GetEventSource();  // src: GUESS (low)
    return BSTEventSource_Event_SendEvent_6c8d0(handle, &outBuf);
}

// sub_140762a20  name: Actor::UpdatePlayerMount  // src: GUESS (confidence: low) (clears flag, gets mount of global player actor via sub_1406d32c0, then evaluates the mount's package)
// Clears a flag, runs two engine helpers on the global singleton, then releases a refcounted ref (vtbl+8 at zero).
// static
long long Actor::UpdatePlayerMount() {
    SKD_FN(140762a20);
    s64 result;  // src: GUESS (medium) (returned value: IsOnMount result, then the released refcount)
    Actor* playerMount = 0;  // src: GUESS (confidence: high)
    g_PlayerCharacter_LoadGame_data = 0;
    result = ((PlayerCharacter*)g_pPlayer)->IsOnMount();
    if ((char)result) {
        playerMount = 0;
        if (((PlayerCharacter*)g_pPlayer)->GetMount((char**)&playerMount)) {
            sub_14075e250(g_pPlayer);
            playerMount->EvaluatePackage(0, 1);
        }
        g_PlayerCharacter_LoadGame_flag_2 = 1;
        result = (long long)playerMount;
        if (playerMount) {
            BSHandleRefObject* obj = &static_cast<BSHandleRefObject&>(*playerMount);
            long old = _InterlockedExchangeAdd((volatile long*)&playerMount->_refCount, -1);
            unsigned int n = (unsigned int)old - 1;
            result = n;
            if ((n & 0x3ff) == 0) {
                obj->DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
            }
        }
    }
    return result;
}

// sub_140762c30  name: PlayerCharacter::CancelDragonLanding  // src: GUESS (confidence: medium) (clears both dismount states and puts the dragon orbit marker at the mount; ActivatePickRef shows the cancel landing message)
// sub_140762c30: resolve the tracked reference (DAT_143230778 handle), clear its flag, reposition the object cast from
// form id DAT_1420a0418 to the tracked reference's position (via a physics/ray query if available, else ground snap).
// static
void Actor::CancelDragonLanding() {
    SKD_FN(140762c30);
    int tmp;
    RefG trackedHandle;  // src: GUESS (low)
    trackedHandle.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(Actor_GetMountHandle(g_pPlayer, &tmp), &trackedHandle.p);  // src: GUESS (low)
    TESObjectREFR* trackedRef = (TESObjectREFR*)(trackedHandle.p);  // src: GUESS (medium)
    if (trackedRef) {
        PlayerCharacter* trackedObj = (PlayerCharacter*)g_pPlayer;  // src: GUESS (low)
        unsigned char newFlags = ((char*)trackedObj)[0xbea] & 0xfb;  // src: GUESS (low)
        ((char*)trackedObj)[0xbea] = newFlags;
        ((void (*)(char*, int))(*(const PlayerCharacter_vtbl**)(trackedObj))->SetAvoidanceDisabled)((char*)trackedObj, (newFlags & 0xe) ? 0 : 1);
        unsigned formId = hPlayer;  // src: GUESS (low)
        RefG srcRef;  // src: GUESS (low)
        srcRef.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&formId, &srcRef.p);  // src: GUESS (low)
        PlayerCharacter_SetFlyingMountPatrolLocation(srcRef.p + 0x54, true);  // src: GUESS (low)
        Actor_SetMountDismount(g_pPlayer, 0);
        Actor_SetMountDismount((char*)trackedRef, 0);
        ((void (*)(char* obj, int a, char b))Actor_EvaluatePackage)((char*)trackedRef, 0, 1);
        TESForm* formObj = TESForm_GetFormByNumericID(iDragonOrbitMarkerReference);  // src: GUESS (low)
        TESObjectREFR* target = (TESObjectREFR*)RTDynamicCast_a97da(formObj, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (low)
        if (target) {
            char* filterRef = 0;  // src: GUESS (low)
            if (TESWorldSpace_GetTerrainManager((trackedRef->GetWorldSpace())))
                filterRef = g_pNiNode_2;
            float position[3];  // src: GUESS (high)
            position[0] = trackedRef->data.location.x;
            position[1] = trackedRef->data.location.y;
            position[2] = trackedRef->data.location.z;
            bool hit = false;  // src: GUESS (medium)
            if (filterRef) {
                Query query;  // src: GUESS (low)
                *(unsigned*)query.d = 1;
                query.d[0x11] = 1;
                query.setRef(filterRef);
                ((Struct_140762c30_d*)query.d)->pickType = 1;
                struct {
                    long long a;
                    float b;
                } hitResult;  // src: GUESS (low)
                hitResult.a = 0;
                hitResult.b = -1.0f;
                if (NiPick_PickObjects(query.d, position, &hitResult, 0, 0)) {
                    Struct_140762c30_hitRef* hitRef = (Struct_140762c30_hitRef*)*(char**)((Struct_140762c30_d*)query.d)->hits;  // src: GUESS (low)
                    position[0] = hitRef->x;
                    position[1] = hitRef->y;
                    position[2] = hitRef->z;
                    hit = true;
                }
            }
            if (!hit) {
                float groundZ;  // src: GUESS (medium)
                trackedRef->GetWorldSpace()->GetMaxHeightAtPoint(position, &groundZ);
                position[2] = groundZ;
            }
            TESObjectREFR_SetLocationOnReference(target, position);
        }
    }
}

// sub_140762ec0  name: Actor::FlushDeferredUpdate  // src: GUESS (confidence: low) (global dirty flags gate a call to sub_140762c30, then both flags are cleared)
// sub_140762ec0: if (dword_143244A84 == 1 || byte_143244A81) { result = sub_140762c30(); clear both flags; } return result;
// static
char Actor::FlushDeferredUpdate() {
    SKD_FN(140762ec0);
    char flushResult;  // src: GUESS (low) (holds return value of sub_140762c30, returned to caller)
    if ((g_PlayerCharacter_LoadGame_data) == 1 || g_PlayerCharacter_LoadGame_flag_2) {
        flushResult = PlayerCharacter_CancelDragonLanding();  // src: GUESS (low)
        g_PlayerCharacter_LoadGame_data = 0;  // both flags cleared after the flush
        g_PlayerCharacter_LoadGame_flag_2 = 0;
    }
    return flushResult;  // src: GUESS (low)
}

// sub_140762f00  name: Actor::UpdateMountState  // src: GUESS (confidence: low) (gets mount via GetMount, branches on mount flags to dismount or queue a package, then releases the m)
// static
long long Actor::UpdateMountState() {
    SKD_FN(140762f00);
    try {
        Actor* mount = 0;  // src: GUESS (high) (filled by GetMount, sub_1406d32c0)
        g_PlayerCharacter_LoadGame_data = 0;
        Actor_GetMount(g_pPlayer, (char**)&mount);
        Struct_140762f00_result* result = (Struct_140762f00_result*)mount;
        // Mount flag bits 0x1c0000 gate the dispatch; 0x140000 is excluded.
        if (mount && (mount->actorState1.lifeState & 0x1c0000) != 0 &&
            (mount->actorState1.lifeState & 0x1c0000) != 0x140000) {
            if ((mount->boolFlags >> 2) & 1)
                Actor_InitiateDismountPackage(g_pPlayer);  // TryDismountFromMount
            else
                Actor_InitiateClearMountPosition(mount);  // QueueCreatedProcedurePackage
            result = (Struct_140762f00_result*)mount;
        }
        if (result) {
            NiRefObject* refBase = (NiRefObject*)&result->handleRefObject;  // src: GUESS (medium) (BSHandleRefObject subobject at 0x20)
            unsigned int newRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&result->refCount, -1) - 1;  // src: GUESS (high) (value after decrement)
            result = (Struct_140762f00_result*)newRefCount;
            // Release the object when the low 10 bits of the count reach zero.
            if ((newRefCount & 0x3ff) == 0)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refBase)->DeleteThis)(refBase);
        }
        return (long long)result;
    } catch (...) {
        throw;
    }
}

// sub_140762fb0  name: Actor::CheckMountRestrictions  // src: GUESS (confidence: low) (gets the player's mount, tests a flag mask on it, then dismounts/stops combat or shows a HUD message)
// sub_140762fb0: conditional object check/refresh under a float gate, then refcount release of object+0x20 (returns 64-bit result)
// static
unsigned long long Actor::CheckMountRestrictions() {
    SKD_FN(140762fb0);
    Struct_140762fb0_resultBits* resultBits = 0;  // src: GUESS (medium) (holds the actor pointer as 64-bit return value)
    Actor* actor = 0;  // src: GUESS (medium) (out param of Actor::GetMount)
    if (g_PlayerCharacter_ActivatePickRef_float <= 0.0f) {
        bool found = Actor_GetMount(g_pPlayer, (char**)&actor);  // src: GUESS (medium) (success flag of GetMount)
        resultBits = (Struct_140762fb0_resultBits*)actor;
        if (found && ((((actor->actorState1.lifeState) & 0x1c0000u) - 0x100000u) & 0xfffbffffu) != 0) {
            if (g_PlayerCharacter_LoadGame_flag) {
                actor->StopHover();
                // vtbl slot 0xE5 = Actor_vtbl::StopCombat
                actor->StopCombat();
                PlayerCharacter_MoveDragonPatrolMarker(2);
                SendHUDMessage_ShowHUDMessage(sTESVDLC2FlyingMountLandingMessage, 0, true);
                Actor_Dismount_5db50(g_pPlayer, 0x14);  // Actor::StopFlight
            } else {
                SendHUDMessage_ShowHUDMessage(sTESVDLC2FlyingMountCannotLandMessage, 0, true);
            }
            resultBits = (Struct_140762fb0_resultBits*)actor;
        }
    }
    if (resultBits) {
        // release the refcount held at object+0x20 (BSHandleRefObject subobject)
        NiRefObject* refcountBase = (NiRefObject*)&resultBits->handleRefObject;  // src: GUESS (medium) (subobject address used for refcount)
        unsigned int refCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refcountBase->_refCount, -1) - 1u;  // src: GUESS (medium) (post-decrement refcount)
        if ((refCount & 0x3ffu) == 0)
            return ((unsigned long long (*)(char*))(*(const NiRefObject_vtbl**)refcountBase)->DeleteThis)((char*)refcountBase);
        return refCount;  // src: GUESS (low)
    }
    return (unsigned long long)resultBits;  // src: GUESS (low)
}

// sub_1407630a0  name: Actor::UpdateNotificationTimer  // src: GUESS (confidence: low) (float countdown re-armed on expiry, then shows HUD message and runs follow-up calls)
// sub_1407630a0: if (g_float <= 0) { g_float = g_init; sub_140991a30(g_text, 0, true); sub_14075db50(g_obj, 0x15); return sub_140762c30(); } return <undefined>;
// static
char Actor::UpdateNotificationTimer() {
    SKD_FN(1407630a0);
    char returnValue;  // src: GUESS (low)
    // Counter has run out: re-arm it, show the message, then run the follow-up call.
    if (g_PlayerCharacter_ActivatePickRef_float <= 0.0f) {
        g_PlayerCharacter_ActivatePickRef_float = fFlyingMountLandingRequestTimer_GENERAL;
        SendHUDMessage_ShowHUDMessage(sTESVDLC2FlyingMountCancelLandingMessage, 0, true);
        Actor_Dismount_5db50(g_pPlayer, 0x15);
        return PlayerCharacter_CancelDragonLanding();
    }
    return returnValue;  // src: GUESS (low)
}

// sub_140763100  name: Actor::Dismount  // src: GUESS (confidence: medium) (fetches mount via GetMount, sets a graph variable on it, then drops its refcount)
// sub_140763100: clears DAT_143244a84, fetches an object via sub_1406d32c0, releases it and maybe destroys it.
// static
__int64 Actor::Dismount_140763100() {
    SKD_FN(140763100);
    __int64 refs;  // src: GUESS (medium) (refcount value left after the release)
    Actor* mount;  // src: GUESS (medium) (object returned by Actor::GetMount)
    try {
        g_PlayerCharacter_LoadGame_data = 0;
        mount = 0;
        if (Actor_GetMount(g_pPlayer, (char**)&mount))
            mount->SetInjured(true);
        refs = (__int64)mount;
        if (mount) {
            // BSHandleRefObject subobject at +0x20; refcount lives at +0x28 of the owner
            BSHandleRefObject* handleRef = &static_cast<BSHandleRefObject&>(*mount);  // src: GUESS (medium) (subobject pointer at +0x20)
            refs = (unsigned)_InterlockedExchangeAdd((volatile long*)&mount->_refCount, -1) - 1;
            if ((refs & 0x3FF) == 0)
                return ((long long (*)(void*))(*(const BSHandleRefObject_vtbl**)handleRef)->DeleteThis)(handleRef);
        }
    } catch (...) {
        throw;
    }
    return refs;  // src: GUESS (low)
}

// sub_140763170  name: Actor::MountHorse  // src: GUESS (confidence: medium) (Gets player's mount via GetMount, checks ownership and trespass, starts combat/mount task on target)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140763170: mounts or interacts with a horse/mount actor from the player character
void Actor::MountHorse() {
    SKD_FN(140763170);
    TESObjectREFR* actor = this;
    TESForm* const self_ = actor;
    RefGuard mountGuard;  // src: GUESS (medium)
    if (actor) {
        if (actor->Get3D2()) {
            unsigned int formFlags = self_->formFlags;  // src: GUESS (medium)
            if (((unsigned char)(formFlags >> 5) & 1) == 0 && (formFlags & 0x820) == 0) {
                if (((PlayerCharacter*)g_pPlayer)->IsOnMount()) {
                    if (((PlayerCharacter*)g_pPlayer)->GetMount(&mountGuard.p)) {
                        unsigned int mountHandle = ((Struct_140763170_p*)mountGuard.p)->currentCombatTarget;  // src: GUESS (medium)
                        RefGuard targetGuard;  // src: GUESS (medium)
                        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&mountHandle, &targetGuard.p);
                        if (targetGuard.p == (char*)actor) {
                            Actor_Dismount_5db50(g_pPlayer, 0x16);
                        } else {
                            if ((g_PlayerCharacter_LoadGame_data) == 1 || (g_PlayerCharacter_LoadGame_flag_2) != 0) {
                                PlayerCharacter_CancelDragonLanding();
                                g_PlayerCharacter_LoadGame_data = 0;
                                g_PlayerCharacter_LoadGame_flag_2 = 0;
                            }
                            Actor_ForceDetectEvent(mountGuard.p, (char*)actor);
                            if (Actor_StartCombat(mountGuard.p, (char*)actor, nullptr)) {
                                if (actor->GetOwner()) {
                                    if (!actor->IsAnOwner((long long*)(*(PlayerCharacter**)&g_pPlayer), 1, 0)) {
                                        PlayerCharacter* player = ((PlayerCharacter*)g_pPlayer);  // src: GUESS (medium)
                                        TESForm* owner = actor->GetOwner();  // src: GUESS (medium)
                                        player->TrespassAlarm(actor, (char*)owner, -1);
                                    }
                                } else {
                                    Actor_AttackAlarm_82e70((char*)actor, g_pPlayer, 0);
                                }
                                Actor_Dismount_5db50(g_pPlayer, 0x16);
                                CombatController_ShutdownCombat(((Struct_140763170_p*)mountGuard.p)->combatController);
                                Struct_140763170_task* task = (Struct_140763170_task*)(new MountTask((void*)((Struct_140763170_p*)mountGuard.p)->combatController, (char*)actor, 3));  // src: GUESS (medium)
                                void* current = g_Actor_MountHorse_pNiRefObject;  // src: GUESS (medium)
                                if (current != task) {
                                    NiRefObject* previous = (NiRefObject*)current;  // src: GUESS (medium)
                                    if (task) {
                                        _InterlockedIncrement((volatile long*)task->refCount);
                                    }
                                    current = task;
                                    g_Actor_MountHorse_pNiRefObject = task;
                                    if (previous) {
                                        if (_InterlockedExchangeAdd((volatile long*)&previous->_refCount, -1) == 1) {
                                            previous->DeleteThis();
                                        }
                                        current = g_Actor_MountHorse_pNiRefObject;
                                    }
                                }
                                (*(void (**)(void*))(*(char**)current + 0x28))(current);
                            } else {
                                Actor_Dismount_5db50(g_pPlayer, 0x17);
                            }
                        }
                    }
                }
            }
        }
    }
}

// sub_1407633e0  name: Actor::UpdateMountPackage  // src: GUESS (confidence: low) (clears a global flag, gets a mount via GetMount, evaluates its package, then releases the refcount)
// sub_1407633e0: clear dword flag, query global object via sub_1406d32c0, call sub_14067f7b0 on hit, then release the returned object's refcount (virtual dtor on last ref).
// static
void Actor::UpdateMountPackage() {
    SKD_FN(1407633e0);
    Actor* ref;  // src: GUESS (medium) (refcount at +0x28, handle vtbl at +0x20)
    g_PlayerCharacter_LoadGame_data = 0;
    ref = 0;
    if (Actor_GetMount(g_pPlayer, (char**)&ref)) {
        ref->EvaluatePackage(1, 0);
    }
    if (ref) {
        // BSHandleRefObject subobject at +0x20; released with the refcount at +0x28
        BSHandleRefObject* handleObj = (BSHandleRefObject*)&(*(void**)((char*)(ref) + 0x20));  // src: GUESS (medium) (subobject pointer used as dtor arg)
        long prevRefCount = _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1);  // src: GUESS (medium) (value before the decrement)
        if (((prevRefCount - 1) & 0x3ff) == 0) {
            handleObj->DeleteThis();
        }
    }
}

// sub_140763610  name: Actor::CheckPlayerRangeAndAdvanceStage  // src: GUESS (confidence: low) (resolves a ref from the player handle, tests player distance to a fixed point, calls virtual 0x728 a)
// locals: src: GUESS (confidence: medium) (named from their use)
// Checks the player-relative distance of a ref against a fixed threshold, calls its virtual 0x728 method and sub_140762950(4) when it is out of range, and returns whether DAT_143244a84 == 4.
// static
bool Actor::CheckPlayerRangeAndAdvanceStage() {
    SKD_FN(140763610);
    int outFlags;  // src: GUESS (low) out value of sub_1406d3120
    unsigned* handle = (unsigned*)((void* (*)(Actor* actor /* src: GUESS (low) */, int* out /* src: GUESS (low) */))Actor_GetMountHandle)(((PlayerCharacter*)g_pPlayer), &outFlags);  // src: GUESS (medium) (combat target handle)
    Actor* ref = 0;  // src: GUESS (medium) ref resolved from the handle
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(handle, (char**)&ref);
    RefGuard_140763610 g;
    g.refData = (char*)ref;
    if (ref) {
        float dy = g_PlayerCharacter_FastTravel_float - ((PlayerCharacter*)g_pPlayer)->data.location.x;
        float dx = g_PlayerCharacter_FastTravel_float_2 - ((PlayerCharacter*)g_pPlayer)->data.location.y;
        float distanceSquared = dy * dy + dx * dx;
        // out of range: call the ref's virtual 0x728 and notify with stage 4
        if (distanceSquared > kFloat_3p774874e7) {
            ref->StopCombat();
            PlayerCharacter_MoveDragonPatrolMarker(4);
        }
    }
    int stageIs4 = ((g_PlayerCharacter_LoadGame_data) == 4);  // src: GUESS (medium) compares global stage to 4
    return stageIs4 != 0;
}

// sub_140764340  name: Actor::IsValidTarget  // src: GUESS (confidence: low) (returns bool after a chain of exclusion checks: not expected/global handle, two vcalls, a helper, th)
// sub_140764340: validates object a1 (vcalls, sub_140679460, flags at +0x60->+0x46 and +0xf8->+0x137); returns true if all pass.
bool Actor::IsValidTarget(void* expected__p) {
    SKD_FN(140764340);
    Struct_140764340_expected* expected /* src: GUESS (low) */ = (Struct_140764340_expected*)expected__p;
    bool valid = false;  // src: GUESS (medium)
    if (this) {
        if (((char*)this) != (char*)expected->excludedActor && ((char*)this) != (char*)(*(PlayerCharacter**)&g_pPlayer) && !this->IsDead(0) && !this->IsChild() && !Actor_IsInSittingSleepingState(this, 0)) {
            TESObjectCELL* node = this->parentCell;  // src: GUESS (low)
            if (node) {
                if (!node->cellDetached) {
                    AIProcess* extra = this->currentProcess;  // src: GUESS (low)
                    if (extra) {
                        if (!extra->processLevel)
                            return true;
                    }
                }
            }
        }
    }
    return valid;  // src: GUESS (low)
}

// sub_140787b80  name: ProcessLists::GetActorsWithinRangeOfReference  // src: LE_MAP (?GetActorsWithinRangeOfReference@ProcessLists@@QBEXPAVTESObjectREFR@@MAAV?$BSScrapArray@V?$NiPointer@VActor@@@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Releases refcounted entries of a4's array (count reset to 0), then forwards to sub_14078aad0.
void Actor::ReleaseRefArrayAndDispatch(Actor* actor /* src: GUESS (medium) */, float f /* src: GUESS (low) */, void* refArray__p, char flag /* src: GUESS (low) */) {
    SKD_FN(140787b80);
    Struct_140787b80_arrayRef* refArray /* src: GUESS (medium) */ = (Struct_140787b80_arrayRef*)refArray__p;
    if (!actor) return;
    __int64 entries = refArray->entries;  // src: GUESS (medium)
    if (entries) {
        unsigned count = refArray->count;  // src: GUESS (medium)
        if (count) {
            ptrdiff_t remaining = count;  // src: GUESS (medium)
            do {
                if (*(__int64*)entries) {
                    NiRefObject* entry = (NiRefObject*)((char*)(*(__int64*)entries) + 0x20);  // src: GUESS (medium)
                    long prevCount = _InterlockedExchangeAdd((volatile long*)((*(char**)entries) + 0x28), -1);  // src: GUESS (medium)
                    if (((prevCount - 1) & 0x3ff) == 0)
                        ((NiRefObject*)entry)->DeleteThis();
                }
                entries += 8;
                --remaining;
            } while (remaining);
        }
        refArray->count = 0;  // retail +0x77: only when the array has data (jz +0x7e skips it)
    }
    Struct_140787b80_arrayRef* arrayRef = refArray;  // src: GUESS (low)
    // retail: lea rdx,[rbp+0x54] -- the full 64-bit actor pointer + 0x54 (was `int v6 = (int)a2`: a truncated
    // pointer, crash in sub_14078aad0+0x77, FrostmereCryptWorld)
    sub_14078aad0(this, (long long)&actor->data.location.x, f, &arrayRef, flag);
}

// sub_14078c980  name: RefrInteraction::GetActor  // src: FO4_PDB (order: between 14078c890 and 14078d9e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 160, here 167)
// sub_14078c980 -- (self, out): fetch the ref-counted object for the id at self+0x14 (sub_1402676c0) and assign it to the
// smart pointer *out (add-ref new, release old); returns whether *out is non-null.
bool Actor::ResolveHandleIntoRefPtr(void* out__p) {
    SKD_FN(14078c980);
    Struct_14078c980_out* out /* src: GUESS (medium) */ = (Struct_14078c980_out*)out__p;
    RefP resolved;  // src: GUESS (medium) -- ref-counted result of the id lookup
    ((void (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&this->formID, &resolved.p);
    Opaque_14078c980_oldPtr* oldPtr = (Opaque_14078c980_oldPtr*)out->refObject;  // src: GUESS (high) -- previous value, released after the swap
    if (oldPtr != resolved.p) {
        // add-ref the new object before it replaces the old one
        if (resolved.p) _InterlockedIncrement((volatile long*)((Struct_14078c980_p*)resolved.p)->refCount);
        out->refObject = resolved.p;
        RelRef(oldPtr);
    }
    return out->refObject != 0;
}

// sub_1407ae9f0  name: Actor::StopBlockingIfActive  // src: GUESS (confidence: low) (checks IsBlocking on player actor, then sends action 0x2f to PlayerControls; otherwise returns false)
// sub_1407ae9f0: if sub_1406aef60(DAT_143230778) then tail-call sub_1407ae440(DAT_1431a5698, 0x2f, 2), else return its bool result.
// static
long long Actor::StopBlockingIfActive() {
    SKD_FN(1407ae9f0);
    // sub_1406aef60 is Actor::IsBlocking per the known-names list
    char isBlocking = Actor_IsBlocking(g_pPlayer);  // src: GUESS (medium)
    if (isBlocking)
        return PlayerControls_DoAction(PlayerControls_pInstance, 0x2F, 2);
    return isBlocking;  // src: GUESS (low)
}

// sub_1407baad0  name: Actor::AddUniqueToFormArray  // src: GUESS (confidence: medium) (sub_1407baad0 scans then appends into the int array at +0xe0)
// sub_1407baad0 -- add-unique into the int array at this+0xe0 (data ptr, +0xe8 capacity, +0xf0
// size): returns if *val is already present, otherwise grows through sub_140ce0a20 (allocator
// functor with vtable 0x1417e16e8) and stores *val at the new slot.
void Actor::AddUniqueToFormArray(int* val /* src: GUESS (medium) */) {
    SKD_FN(1407baad0);
    // +0xe0 holds the array data pointer; the allocator functor takes its address
    IPostAnimationChannelUpdateFunctor* arrField = &static_cast<IPostAnimationChannelUpdateFunctor&>(*this);  // src: GUESS (medium)
    int found = -1;  // src: GUESS (medium)
    unsigned count = this->criticalStage;  // src: GUESS (medium)
    if (count != 0) {
        unsigned scan = 0;  // src: GUESS (low)
        do {
            if (found != -1) return;
            found = scan;
            if (((int*)*(char**)arrField)[scan] != *val) found = -1;
            scan++;
        } while (scan < count);
        if (found != -1) return;
    }
    Functor allocFunctor;  // src: GUESS (medium)
    allocFunctor.vtbl = vtbl_1417e16e8;
    allocFunctor.arr = arrField;
    unsigned newSlot;  // src: GUESS (medium)
    // sub_140ce0a20 is BSTArrayBase::ReserveSlot; boolBits is passed as the capacity field
    try {
        newSlot = BSTArrayBase_AddUninitialized(&this->criticalStage, &allocFunctor, this->boolBits, 4);
    } catch (...) { throw; }
    // 0xffffffff means the grow failed; nothing is stored in that case
    if (newSlot != 0xffffffff) ((int*)(*(char**)arrField))[(unsigned long long)newSlot] = *val;
}

// sub_1407cf580  name: Actor::SetProcessValue  // src: GUESS (confidence: low) (forwards to +0xc0 subobject vtable when process level >1, otherwise pushes value into currentProcess)
// sub_1407cf580: dispatch on this->+0xf8 subobject; forward via vtable[0xa0] or notify and return 1.
char Actor::SetProcessValue(unsigned* valueRef /* src: GUESS (low) */, char withHandle /* src: GUESS (low) */) {
    SKD_FN(1407cf580);
    AIProcess* process = this->currentProcess;  // src: GUESS (high) (field read)
    unsigned outValue;  // src: GUESS (medium) (output of sub_140725300 call)
    alignas(8) char handleBuf[4];  // src: GUESS (medium) (scratch buffer; sub_1406d39c0 stores a dword handle)
    if (!process || (int)this->Actor::GetProcessLevel() > 1)
        return ((char (*)(ActorState*, unsigned))(*(const ActorState_vtbl**)&static_cast<ActorState&>(*this))->DoSetSitSleepState)(&static_cast<ActorState&>(*this), *valueRef);  // src: COMMONLIB (ActorState::DoSetSitSleepState, vslot 0x14)
    if (withHandle) {
        unsigned* flagPtr = AIProcess_GetOccupiedFurniture(process, &outValue);  // src: GUESS (medium)
        unsigned extraArg;  // src: GUESS (low)
        if (*flagPtr)
            extraArg = process->GetCurrentFurnitureMarkerID();
        else
            extraArg = 0xFFFFFFFF;
        unsigned* handlePtr = this->GetInteractionHandle((unsigned*)handleBuf, 0, 0);  // src: GUESS (medium)
        SitSleepIdleHandlerHelper_SetActorSitSleepState(process, this, *valueRef, handlePtr, extraArg);
        return 1;
    } else {
        unsigned defaultValue = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
        outValue = defaultValue;
        SitSleepIdleHandlerHelper_SetActorSitSleepState(process, this, *valueRef, &outValue, 0xFFFFFFFF);
        return 1;
    }
}

// sub_1407d9cd0  name: Actor::CanSendInteractionStopEvent  // src: GUESS (confidence: low) (static fixed string from literal, two-stage predicate on actor, caller is StopInteractingQuick)
// sub_1407d9cd0 -- (a, b, c): retail's thread-safe static handle DAT_14219e540 (guard DAT_14219e548), built once from
// DAT_141b58020 (ctor sub_140eb0f90, atexit dtor_14173dc40), copied to a stack temp (sub_140eb1040 / dtor sub_140eb1100),
// and used for the two-stage test sub_1407db1c0(a, b, &tmp) && sub_1405477a0(a, &tmp, c). Uses retail's own object and
// guard (a private function-local static would split it from other code that reads DAT_14219e540).
bool Actor::CanSendInteractionStopEvent(void* actionTarget__p, Struct_140547a50* dispatchArg /* src: GUESS (low) */) {
    SKD_FN(1407d9cd0);
    Opaque_1407d9cd0_actionTarget* actionTarget /* src: GUESS (low) */ = (Opaque_1407d9cd0_actionTarget*)actionTarget__p;
    if (PathFollowerStatePlayIdle_LoadGame_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
        if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
            ((void (*)(void*, void*))BSFixedString_ctor_b0f90)(PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
            crt_atexit(dtor_14173dc40);
            crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
        }
    }
    Tmp_1407d9cd0 t(PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);  // src: GUESS (medium) stack copy of the shared static handle
    if (this->PerformDefaultAction((int*)actionTarget, (Opaque_1407db1c0_outEvent*)t.d) != 0) {
        if (AnimationSystemUtils_GetClipInfoFromEvent_477a0(this, t.d, dispatchArg) != 0)
            return true;
    }
    return false;
}

// sub_140852300  name: CombatManager::GetActorsTargeting  // src: GUESS (confidence: medium) (collects the member handles of every combat group that has the actor as target; called on pCombatManager)
// sub_140852300 -- clear `out` (BSTArray<u32>) and, for every child (u16 count at self+0x12, pointer array at
// self+8) that accepts `key` (sub_140818c50), append the first dword of each of its 12-byte records
// (child+0x20, count child+0x30); returns the total record count appended (0 when key is null).
// EH unwind map: alloc functor dtor sub_14010fd00.
unsigned Actor::GetActorsTargeting(Actor* key /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(140852300);
    TESForm* self /* src: GUESS (high) */ = this;
    U32Arr* out /* src: GUESS (high) */ = (U32Arr*)out__p;
    unsigned total = 0;  // src: GUESS (medium)
    if (out->data) out->size = 0;
    if (!key) return 0;
    for (unsigned i = 0; i < ((Struct_140852300_self*)self)->groupCount; ++i) {  // src: GUESS (medium)
        char** children = (char**)self->sourceFiles.array;  // src: GUESS (medium)
        Struct_140852300_child* child = (Struct_140852300_child*)children[i];  // src: GUESS (medium)
        if (child && CombatGroup_IsTarget_18c50(child, key)) {
            unsigned recordCount = child->recordCount;  // src: GUESS (medium)
            total += recordCount;
            Rec* rec = 0;  // src: GUESS (medium)
            for (u64 remaining = recordCount; remaining; --remaining, ++rec) {  // src: GUESS (low)
                unsigned firstDword = ((Rec*)((char*)rec + (unsigned long long)child->memberArray))->id;  // src: GUESS (medium)
                unsigned slot;  // src: GUESS (medium)
                {
                    Functor_140852300 functor(out);  // src: GUESS (low)
                    slot = BSTArrayBase_AddUninitialized(&out->size, &functor, out->cap, 4);  // src: GUESS (low)
                }
                out->data[slot] = firstDword;
            }
        }
    }
    return total;
}

// sub_140867610  name: CombatUtilities::CalculateProjectileSpeed  // src: LE_MAP (?CalculateProjectileSpeed@CombatUtilities@@SAMPAVActor@@PAVBGSProjectile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140867610: scales a2->0x88 float by a virtual-derived factor and returns it, or FLT_MAX when a2->0x80 flag bits match.
float Actor::GetAmmoSpeedMultiplier(BGSProjectile* item /* src: GUESS (low) */) {
    SKD_FN(140867610);
    float scale = item->data_80.speed;  // scale value at +0x88 (src: GUESS (low))
    if (this) {
        TESAmmo* ammo = this->GetCurrentAmmo();  // slot 09E (src: GUESS (low))
        if (ammo) {
            if ((char*)ammo->data_110.projectile == (char*)item) {
                TESObjectWEAP* weapon = this->GetCurrentWeapon(0);  // equipped weapon (src: GUESS (low))
                if (weapon) {
                    if (weapon->weaponData.animationType == 7) {
                        float rawValue = static_cast<ActorValueOwner&>(*this).GetActorValue(0x55);  // src: GUESS (low)
                        float multiplier = (rawValue > 0.0f) ? rawValue : kFloat_1_copy10;  // src: GUESS (low)
                        scale = scale * sub_14041fba0(weapon->weaponData.speed * multiplier);  // src: GUESS (low)
                    }
                }
            }
        }
    }
    unsigned int flags = *(unsigned int*)&item->data_80.flags;  // flag bits checked below (src: GUESS (low))
    if ((((flags & 0x7F0000u) - 0x40000u) & 0xFFFBFFFFu) != 0)
        return scale;  // src: GUESS (low)
    return kFloat_Max;
}

namespace projectile_los {

struct Vector {
    float x, y, z;
};  // NiPoint3

// The ray is cast on a layer of its own, which is made to collide with what the projectile's layer collides with.
const int kProjectileLayer = 6, kCustomPickLayer = 43;  // src: COMMONLIB (COL_LAYER)
__forceinline void LetLayerCollideLike(BGSProjectile* projectile) {
    // Without actors and what belongs to them; src: GUESS (medium)
    const unsigned long long kLayers = 0xFFFFFFFFCA3FAFFF, kLayersIfPassing = 0xFFFFFFFFDE3FAFFF;
    unsigned long long* const collidesWith = (unsigned long long*)bhkCollisionFilter_pInstance->layerBitfields;
    const int layer = projectile ? BGSProjectile_GetCollisionLayer(projectile) : kProjectileLayer;
    const unsigned long long layers = collidesWith[layer];
    collidesWith[kCustomPickLayer] = layers & (projectile && sub_140266140(projectile) ? kLayersIfPassing : kLayers);
}
// So that the ray doesn't hit the one who shoots
__forceinline unsigned int FilterOf(Actor* shooter) {
    unsigned int filter = 0;
    const unsigned short group = ((const unsigned short*)shooter->Actor::GetCollisionFilter(&filter))[1];
    return (unsigned int)group << 16 | kCustomPickLayer;
}

#pragma pack(push, 1)
struct PickData {  // bhkPickData
    float from[4];  // hkpWorldRayCastInput
    __m128 to;
    bool enableShapeCollectionFilter;
    unsigned char pad21[3];
    unsigned int filterInfo;
    unsigned char unk28[0x18];
    float hitFraction;  // hkpWorldRayCastOutput
    unsigned long long unk44;
    unsigned char pad4C[4];
    unsigned int unk50;
    unsigned char unk54[0x1C];
    int unk70;
    unsigned char unk74[0xC];
    unsigned long long unk80;
    unsigned char unk88[8];
    __m128 ray;
    __m128 unkA0;
    __m128 unkB0;
    unsigned char unkC0;
    unsigned char padC1[0xF];

    __forceinline explicit PickData(unsigned int filter) {
        enableShapeCollectionFilter = false;
        filterInfo = filter;
        hitFraction = 1.0f;
        unk44 = 0xFFFFFFFFFFFFFFFF;
        unk70 = 0;
        unk50 = 0xFFFFFFFF;
        unk80 = 0;
        unkA0 = _mm_setzero_ps();
        unkB0 = _mm_setzero_ps();
        unkC0 = 0;
    }
    __forceinline NiNode* Cast(TESObjectREFR* shooter, BGSProjectile* projectile, const Vector& start, const Vector& end) {
        const float scale = kFloat_0p0142875;  // to Havok's units
        from[0] = start.x * scale;
        from[1] = start.y * scale;
        from[2] = start.z * scale;
        from[3] = 0.0f;
        ray = kVec4_Zero_copy2;  // zero
        to = _mm_setr_ps(end.x * scale, end.y * scale, end.z * scale, 0.0f);
        return CombatUtilities_CalculateProjectileLOS_68130(shooter, projectile, (char*)this);
    }
};
#pragma pack(pop)
static_assert(sizeof(PickData) == 0xD0 && offsetof(PickData, hitFraction) == 0x40 && offsetof(PickData, ray) == 0x90, "retail layout");

// src: COMMONLIB (BGSProjectileData::Type)
enum : unsigned short { kGrenade = 1 << 1,
                        kBeam = 1 << 2,
                        kFlamethrower = 1 << 3 };
__forceinline float GravityOf(const BGSProjectile* projectile) {
    if (!projectile)
        return 0.0f;
    const auto& data = projectile->data_80;
    return (data.types & kGrenade ? 1.0f : data.gravity) * CombatUtilities_fWorldGravity;
}

__forceinline float SpeedOf(const BGSProjectile* projectile, Actor* shooter) {
    const auto& data = projectile->data_80;
    float speed = data.speed;
    if (shooter) {
        const unsigned char kBow = 7;  // src: COMMONLIB (WEAPON_TYPE)
        const int kWeaponSpeedMult = 85;  // src: COMMONLIB (ActorValue)
        const TESAmmo* const ammo = shooter->GetCurrentAmmo();
        if (ammo && (const void*)ammo->data_110.projectile == projectile) {
            const TESObjectWEAP* const weapon = (const TESObjectWEAP*)shooter->GetCurrentWeapon(0);
            if (weapon && (const unsigned char&)weapon->weaponData.animationType == kBow) {
                const float multiplier = static_cast<ActorValueOwner&>(*shooter).GetActorValue(kWeaponSpeedMult);
                speed *= sub_14041fba0(weapon->weaponData.speed * (multiplier > 0.0f ? multiplier : 1.0f));
            }
        }
    }
    const unsigned short type = data.types & 0x7F;
    return type == kBeam || type == kFlamethrower ? FLT_MAX : speed;  // is there at once
}

__forceinline float SquareRoot(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
__forceinline float ArcSine(float x) {  // NiASin
    if (x <= -1.0f)
        return kFloat_Neg1p570796;  // -pi / 2
    if (x >= 1.0f)
        return kFloat_1p570796;  // pi / 2
    return asinf_a9900(x);
}

// The way of something shot straight at a place, but pulled down
struct FallingPath {
    Vector start;
    unsigned int numPieces;
    float length;  // of a piece, on the ground
    float stepX, stepY;
    float rise;
    float gravity;
    float fall;

    template <class GetSpeed>
    __forceinline FallingPath(const Vector& from, const Vector& way, float itsGravity, GetSpeed getSpeed) : start(from), gravity(itsGravity) {
        const float groundSquared = way.y * way.y + way.x * way.x;
        const float pitch = ArcSine(way.z / SquareRoot(way.z * way.z + groundSquared));
        alignas(16) float direction[4];
        direction[0] = way.x;
        direction[1] = way.y;
        direction[2] = 0.0f;
        const float ground = SquareRoot(groundSquared);
        const float heading = NiPoint3_GetUnclampedZAngleFromVector(direction);
        const float speed = getSpeed();
        numPieces = iBallisticProjectilePathPickSegments;
        length = ground / (float)numPieces;
        const __m128 cosineAndSine = sincosf_a8050(heading);
        stepX = _mm_cvtss_f32(cosineAndSine) * length;
        stepY = _mm_cvtss_f32(_mm_shuffle_ps(cosineAndSine, cosineAndSine, 1)) * length;
        rise = crt_tanf(pitch);
        const float cosine = crt_cosf(pitch);
        fall = 0.5f / (speed * speed * cosine * cosine);
    }
    __forceinline Vector EndOf(unsigned int piece) const {
        const float number = (float)(piece + 1);
        const float distance = number * length;
        return {number * stepX + start.x, number * stepY + start.y, (distance * rise - distance * gravity * distance * fall) + start.z};
    }
};

}  // namespace projectile_los

// sub_1408683c0  name: CombatUtilities::CalculateProjectileLOS  // src: LE_MAP (?CalculateProjectileLOS@CombatUtilities@@SA_NPAVActor@@PAVBGSProjectile@@MABVNiPoint3@@2PAV4@PAPAVTESObjectREFR@@PAM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// CombatUtilities::CalculateProjectileLOS: is anything in the way of a shot from here to there? If it falls on its way, the arc is cut into straight pieces.
// Returns if something is; what, where, and after which part of the way goes to the last three. locals: src: GUESS (confidence: high) (named from their use)
unsigned int Actor::TraceProjectilePath(BGSProjectile* projectile, float speed, float* from_, float* to_, float* hitLocation, void* hitReference,
                                        float* hitFraction) {
    SKD_FN(1408683c0);
    using namespace projectile_los;
    const Vector& from = *(const Vector*)from_;
    const Vector& to = *(const Vector*)to_;
    LetLayerCollideLike(projectile);
    PickData pick(FilterOf(this));
    const float gravity = GravityOf(projectile);

    Vector start = from, end = to;
    unsigned int numPieces = 1, piece = 0;
    NiNode* hit = nullptr;
    if (gravity == 0.0f) {
        hit = pick.Cast(this, projectile, start, end);
    } else {
        const Vector way = {to.x - from.x, to.y - from.y, to.z - from.z};
        const FallingPath path(from, way, gravity, [=]() { return speed == 0.0f ? SpeedOf(projectile, this) : speed; });
        numPieces = path.numPieces;
        for (; piece < numPieces; ++piece) {
            end = path.EndOf(piece);
            hit = pick.Cast(this, projectile, start, end);
            if (hit) break;
            start = end;
        }
    }
    if (!hit) return false;

    if (hitReference) *(void**)hitReference = TESObjectREFR_FindReferenceFor3D(hit);
    const float fraction = pick.hitFraction;
    if (hitLocation) {
        hitLocation[0] = (end.x - start.x) * fraction + start.x;
        hitLocation[1] = (end.y - start.y) * fraction + start.y;
        hitLocation[2] = (end.z - start.z) * fraction + start.z;
    }
    if (hitFraction) *hitFraction = numPieces == 1 ? fraction : ((float)piece + fraction) * (1.0f / (float)numPieces);
    return true;
}

// sub_1408689e0  name: Actor::HasLineOfSight  // src: GUESS (confidence: medium) (raycasts origin to target via TES::Pick, returns true if clear or the hit ref is target)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1408689e0: raycast line-of-sight check between two references using SpecificItemCollector and bhkPickData
bool Actor::HasLineOfSight_1408689e0(Actor* target /* src: GUESS (medium) */, float* startOffset /* src: GUESS (medium) */, float* endOffset /* src: GUESS (medium) */, int layerParam /* src: GUESS (medium) */) {
    SKD_FN(1408689e0);
    int layer = (layerParam == -1) ? 0x29 : layerParam;

    float originZ, originY, originX;
    float targetZ, targetY, targetX;
    unsigned tmpPos[4];

    if (this) {
        float* originPos = (float*)this->CalculateLOSLocation(tmpPos, 2);  // src: GUESS (medium)
        float* originF = (float*)this;  // src: GUESS (medium)
        originZ = originPos[2] - ((Actor*)originF)->data.location.z;
        originY = originPos[1] - ((Actor*)originF)->data.location.y;
        originX = originPos[0] - ((Actor*)originF)->data.location.x;
        targetZ = g_HighProcessData_ctor_float_2;
        targetY = g_HighProcessData_ctor_float;
        targetX = NiPoint3_ZERO;
    } else {
        targetX = NiPoint3_ZERO;
        originX = targetX;
        targetY = g_HighProcessData_ctor_float;
        originY = targetY;
        targetZ = g_HighProcessData_ctor_float_2;
        originZ = targetZ;
    }

    float startZ = originZ + startOffset[2];
    float startY = originY + startOffset[1];
    float startX = originX + startOffset[0];

    if (target) {
        Actor* actor2 = (*(&target->formType) == 0x3E) ? target : nullptr;  // src: GUESS (medium)
        float x, y, z;
        if (actor2) {
            float* actorPos = (float*)actor2->CalculateLOSLocation(tmpPos, 2);  // src: GUESS (medium)
            x = actorPos[0];
            y = actorPos[1];
            z = actorPos[2];
        } else {
            float boundMin[4];
            __m128 boundMax;
            void** vt = *(void***)target;
            float* bmin = target->GetBoundMin((float*)boundMin);
            float* bmax = ((float* (*)(Actor*, __m128*))((const Actor_vtbl*)vt)->GetBoundMax)(target, &boundMax);
            float half = kFloat_0p5_copy3;
            float* targetF = (float*)target;  // src: GUESS (medium)
            z = ((bmin[2] + bmax[2]) * half) + ((Actor*)targetF)->data.location.z;
            y = ((bmin[1] + bmax[1]) * half) + ((Actor*)targetF)->data.location.y;
            x = ((bmin[0] + bmax[0]) * half) + ((Actor*)targetF)->data.location.x;
        }
        float* targetF = (float*)target;  // src: GUESS (medium)
        targetZ = z - ((Actor*)targetF)->data.location.z;
        targetY = y - ((Actor*)targetF)->data.location.y;
        targetX = x - ((Actor*)targetF)->data.location.x;
    }

    float endZ = targetZ + endOffset[2];
    float endY = targetY + endOffset[1];
    float endX = targetX + endOffset[0];

    Actor* actor2 = (target && *(&target->formType) == 0x3E) ? target : nullptr;  // src: GUESS (medium)
    unsigned filterTmp1;
    unsigned filterTmp2;
    int filter;
    if (this) {
        filter = *this->GetCollisionFilter(&filterTmp1);
    } else if (actor2) {
        filter = *actor2->GetCollisionFilter(&filterTmp2);
    } else {
        filter = 0;
    }
    layerParam = filter;

    SpecificItemCollector collector(layer, &layerParam);

    bhkPickData pick;
    pick.unk20 = 0;
    pick.unk40 = 1.0f;
    pick.unk44 = -1;
    pick.unk48 = -1;
    pick.unk70 = 0;
    pick.unk50 = 0xFFFFFFFF;
    pick.unk80 = 0;
    pick.unkA0 = 0;
    pick.unkC0 = 0;
    pick.collector = &collector;
    pick.unkB0 = _mm_setzero_si128();

    int updatedFilter = layerParam ^ ((layerParam ^ layer) & 0x7F);
    layerParam = updatedFilter;
    pick.filterInfo = updatedFilter;

    float scale = kFloat_0p0142875;
    startX *= scale;
    startY *= scale;
    startZ *= scale;

    __m128 startVector = _mm_setzero_ps();
    __m128 startPacked = _mm_move_ss(startVector, _mm_set_ss(startX));
    startPacked = _mm_shuffle_ps(startPacked, startPacked, 0xE1);
    startPacked = _mm_move_ss(startPacked, _mm_set_ss(startY));
    startPacked = _mm_shuffle_ps(startPacked, startPacked, 0xC6);
    startPacked = _mm_move_ss(startPacked, _mm_set_ss(startZ));
    startVector = _mm_shuffle_ps(startPacked, startPacked, 0xC9);
    pick.from = startVector;

    endX *= scale;
    endY *= scale;
    endZ *= scale;

    pick.unk90 = kVec4_Zero_copy2;

    __m128 endPacked = _mm_move_ss(startVector, _mm_set_ss(endX));
    endPacked = _mm_shuffle_ps(endPacked, endPacked, 0xE1);
    endPacked = _mm_move_ss(endPacked, _mm_set_ss(endY));
    endPacked = _mm_shuffle_ps(endPacked, endPacked, 0xC6);
    endPacked = _mm_move_ss(endPacked, _mm_set_ss(endZ));
    pick.to = _mm_shuffle_ps(endPacked, endPacked, 0xC9);

    TESObjectREFR* hit = (TESObjectREFR*)g_tes->Pick(&pick);  // src: GUESS (medium)
    if (!hit)
        return true;

    P ref = TESObjectREFR_FindReferenceFor3D(hit);  // src: GUESS (medium)
    if (!target)
        return false;
    return ref == (P)target;
}

// sub_14086a5f0  name: CombatUtilities::CalculateAnticipatedMeleeDistanceSquared  // src: FO4_PDB (?CalculateAnticipatedMeleeDistanceSquared@CombatUtilities@@SAMPEAVActor@@0M@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 5.3)
float Actor::CombatNavmeshSearchT_CalcSquaredDistanceWithRadii(Actor* objB /* src: GUESS (medium) */, float t) {
    SKD_FN(14086a5f0);
    if (!this || !objB)
        return 0.0f;
    float posA[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) position out-param of sub_140869020
    float posB[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) position out-param of sub_140869020
    CombatUtilities::CalculateAnticipatedLocation(this, t, posA);
    CombatUtilities::CalculateAnticipatedLocation(objB, t, posB);
    float dx = posA[0] - posB[0];
    float dy = posA[1] - posB[1];
    float dz = posA[2] - posB[2];
    float radiusA = Actor_GetHeight(this);  // src: GUESS (medium) value returned by sub_140685a30 for objA
    float radiusB = Actor_GetHeight(objB);  // src: GUESS (medium) value returned by sub_140685a30 for objB
    float s = dy * dy + dx * dx;
    float r = (radiusA - radiusB) * 0.5f + dz;
    float mx = (radiusB > radiusA) ? radiusB : radiusA;  // src: GUESS (medium) larger of the two values
    float m = mx * 0.5f;
    if (fabsf(r) < m)
        return s;
    return dz * dz + s;
}

// sub_1408ae790  name: CanAttackTarget  // src: LE_MAP (?CanAttackTarget@@YA_NPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408ae790: loads a1->[0x160], calls sub_1402f0b70(a2,&buf), then returns sub_140563180(obj,result,0.0f)
char Actor::UpdateCombatController(Actor* ctx /* src: GUESS (low) */) {
    SKD_FN(1408ae790);
    CombatController* combat = this->combatController;  // src: GUESS (medium) (combat controller, passed as obj to callee)
    unsigned char buf[32];  // src: GUESS (low) (scratch output buffer)
    unsigned* result = ctx->GetWorldLocation(buf);  // src: GUESS (medium) (returned pointer)
    return combat->CheckMovement((Struct_1408c78c0*)result, 0.0f);
}

// sub_1408ae7d0  name: ShouldAttackerTakeOff  // src: LE_MAP (?ShouldAttackerTakeOff@@YA_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408ae7d0: predicate on self->flags(+0xc8) bits 0x1c0000, gated by sub_140673bb0.
// body: MUDCRAB (skyrim_shared/actors/Actor_8ae7d0.cpp)
bool Actor::IsFlagFieldInAllowedState() {
    SKD_FN(1408ae7d0);
    // the flag field is read after the CanFly call, not before it
    if (Actor_CanFly(this) && ((this->actorState1.lifeState & 0x1c0000) == 0 || (this->actorState1.lifeState & 0x1c0000) == 0x140000))
        return true;
    unsigned state = (this->actorState1.lifeState >> 18) & 7;  // src: GUESS (medium) flag field at +0xc8
    if (state == 3 || state == 4)
        return true;
    return false;
}

// sub_1408f2340  name: Actor::Combat_GetNormalizedValue  // src: GUESS (confidence: low) (resolves an object via sub_1406c8000, reads float +0x7c, clamps/scales with constants)
// sub_1408f2340: fetch float at obj(ret of sub_1406c8000)+0x7c and tail-call sub_1408f1b70 with two constant floats.
float Actor::Combat_GetNormalizedValue() {
    SKD_FN(1408f2340);
    // sub_1406c8000 is Actor::GetCombatStyle; its return value is read at +0x7C
    TESCombatStyle* combatStyle = this->GetCombatStyle();  // src: GUESS (medium)
    return CombatAIFormulas_Interpolate_ByFactor(combatStyle->flightData.hoverChance, fCombatHoverChanceMin, fCombatHoverChanceMax);
}

// sub_1408f2900  name: CombatAIFormulas::CalcSpecialAttackChance  // src: FO4_PDB (order: between 1408f2830 and 1408f2be0; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 39, here 39)
// sub_1408f2900: v1 = sub_1406c8000(a1); tail-call sub_1408f1b70(v1->f64, DAT_1420a1948, DAT_1420a1960)
float Actor::GetSubObjectFloatScaled() {
    SKD_FN(1408f2900);
    // sub_1406c8000 is Actor::GetCombatStyle; returns the sub-object whose float at +0x64 is passed on
    TESCombatStyle* combatStyle = this->GetCombatStyle();  // src: GUESS (medium)
    return CombatAIFormulas_Interpolate_ByFactor(combatStyle->meleeData.specialAttackMult, *(float*)fCombatSpecialAttackChanceMin, *(float*)fCombatSpecialAttackChanceMax);
}

// sub_1408f2d80  name: Actor::GetCombatControllerValue  // src: GUESS (confidence: low) (reads combatController, hash-looks up a static key, returns float clamped to a global floor when act)
// sub_1408f2d80: keyed table lookup returning float, clamped to a floor when flags 0x1C0000 are set.
float Actor::GetCombatControllerValue_1408f2d80() {
    SKD_FN(1408f2d80);
    CombatController* controller = this->combatController;  // src: GUESS (medium)
    float value;  // src: GUESS (medium)
    if (controller) {
        Struct_140563540* table = controller->blackboard;  // src: GUESS (medium)
        OutPair slot;  // src: GUESS (medium)
        slot.zero = 0;
        char* keyAddr = off_1420b9ff0;  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(&slot.hash, (unsigned long long)keyAddr);
        char* buckets = (char*)table->buckets;  // src: GUESS (low)
        Struct_1408f2d80_node* node;  // src: GUESS (low)
        if (buckets && (node = &((Struct_1408f2d80_node*)buckets)[(slot.hash & (table->capacity - 1))], *(char**)&node->next)) {
            while ((char*)node->key != keyAddr) {
                node = (Struct_1408f2d80_node*)node->next;
                if ((char*)node == (char*)table->sentinel)
                    goto L6;
            }
            value = *(float*)((uintptr_t)table->valueStorage + node->valueOffset);
        } else {
        L6:
            value = 0.0f;
        }
    } else {
        value = 0.0f;
    }
    if ((this->actorState1.lifeState & 0x1c0000) != 0 && value <= *(float*)&fCombatFlightMinimumRange)
        return *(float*)&fCombatFlightMinimumRange;
    return value;  // src: GUESS (low)
}

// sub_1408f3030  name: CombatAIFormulas::CalcAcquireWeaponRadius  // src: LE_MAP (?CalcAcquireWeaponRadius@CombatAIFormulas@@SAXPAVActor@@AAM1@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 11.6)
// sub_1408f3030: sets two float out-params (a2, a3) from actor state, via lookup table and threshold checks
void Actor::GetCombatMovementWeights(float* outFloat0 /* src: GUESS (low) */, float* outFloat1 /* src: GUESS (low) */) {
    SKD_FN(1408f3030);
    CombatController* combatCtrl = this->combatController;  // src: GUESS (medium)
    *(unsigned*)outFloat0 = 0;
    *(unsigned*)outFloat1 = 0;
    if (combatCtrl) {
        Struct_140563540* ctrlState = combatCtrl->blackboard;  // src: GUESS (low)
        unsigned sentinel = 0;  // src: GUESS (low)
        unsigned hash;  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)g_CombatBlackboardKey_AITimeStamp);
        char* table = (char*)ctrlState->buckets;  // src: GUESS (low)
        Struct_1408f3030_entry* entry = 0;  // src: GUESS (low)
        float* valuePtr;  // src: GUESS (low)
        if (table && (entry = &((Struct_1408f3030_entry*)table)[(hash & (unsigned)(ctrlState->capacity - 1))], *(char**)&entry->next)) {
            while (entry->key != (void*)g_CombatBlackboardKey_AITimeStamp) {
                entry = (Struct_1408f3030_entry*)entry->next;
                if ((char*)entry == (char*)ctrlState->sentinel)
                    goto LABEL_6;
            }
            valuePtr = (float*)((char*)ctrlState->valueStorage + entry->valueOffset);
        } else {
        LABEL_6:
            valuePtr = (float*)&sentinel;
            sentinel = 0xFF7FFFFF;
        }
        if (fCombatAcquireWeaponDisarmedTime > (AITimer_fTimer - *valuePtr)) {
            *outFloat0 = fCombatAcquireWeaponDisarmedDistanceMin;
            *outFloat1 = fCombatAcquireWeaponDisarmedDistanceMax;
            return;
        }
    }
    {
        CombatController* combatCtrl2 = this->combatController;  // src: GUESS (medium)
        float fallbackThreshold;  // src: GUESS (low)
        float sample;  // src: GUESS (low)
        if ((combatCtrl2 && BSTCRC32Map_GetFloat(combatCtrl2->blackboard, TargetUnreachableDistanceKey) > 0.0f) || (fallbackThreshold = fCombatRangedDistance, sample = CombatUtilities_CalculateAttackRange(this, 0), sample > fallbackThreshold)) {
            *outFloat0 = fCombatAcquireWeaponRangedDistanceMin;
            *outFloat1 = fCombatAcquireWeaponRangedDistanceMax;
        } else {
            bool useAlt = CombatUtilities_IsActorUsingUnarmed(this);  // src: GUESS (low)
            float value;  // src: GUESS (low)
            if (useAlt)
                value = fCombatAcquireWeaponUnarmedDistanceMin;
            else
                value = fCombatAcquireWeaponCloseDistanceMin;  // src: GUESS (low)
            *outFloat0 = value;
            if (useAlt)
                *outFloat1 = fCombatAcquireWeaponUnarmedDistanceMax;
            else
                *outFloat1 = fCombatAcquireWeaponCloseDistanceMax;  // src: GUESS (low)
        }
    }
}

// sub_1408f3380  name: Actor::GetCombatScore  // src: GUESS (confidence: low) (Takes Actor, reads combatController, adds a clamped gap term to a base value; exact purpose unclear)
// sub_1408f3380: computes a float from a1 via helper calls, adds a clamped term when a1->+0x160 is set.
float Actor::GetCombatScore() {
    SKD_FN(1408f3380);
    float baseValue = CombatAIFormulas_CalcModifiedOffensiveMult(this);  // src: GUESS (low)
    float baseScore = CombatAIFormulas_Interpolate_ByFactor(baseValue, fCombatRangedAttackChanceMin, fCombatRangedAttackChanceMax);  // src: GUESS (low)
    CombatController* combatCtrl = this->combatController;  // src: GUESS (medium)
    if (combatCtrl) {
        // Clamped term is only added when a combat controller is attached.
        float gap = AITimer_fTimer - combatCtrl->state->lastAttackTimeStamp;  // src: GUESS (low)
        float clampedGap = gap < fCombatRangedAttackChanceLastAttackBonusTime ? gap : fCombatRangedAttackChanceLastAttackBonusTime;  // src: GUESS (low)
        float scaledResult = fCombatRangedAttackChanceLastAttackBonus * baseScore;  // src: GUESS (low)
        return MapRangeClamped(clampedGap, 0.0f, fCombatRangedAttackChanceLastAttackBonusTime, 0.0f, scaledResult) + baseScore;  // src: GUESS (low)
    }
    return baseScore;  // src: GUESS (low)
}

// sub_140688470  name: Actor::CalculateBribeAmount  // src: FO4_PDB (Actor::CalculateBribeAmount, grow rv6 G3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140688470: computes an integer actor-value/level formula (powf + perk entry 0x2E) against the player singleton.
int64_t Actor::CalculateBribeAmount() {
    SKD_FN(140688470);
    Struct_140688470_a1* actor = (Struct_140688470_a1*)this;
    typedef float(__fastcall * GetAVFn)(void*, int);

    void* avTarget = ((Struct_140688470_a1_2*)actor)->actorValueOwner;
    float mult = (*(GetAVFn*)(*(char**)avTarget + 0x8))(avTarget, 3) * fBribeMoralityMult + 1.0f;

    uint16_t playerLvl = TESActorBaseData_func((const Obj1dd3b0*)((char*)(*(PlayerCharacter**)&g_pPlayer)->data.objectReference + 0x30));
    uint16_t targetLvl = TESActorBaseData_func((const Obj1dd3b0*)(actor->actorBase + 0x30));

    float fPlayerLvl = (float)(int)playerLvl;
    float fTargetLvl = (float)(int)targetLvl * fBribeNPCLevelMult + fPlayerLvl;

    void* avPlayer = ((Struct_140688470_DAT_143230778*)(*(PlayerCharacter**)&g_pPlayer))->actorValueOwner;
    float playerSkill = (*(GetAVFn*)(*(char**)avPlayer + 0x8))(avPlayer, 0x11);
    float targetSkill = (*(GetAVFn*)(*(char**)avTarget + 0x8))(avTarget, 0x11);

    float base = fTargetLvl - ((playerSkill - targetSkill - 100.0f) * fBribeSpeechcraftMult);
    float val = crt_powf(base, fBribeCostCurve) * (fBribeScale * mult);

    BGSEntryPoint_HandleEntryPoint(0x2E, (Obj_140688470*)((*(PlayerCharacter**)&g_pPlayer)), (char*)actor, &val);
    return val;
}

// sub_14069fc00  name: Actor::Stagger  // src: FO4_PDB (?Stagger@Actor@@QEAAXW4STAGGER_MAGNITUDE@@PEAVBGSAction@@PEBVHitData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14069fc00 -- apply an impact/stagger of magnitude `mag` to actor `self` from `src`:
// clamp via event filter (0x22/0x21), push two anim variables (magnitude + facing angle),
// then run a TESActionData(2) on the actor; flags |= 0x2000 and notifies on success.
void Actor::Stagger(float mag, Character* src) {
    SKD_FN(14069fc00);
    // slot 0x70 = Get3D2; non-null 3D required before impact
    if (this->Get3D2() &&
        this->currentProcess &&
        !((this->actorState2.weaponState >> 13) & 1) &&
        (this->actorState1.lifeState & 0x1e00000) != 0xc00000 &&
        !this->ShouldBeRagdolled()) {
        float clamped = mag;  // src: GUESS (medium)
        if (src) ((void (*)(int, void*, void*, float*))BGSEntryPoint_HandleEntryPoint)(0x22, src, this, &clamped);
        ((void (*)(int, void*, void*, float*))BGSEntryPoint_HandleEntryPoint)(0x21, this, src, &clamped);
        float facingAngle = 0.0f;  // src: GUESS (medium)
        if (clamped > 1.0f) {
            clamped = 1.0f;
        } else if (!(clamped > 0.0f)) {
            return;
        }
        IAnimationGraphManagerHolder_SetGraphVariable(&static_cast<IAnimationGraphManagerHolder&>(*this), &FixedStrings_GetSingleton()->staggerMagnitude, clamped);
        if (src) {
            float delta[3];  // src: GUESS (medium)
            delta[0] = (src->data.location.x) - this->data.location.x;
            delta[1] = (src->data.location.y) - this->data.location.y;
            delta[2] = (src->data.location.z) - this->data.location.z;
            float dist = NiPoint3_GetZAngleFromVector(delta);  // src: GUESS (low)
            // slot 0xA4 = GetHeading(ignoreRaceSettings = false)
            float heading = this->GetHeading(false);  // src: GUESS (medium)
            facingAngle = NormalizeAngle_40620(heading - dist) * 0.15915494f;
        }
        IAnimationGraphManagerHolder_SetGraphVariable(&static_cast<IAnimationGraphManagerHolder&>(*this), &FixedStrings_GetSingleton()->staggerDirection, facingAngle);
        Struct_14069fc00_defaultObjs* defaultObjs = (Struct_14069fc00_defaultObjs*)BGSDefaultObjectManager_func();  // src: GUESS (low)
        Opaque_14069fc00_actionTarget* actionTarget = (Opaque_14069fc00_actionTarget*)(defaultObjs->isInitialized ? defaultObjs->staggerAction : 0);  // src: GUESS (low)
        ActionData actionData((char*)this, (void*)actionTarget);  // src: GUESS (medium)
        if (TESActionData_Process(&actionData)) {
            this->actorState2.weaponState |= 0x2000;
            AIProcess* proc = this->currentProcess;  // src: GUESS (medium)
            if (proc) sub_1407286f0(proc);
        }
    }
}

// sub_140673b00  name: Actor::DoesSwim  // src: FO4_PDB (Actor::DoesSwim; confidence: high; stands at the same place in 2 paired functions; size 1.0)
// locals: src: GUESS (confidence: high) (named from their use)
unsigned char Actor::DoesSwim() {
    SKD_FN(140673b00);
    char* a = (char*)this;
    char* stateBlock = *(char**)(a + 0x1f8);
    unsigned int stateFlags = *(unsigned int*)(stateBlock + 0x108);
    return (unsigned char)((unsigned char)((unsigned int)(stateFlags >> 6)) & 0x1u);
}

// sub_140673b40  name: Actor::DoesFly  // src: FO4_PDB (Actor::DoesFly; confidence: high; stands at the same place in 10 paired functions; size 1.0)
// locals: src: GUESS (confidence: high) (named from their use)
unsigned char Actor::DoesFly() {
    SKD_FN(140673b40);
    char* a = (char*)this;
    char* stateBlock = *(char**)(a + 0x1f8);
    unsigned int stateFlags = *(unsigned int*)(stateBlock + 0x108);
    return (unsigned char)((unsigned char)((unsigned int)(stateFlags >> 7)) & 0x1u);
}

// sub_140675560  name: Actor::GetAlert  // src: FO4_PDB (Actor::GetAlert; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned char Actor::GetAlert() {
    SKD_FN(140675560);
    char* a = (char*)this;
    char* process = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(process) != 0) {
        return ((unsigned char (*)(char*))AIProcess_TestByte136Flag8)(process);
    }
    return 0;
}

// sub_140686640  name: Actor::GetClass  // src: FO4_PDB (Actor::GetClass; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
char* Actor::GetClass() {
    SKD_FN(140686640);
    char* a = (char*)this;
    char* baseForm = *(char**)(a + 0x40);
    char* classRecord = *(char**)(baseForm + 0x1c0);
    return classRecord;
}

// sub_140691a40  name: Actor::FadeOut  // src: FO4_PDB (Actor::FadeOut; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
void Actor::FadeOut() {
    SKD_FN(140691a40);
    char* a = (char*)this;
    char* process = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(process) == 0) {
        return;
    }
    ((void (*)(char*, char*, unsigned long long, unsigned long long))AIProcess_FadeOut)(process, a, (unsigned long long)(0), (unsigned long long)(0));
    return;
}

// sub_140694810  name: Actor::IsContinuingPackageforPC  // src: FO4_PDB (Actor::IsContinuingPackageforPC; confidence: high; stands at the same place in 2 paired functions; size 1.0)
// locals: src: GUESS (confidence: high) (named from their use)
unsigned char Actor::IsContinuingPackageforPC() {
    SKD_FN(140694810);
    char* a = (char*)this;
    char* process = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(process) != 0) {
        return ((unsigned char (*)(char*))AIProcess_ContinuingPackageforPC)(process);
    }
    return 0;
}

// sub_14069fe50  name: Actor::SetActionSoundValue  // src: FO4_PDB (Actor::SetActionSoundValue; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
float Actor::SetActionSoundValue(char* b) {
    SKD_FN(14069fe50);
    char* a = (char*)this;
    *(unsigned int*)(a + 0x11c) = (unsigned int)(unsigned long long)(b);
    float actionSound = *(float*)(DAT_14209eed0);
    *(float*)(a + 0x120) = actionSound;
    return actionSound;
}
