// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/CombatController.h"
#include "global_names.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "types/AIPackageListNode.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/TESWorldSpace.h"
#include "types/TESPackage.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include "types/Struct_140195980.h"
#include "task_msg_ref28_spin_guard.h"
#include "types/TESGlobal.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include "types/ActorPackageData.h"
#include "types/TESBoundObject.h"
#include "types/BGSEquipSlot.h"
#include "types/PlayerCharacter.h"
#include "types/AIPackageProcedureSlot.h"
#include <stddef.h>
#include "types/CachedValues.h"
#include "types/MemoryManager.h"
#include "types/Struct_14071b5f0.h"
#include "types/Struct_140732de0.h"
#include "types/HighProcessData.h"
#include "types/MiddleHighProcessData.h"
#include "types/BGSKeyword.h"
#include <windows.h>
#include "types/_nested.h"
#include "types/WeaponAnimationLoadedCallback.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/ProcessLists.h"
#include "types/Struct_1407a9f20.h"
#include "types/TESRace.h"
#include "types/PathingRequestFlee.h"
#include "types/SpectatorPackage.h"
#include "types/ActorState.h"
#include "types/HitData.h"
#include "global_names.h"  // global names
#include <math.h>
#include "types/PackageProcedureContext.h"
#include "types/Struct_AIProcess_equippedForms_data_el.h"

namespace {
// Struct_p_a0_10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_10 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_ReqPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReqPtr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1406eaf60_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406eaf60_data {
    unsigned char _pad_0[0x8];
    void* equipSlot;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_MiddleHighProcessData_unk1B8_data: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_MiddleHighProcessData_unk1B8_data {
    unsigned char _pad_0[0x38];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
    void* unk40;  // 40
};
}

namespace {
// Struct_AIProcess_high: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_AIProcess_high {
    unsigned char _pad_0[0x2CC];
    unsigned int unk2CC;  // 2CC
    unsigned char _pad_2D0[0x17A];
    unsigned short unk44A;              // 44A
    unsigned short unk44C;              // 44C
};
}
namespace {
// Struct_140727bf0_list: the fields this code uses; src: SHAPE (class not known)
struct Struct_140727bf0_list {
    unsigned char _pad_0[0x98];
    unsigned int deadDetectCount;  // 98  src: GUESS (medium)
};
}
namespace {
// Struct_1406e67c0_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e67c0_cur_2 {
    unsigned char _pad_0[0x22];
    unsigned char procedureBits;  // 22  src: GUESS (low)
};
static_assert(sizeof(Struct_1406e67c0_cur_2) == 0x23, "Struct_1406e67c0_cur_2 layout");
}
namespace {
// Struct_1406e67c0_a8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e67c0_a8 {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406e67c0_a8) == 0x2C, "Struct_1406e67c0_a8 layout");
}
namespace {
// Struct_1406e67c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e67c0_p {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_1406e67c0_p) == 0x2C, "Struct_1406e67c0_p layout");
}
namespace {
// Struct_1406e67c0_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e67c0_a {
    unsigned char _pad_0[0x48];
    float hourLastProcessed;                        // 48  src: GUESS (low) (field of AIProcess)
    unsigned int dateLastProcessed;                 // 4C  src: GUESS (low) (field of AIProcess)
};
static_assert(sizeof(Struct_1406e67c0_a) == 0x50, "Struct_1406e67c0_a layout");
}
struct TES;
namespace {
// Struct_1406e67c0_b0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e67c0_b0 {
    unsigned char _pad_0[0x40];
    void* baseForm;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    float angleZ;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1406e67c0_b0) == 0x58, "Struct_1406e67c0_b0 layout");
}
namespace {
// Struct_1406e67c0_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e67c0_head {
    long long item;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406e67c0_head) == 0x10, "Struct_1406e67c0_head layout");
}
namespace {
// Struct_1406e67c0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e67c0_cur {
    void* unk00;  // 00
    unsigned char _pad_8[0x1A];
    unsigned char unk22;  // 22
    unsigned char _pad_23[0x1];
    unsigned char unk24;  // 24
    unsigned char _pad_25[0x13];
    void* unk38;                        // 38
    void* unk40;                        // 40
    unsigned char _pad_48[0x90];
    int unkD8;                          // D8
    long unkDC;                         // DC
};
static_assert(sizeof(Struct_1406e67c0_cur) == 0xE0, "Struct_1406e67c0_cur layout");
}
extern "C" void AIProcess_UpdateHigh_04c70(void* self, void* actor);  // 140704c70
extern "C" void AIProcess_UpdateMiddleHigh_2bb00(void* self, void* actor);  // 14072bb00
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" unsigned* Actor_GetCurrentTarget(char* self, unsigned* out);  // 14067f470
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void Actor_SetCurrentTarget(char* self, char* form);  // 14067f510
extern "C" void AIProcess_ClearAll3DUpdateFlags(void* a);  // 140724640
extern "C" unsigned char TES_IsCellLoaded(void* mgr, void* obj, unsigned char flag);  // 1401a2200
extern "C" int TES_GetCellPriority(void* a, void* b, float* c);  // 1401a3b50
extern "C" void ModelLoader_QueueReference(void* a, void* b, int c, char d);  // 140195c90
extern "C" bool AIProcess_CheckforNewPackage(void* self, void* actor, unsigned char force);  // 1406e8240
extern "C" void AIProcess_ClearCurrentDataforProcess(void* self, void* actor);  // 140726820
extern "C" void Actor_AlertAccompanyToPackageChange(void* actor);  // 14068bf00
extern "C" long long AIProcess_SetLocationForPackage(void* self, void* actor, unsigned char flag);  // 1406e84a0
extern "C" unsigned int PackageTarget_GetTargType(char* a);  // 1404a5b10
extern "C" bool Actor_DidPathingFail(void* self);  // 1406a69e0
extern "C" void AIProcess_ResetTarget(void* self, void* actor);  // 1406ebf20
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool AIProcess_CanProcessPackage(void* self, void* actor, void* pkg);  // 1406eb500
extern "C" long long TESPackage_GetLocationWorld(void* pkg, void* actor);  // 140499cf0
extern "C" long long TESPackage_GetLocationCell(void* pkg, void* actor);  // 140499f50
extern "C" unsigned* TESPackage_GetLocationCoord(void* pkg, void* out, void* actor);  // 14049a190
extern "C" unsigned char Actor_SetPathfindingGoal_a57e0(void* actor, void* a, void* b, void* c, float d, void* e);  // 1406a57e0
extern "C" int PackageLocation_GetLocType(char* a);  // 1404a3480
extern "C" void AIProcess_AddToProcedureIndexRunning(void* self, void* actor, int n);  // 1406e9b70
extern "C" bool AIProcess_ProcessActivate_Low(void* self, void* actor, bool a3);  // 1406ed650
extern "C" void AIProcess_ProcessAlarm_Low(void* self, void* actor);  // 1406eddf0
extern "C" bool PlayerCharacter_IsPlayerFollower(void* unused, void* form);  // 140755560
extern "C" unsigned long long PlayerCharacter_GetNumberOfFollowers(void* p);  // 1407553e0
extern "C" void TESPackage_SetWaiting(void* self, char on);  // 140496f30
extern "C" unsigned int PackageTarget_GetTargValue(char* a);  // 1404a5ba0
extern "C" float TESObjectREFR_GetDistanceSqFromReference(void* a, void* b, bool allowFlag11, bool skipCheck);  // 1402f41e0
extern "C" void AIProcess_ProcessPursue_MiddleHigh(void* self, void* actor);  // 14072d690
extern "C" void AIProcess_ProcessRemoveWorn(void* self, void* actor, unsigned char c);  // 1407202f0
extern "C" long long AIProcess_ProcessSandBox_Low(void* self, void* actor);  // 1406ee150
extern "C" void AIProcess_ProcessGuard(void* self, void* actor);  // 1407016d0
extern "C" unsigned long long TESPackage_GetPackageSecondLocation(char* a);  // 140497530
extern "C" void AIProcess_ProcessCustom(void* self, void* actor, bool force, bool noAdvance, float dt);  // 1406ee580
extern "C" int Actor_GetCurrentProcessType(void* actor);  // 140675520
extern "C" bool TESPackage_GetOncePerDay(char* a);  // 140497320
extern "C" bool TESPackage_GetIsCreated(char* a);  // 140497360
extern "C" unsigned char Calendar_GetDay(const char* self);  // 140645fc0
extern "C" float Calendar_GetHour(const char* self);  // 140645fe0
extern "C" void Actor_SetRunOnceExtraPackage(void* actor, void* pkg, unsigned long long a3);  // 14069fe70
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void ClearIntrusiveListNodes(void* node, long long a, long long b);  // 1406eff50
extern "C" bool AIProcess_CheckforNewPackage_High(void* self, void* actor, char force);  // 14070d050
extern "C" bool AIProcess_CheckforNewPackage_MiddleHigh(void* self, void* actor, char flag);  // 14072ef10
extern "C" bool AIProcess_CheckforNewPackage_Priv(void* self, void* actor, bool force);  // 1406ece20
extern "C" unsigned char Actor_IsWaitingOnPath(void* actor);  // 1406a6960
extern "C" extern int* PTR_DAT_1420b7dc0[];
extern "C" extern char* DAT_1421a05d0;
extern "C" extern char* DAT_1431df270;
extern "C" extern char* DAT_143230778;
extern "C" extern TES* DAT_1432303b8;
extern "C" extern void* DAT_14219e5e8;
extern "C" extern int DAT_14209fdd0;
extern "C" extern float DAT_143275608;
extern "C" extern float DAT_143244174;
extern "C" extern signed char DAT_143244178;
extern "C" extern int DAT_14324417c;
extern "C" extern int DAT_1420b6ec8;
namespace {
// release a counted handle target: refcount dword at +0x28 (object+0x20 is the NiRefObject-like base)
inline void releaseRef(char* o) {
    if (o) {
        char* rc = o + 0x20;
        long old = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1);
        if (((old - 1) & 0x3ff) == 0) ((NiRefObject*)rc)->DeleteThis();
    }
}
typedef unsigned char (*PkgCheckFn)(void*, void*, long long, float, unsigned char);
typedef unsigned char (*PkgCheck2Fn)(void*, void*, void*, long long, float, unsigned char);
typedef float* (*ActorVec3Fn)(void*, void*);
}
extern "C" int DAT_1420a0ee0;
extern "C" void AIProcess_UpdateHigh_06e90(AIProcess*, Actor*, float);  // 140706e90
namespace {
// Struct_1406e81d0_ctx2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e81d0_ctx2 {
    unsigned char _pad_0[0x54];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
};
static_assert(sizeof(Struct_1406e81d0_ctx2) == 0x60, "Struct_1406e81d0_ctx2 layout");
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char DAT_1420b7dc0[];
namespace {
// Struct_1406e8e30_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e8e30_p {
    unsigned char _pad_0[0x60];
    long long parentCell;  // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1406e8e30_p) == 0x68, "Struct_1406e8e30_p layout");
}
extern "C" char* sub_1407bf310(char* a, char* b);
namespace {
struct NiPointerActor {
    char* p;
    __forceinline NiPointerActor() : p(nullptr) {}
    __forceinline ~NiPointerActor() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" float DAT_1417e2820;
extern "C" void AIProcess_ProcessFlee_High(AIProcess*, Actor*);  // 140709310
extern "C" void AIProcess_ProcessFlee_MiddleHigh(AIProcess*, Actor*);  // 14072dbf0
namespace {
// Struct_1406eaa30_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406eaa30_block {
    unsigned char _pad_0[0x24];
    unsigned int packageFlags;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406eaa30_block) == 0x28, "Struct_1406eaa30_block layout");
}
extern "C" void sub_1405626e0(char* obj);
extern "C" void CombatController_StartBehaviorController(char* obj, char* a2, char* a3, unsigned long long oldFlag);  // 140563850
extern "C" char BGSEquipSlot_CheckForSlotConflict(void*, BGSEquipSlot*);  // 14038f910
namespace {
// Struct_1406ed650_v20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ed650_v20 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1406ed650_v20) == 0x1B, "Struct_1406ed650_v20 layout");
}
// Opaque_1406a58b0_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a58b0_loc;
// Opaque_1406ed650_v32: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406ed650_v32;
extern "C" float TESPackage_GetPackageRadiusActorToRefTarget(long long self, long long* param_2, long long param_3, long long param_4);  // 14049e410
extern "C" bool Actor_RefreshEquippedActorValueCharge_a58b0(Actor* self, TESObjectREFR* a, float f, Opaque_1406a58b0_loc* d);
extern "C" unsigned long long AIProcess_EnterCombat(AIProcess* self, Actor* actor, Actor* target, long long p4);  // 1406f5520
extern "C" void AIProcess_ClearTarget_MiddleHigh(char* self);  // 140720580
extern "C" void PlayerCharacter_InterruptSleep(char* a);  // 140741580
extern "C" float DAT_141b5bf7c;
extern "C" unsigned int DAT_14219e55c;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard(unsigned* handle) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer(handle, &p);
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
// Opaque_1406f0370_raw50: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f0370_raw50;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" Struct_140732de0* MiddleHighProcessData_ctor(Struct_140732de0* p);
extern "C" void* HighProcessData_ctor(void* p);  // 14071b5f0
extern "C" void* CachedValues_ctor(void* p);  // 140738640
// Opaque_1406f04f0_raw60: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f04f0_raw60;
namespace {
// Struct_1406f04f0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f04f0_handle {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1406f04f0_handle) == 0x8, "Struct_1406f04f0_handle layout");
}
extern "C" void HighProcessData_dtor(HighProcessData* p);  // 14071c490
extern "C" void MiddleHighProcessData_dtor(MiddleHighProcessData* self);  // 140733340
extern "C" void CachedValues_dtor(char* self);  // 140738750
typedef void (*SizedFreeFn)(void*, unsigned int);
namespace {
// Struct_1406f2910_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f2910_data {
    unsigned char _pad_0[0x80];
    long long unk80;  // 80
};
static_assert(sizeof(Struct_1406f2910_data) == 0x88, "Struct_1406f2910_data layout");
}
namespace {
// Struct_1406f2910_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f2910_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406f2910_unk20) == 0x10, "Struct_1406f2910_unk20 layout");
}
// Opaque_1406f2910_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f2910_other;
namespace {
// Struct_1406f2910_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f2910_ref {
    unsigned char _pad_0[0x20];
    Struct_1406f2910_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f2910_ref) == 0x30, "Struct_1406f2910_ref layout");
}
struct Obj;
struct ActionInput;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" Obj* ActionOutput_ctor(Obj* self);  // 14023fea0
extern "C" void Actor_StopInteractingQuick(Actor* self, unsigned char isInstant);  // 1406d2a40
extern "C" void sub_140725e60(char* a, float b);
extern "C" bool TESActionData_Process(char* a);  // 14078db80
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void ActionInput_ctor(void* self, int idx, Actor* a, BGSKeyword* b, void* c);  // 1401f3a20
extern "C" void AIProcess_RemoveQueuedAnimationGetupEvents(AIProcess* a, Actor* b);  // 140722bf0
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1418058c0[];
extern "C" float DAT_141b5bdf8;
extern "C" int BGSEquipType_GetEquipTypeID(char* p);  // 1401d74a0
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
namespace {
struct LockGuard {
    void* lockSlot;  // src: GUESS (medium)
    ~LockGuard() {
        char* lockState = (char*)lockSlot;  // src: GUESS (medium)
        if (lockState) {
            _mm_lfence();
            // Owner thread id at +0, recursion count at +4.
            if (((clib::BSSpinLock*)lockState)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)lockState)->lockCount == 1) {
                    ((clib::BSSpinLock*)lockState)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockState)->lockCount, 0, 1);
                    return;
                }
                _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockState)->lockCount);
            }
        }
    }
};
}
namespace {
// Struct_1406f2c20_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f2c20_data {
    unsigned char _pad_0[0x40];
    void* weaponRequest;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f2c20_data) == 0x48, "Struct_1406f2c20_data layout");
}
// Opaque_1406f2c20_oldTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f2c20_oldTarget;
namespace {
// Struct_1406f2c20_renderData2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f2c20_renderData2 {
    unsigned char _pad_0[0x40];
    void* weaponRequest;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f2c20_renderData2) == 0x48, "Struct_1406f2c20_renderData2 layout");
}
namespace {
// Struct_1406f2c20_renderData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f2c20_renderData {
    unsigned char _pad_0[0x40];
    void* weaponRequest;                        // 40  src: GUESS (medium)
    unsigned char objectArray[0x10];          // 48  src: GUESS (medium)
    int hasLiveTarget;                          // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1406f2c20_renderData) == 0x60, "Struct_1406f2c20_renderData layout");
}
extern "C" void ReturnObjectArrayToPool(char* self, char flag);  // 1406bd610
extern "C" void* RequestWeaponAnimationChange_1f500(Actor* self, unsigned char useAltSet, unsigned short leftValue, unsigned short rightValue, int* a5, void* animationSetCallbackFunctor, MiddleHighProcessData* middleHighProcessData);  // 14071f500
extern "C" WeaponAnimationLoadedCallback* WeaponAnimationLoadedCallback_ctor(void* self, char* aiProcess, void* actor, void* a4);  // 140734270
extern "C" void AnimationFileManagerSingleton_CancelRequest(char* self, void* arg);  // 140be7920
extern "C" char* DAT_1431e0b30;
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct LockGuard_1406f2c20 {
    volatile unsigned long* p;

    __forceinline LockGuard_1406f2c20(volatile unsigned long* lock) {
        ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)((void**)&p, lock);
    }

    __forceinline ~LockGuard_1406f2c20() {
        volatile unsigned long* v = p;
        if (v) {
            _mm_lfence();
            if (*v == GetCurrentThreadId()) {
                if (v[1] == 1) {
                    *v = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(v + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(v + 1));
                }
            }
        }
    }
};

struct Helper0x28 {
    char pad[0x28];

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static __forceinline void operator delete(void*, size_t) noexcept {}

    __forceinline Helper0x28(char* a1, void* a2, void* a3) {
        WeaponAnimationLoadedCallback_ctor(this, a1, a2, a3);
    }
};

}
// Opaque_1406f2ed0_lockedAction: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f2ed0_lockedAction;
// Opaque_1406f2ed0_swapP: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f2ed0_swapP;
// Opaque_1406f2ed0_swapQ: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f2ed0_swapQ;
namespace {
// Struct_1406f2ed0_stateBlock2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f2ed0_stateBlock2 {
    unsigned char _pad_0[0x40];
    void* lockedAction;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x10];
    int useCount;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1406f2ed0_stateBlock2) == 0x60, "Struct_1406f2ed0_stateBlock2 layout");
}
namespace {
// Struct_1406f2ed0_stateBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f2ed0_stateBlock {
    unsigned char _pad_0[0x28];
    void* nextArray;                        // 28  src: GUESS (low)
    int nextCapacity;                          // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    int nextCount;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0xC];
    void* currentArray;                        // 48  src: GUESS (low)
    int currentCapacity;                          // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    int currentCount;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1406f2ed0_stateBlock) == 0x60, "Struct_1406f2ed0_stateBlock layout");
}
namespace {
// Struct_1406f2ed0_stateBlock3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f2ed0_stateBlock3 {
    unsigned char _pad_0[0x48];
    void* swapQ;                        // 48  src: GUESS (low)
    int swapD;                          // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    int swapC;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1406f2ed0_stateBlock3) == 0x60, "Struct_1406f2ed0_stateBlock3 layout");
}
extern "C" float DAT_1420b7010;
namespace {
struct LockGuard_1406f2ed0 {
    void* p;
    ~LockGuard_1406f2ed0() {
        void* v19 = p;
        if (v19) {
            _mm_lfence();
            if (*(unsigned long*)v19 == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)v19)->lockCount == 1) {
                    *(unsigned long*)v19 = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((unsigned long*)v19 + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)((unsigned long*)v19 + 1));
                }
            }
        }
    }
};
}
namespace {
// Struct_1406f3110_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f3110_arr {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f3110_arr) == 0x10, "Struct_1406f3110_arr layout");
}
extern "C" char DAT_141835d38[];
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct Functor {
    void* vt;
    unsigned* p;
    __forceinline Functor(unsigned* q) : vt((void*)BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_8_vftable), p(q) {}
    ~Functor() {}
};
}
extern "C" char* DAT_14219e570;
extern "C" float DAT_14209ea80;
extern "C" char Actor_ShouldSkipFallOutBehavior(Actor*, int);  // 140674970
extern "C" char PlayerCharacter_IsImportantConversationRunning(void*);  // 140756930
extern "C" char TESPackage_IsInterruptPackage(void*);  // 14049c4d0
namespace {
// Struct_1406f3d30_tempObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f3d30_tempObj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f3d30_tempObj) == 0x2C, "Struct_1406f3d30_tempObj layout");
}
extern "C" int RandomDialogueFunctor_call(void* actorRef, void* handle);  // 14071ccf0
typedef unsigned long long u64;
extern "C" void DialogueItem_dtor(char* self);  // 1405ec640
extern "C" u64* BSFixedString_write(u64* self, const char* str);  // 140eb1120
extern "C" void AIProcess_SetCurrentActionComplete(AIProcess*, int);  // 1406e96b0
extern "C" void AIProcess_SetTargetActivated(long long, int);  // 1406ea920
extern "C" void AIProcess_SetPackageIdleDone(AIProcess*, int);  // 1406eb840
extern "C" void AIProcess_SetPackageDoneOnce(AIProcess*, int);  // 1406eaad0
extern "C" void AIProcess_SetFollowTarget(long long, void*);  // 1406e9790
extern "C" void AIProcess_SetEscortingPlayer(long long, int);  // 1406e97a0
extern "C" void AIProcess_ClearTarget(long long);  // 1406e97b0
extern "C" void AIProcess_ClearAcquireList(AIProcess*);  // 1406ea070
extern "C" void MiddleHighUtil_ClearReservation(long long, long long);  // 14071a600
extern "C" char DAT_141b5be28[];
namespace {
struct Self;
struct T {
    char pad[104];
};
struct Rec;
struct MoveParams {
    void (**vtbl)(MoveParams*, int);
    volatile long refCount;
};
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" float TESObjectREFR_GetDistanceSqFromPoint(char* a, char* b);  // 1402f40e0
extern "C" void BSTArray_dtor_6cf60(long long* self);  // 14046cf60
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, Actor* key);  // 1404d71a0
extern "C" PathingRequestFlee* PathingRequestFlee_ctor_f4e80(char* s);  // 1404f4e80
extern "C" bool sub_14069c160(Actor* self);
extern "C" bool ReturnFalse_9fa40(char* self, char flag);  // 14069fa40
extern "C" unsigned char Actor_SetPathfindingFlee(Actor* a, void* b);  // 1406a5b00
extern "C" void ActorState_DoSetMoveMode(ActorState* self, unsigned int flag);  // 1406e1490
extern "C" unsigned char SpectatorPackage_IsComplete(char* a);  // 1407c0c50
extern "C" char* SpectatorPackage_GetEventCenter(char* a, char* b);  // 1407c1f00
extern "C" float SpectatorPackage_GetEventRadius(char* a);  // 1407c1f30
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" void BSPathingGoal_SetPointToFace(char* self, char* pos, float val, bool flag);  // 1411cb430
extern "C" void BSPathingRequest_SetActorAvoidanceParametersAllActors(char* a);  // 1411cbeb0
extern "C" float DAT_1418121c8;
extern "C" float DAT_141820e34;
extern "C" float DAT_141b5be68;
extern "C" float DAT_14209fa28;
extern "C" float DAT_1420a0e98;
extern "C" Self* DAT_1431df208;
extern "C" unsigned int DAT_143275610;
namespace {

struct ReqObj {
    char pad[0x108];
    static void* operator new(size_t sz) { return MemoryManager_Allocate_0b9f0(sz); }
    static void operator delete(void* p) noexcept { operator_delete_sized(p, 0x108); }
    __forceinline ReqObj() { PathingRequestFlee_ctor_f4e80((char*)this); }
};

struct MoveParamsPtr {
    MoveParams* p;
    __forceinline MoveParamsPtr() : p(nullptr) {}
    __forceinline ~MoveParamsPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct ReqPtr {
    char* p;
    __forceinline ReqPtr(char* q) : p(q) {
        if (q) {
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_10*)q)->unk08[0]);
        }
    }
    __forceinline ~ReqPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_ReqPtr_p*)p)->unk08[0], -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

}
extern "C" void* HitData_ctor_ef7d0(void*) throw(...);  // 1407ef7d0
extern "C" void HitData_ClearData(void*);  // 1407efa20
namespace {
struct Obj90 {
    char b[0x90];
    static void* operator new(size_t n) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    __declspec(noinline) Obj90() { HitData_ctor_ef7d0(this); }
};
}
extern "C" void AIProcess_ClearMovementStopped(AIProcess* process);  // 1406f6dc0
extern "C" void AIProcess_StopCurrentIdle(AIProcess* process, Actor* actor, bool instantly);  // 1406f0e30
extern "C" void AIProcess_ClearFurniture(AIProcess* process, Actor* actor);  // 14071fec0
extern "C" void AIProcess_ClearHeadtrackTarget(AIProcess* process, bool value);  // 1406fe8b0
extern "C" void Actor_ClearLookAtTarget(Actor* actor);  // 1406a6c90
extern "C" void BSSimpleList_Clear_7f6b0(clib::BSSimpleList<TESObjectREFR*>* list, void* deleteItem, void* context);  // 14017f6b0
extern "C" void* BSSimpleList_delete_35990(clib::BSSimpleList<ObjectstoAcquire*>* node, unsigned int flags);  // 140735990
namespace {
const unsigned int kAcquireObjectSize = 0x28;
}
namespace {
using AcquireList = clib::BSSimpleList<ObjectstoAcquire*>;
}
namespace {
using LocationList = clib::BSSimpleList<TESObjectREFR*>;
}
namespace {
__forceinline void Remove(AcquireList* list, ObjectstoAcquire* object) {
    if (!object || (!list->next && !list->item))
        return;
    AcquireList* previous = list;
    for (AcquireList* node = list; node; previous = node, node = node->next) {
        if (node->item != object)
            continue;
        if (node == list) {
            AcquireList* second = list->next;
            if (!second) {
                list->item = nullptr;
                return;
            }
            list->next = second->next;
            list->item = second->item;
            node = second;
        } else {
            previous->next = node->next;
        }
        node->next = nullptr;
        BSSimpleList_delete_35990(node, 1);
        return;
    }
}
}
namespace {
__forceinline void DeleteObjectsToAcquire(AcquireList* list) {
    while (list->next || list->item) {
        if (ObjectstoAcquire* object = list->item) {
            ((void (*)(void* memory, unsigned int size))operator_delete_sized)(object, kAcquireObjectSize);
            Remove(list, object);
        }
    }
}
}
namespace {
__forceinline void Clear(LocationList* list) {
    for (LocationList* node = list->next; node;) {
        LocationList* next = node->next;
        node->next = nullptr;
        if (LocationList* second = list->next) {
            BSSimpleList_Clear_7f6b0(second, nullptr, nullptr);
            ((void (*)(void* memory, unsigned int size))operator_delete_sized)(second, sizeof(*second));
        }
        list->next = next;
        node = next;
    }
    list->item = nullptr;
}
}
namespace {
__forceinline void DeleteAcquireObject(AIProcess* process) {
    if (process->acquireObject)
        ((void (*)(void* memory, unsigned int size))operator_delete_sized)(process->acquireObject, kAcquireObjectSize);
    process->acquireObject = nullptr;
}
}
namespace {
__forceinline void ResetLowProcess(AIProcess* process) {
    ((void (*)(AIProcess* process, bool value))AIProcess_SetCurrentActionComplete)(process, false);
    ((void (*)(AIProcess* process, bool value))AIProcess_SetPackageIdleDone)(process, false);
    ((void (*)(AIProcess* process, bool value))AIProcess_SetTargetActivated)(process, false);
    ((void (*)(AIProcess* process))AIProcess_ClearTarget)(process);
    process->arrestTarget = 0;
    DeleteAcquireObject(process);
    if (process->savedAcquireObject) {
        Remove(&process->objects, process->savedAcquireObject);
        if (process->savedAcquireObject)
            ((void (*)(void* memory, unsigned int size))operator_delete_sized)(process->savedAcquireObject, kAcquireObjectSize);
        process->savedAcquireObject = nullptr;
    }
    DeleteObjectsToAcquire(&process->objects);
    Clear(&process->genericLocations);
}
}
namespace {
__forceinline void ResetHigherProcess(AIProcess* process, Actor* actor) {
    const unsigned int kSitSleepStates = 0x3C000;  // ActorState1
    reinterpret_cast<uint16_t&>(process->middleHigh->animActionSuccess) = 2;
    if (actor && process->middleHigh && process->middleHigh->eating) {
        AIProcess_StopCurrentIdle(process, actor, false);
        if (process->middleHigh)
            process->middleHigh->eating = false;
    }
    ((void (*)(AIProcess* process, bool value))AIProcess_SetCurrentActionComplete)(process, false);
    ((void (*)(AIProcess* process))AIProcess_ClearTarget)(process);
    AIProcess_ClearMovementStopped(process);
    ((void (*)(AIProcess* process, MiddleHighProcessData* middleHigh))MiddleHighUtil_ClearReservation)(process, process->middleHigh);
    ((void (*)(AIProcess* process, bool value))AIProcess_SetPackageIdleDone)(process, false);
    process->middleHigh->currentPackageSpell = nullptr;
    DeleteAcquireObject(process);
    Actor_ClearLookAtTarget(actor);
    actor->actorState2.weaponState &= ~4u;
    if (process->middleHigh)
        process->middleHigh->equippedWeight = 0.0f;
    reinterpret_cast<uint8_t*>(&process->middleHigh->aimingTarget)[1] = 0;
    DeleteObjectsToAcquire(&process->objects);
    process->middleHigh->currentIdle = nullptr;
    process->middleHigh->unk31E = false;
    process->middleHigh->playedBeginIdles = false;
    Clear(&process->middleHigh->refListChairBed);
    Clear(&process->genericLocations);
    process->arrestTarget = (*(int*)&BSUntypedPointerHandle_16_10_hNull);
    if (!(actor->actorState1.lifeState & kSitSleepStates)) {
        const uint32_t furniture = process->middleHigh ? process->middleHigh->occupiedFurniture : (*(int*)&BSUntypedPointerHandle_16_10_hNull);
        if (furniture)
            AIProcess_ClearFurniture(process, actor);
    }
    AIProcess_ClearHeadtrackTarget(process, true);
}
}
struct IAnimationGraphManagerHolder;
extern "C" void IAnimationGraphManagerHolder_HasRagdoll(IAnimationGraphManagerHolder*, void*);  // 1406b7c40
extern "C" void DoGetUp(Actor*, unsigned char);  // 140735c20
struct AIProcess;
struct Actor;
struct TESObjectREFR;
struct TESPackage;
namespace {
// Struct_140732c80_procSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140732c80_procSub {
    unsigned char _pad_0[0x8];
    unsigned char packageDataList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140732c80_procSub) == 0x10, "Struct_140732c80_procSub layout");
}
extern "C" int TESPackage_QInterruptOverrideType(TESPackage*);  // 140498840
extern "C" void TESPackage_SetInterruptOverrideType(void*, int);  // 140498850
extern "C" void TESPackage_InitializeChosenPackage(TESPackage*, Actor*);  // 14049db00
extern "C" void AIProcess_SetCurrentPackage(AIProcess*, TESPackage*, Actor*);  // 1406e9970
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);  // 14017e640
extern "C" void BGSPackageDataList_RemapInterruptData(void*, unsigned int, unsigned int, void*);  // 14044c3e0

// sub_1406e67c0  name: AIProcess::Update  // src: LE_MAP (?Update@AIProcess@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.9, gap 7.0)
// locals: src: GUESS (confidence: low) (named from their use)
// 2026-11-16 fix: a virtual call written `(*(R (**)(A))(slot value))(..)` cast the slot VALUE to a pointer-to-function-
// pointer and dereferenced it once more (call [[vtbl+8N]]); now the slot's address (&slot).
// retail: the handle-object release is call [rax+8].
// sub_1406e67c0 -- per-actor AI package update (the "process level 3" sibling of sub_1406ec020): dispatches to the
// sub-process variants (+0x10 / +8 / +0 non-null), handles the dead/ragdoll-style actor (flags & 0x1e00000 == 0xa00000)
// path, otherwise runs the current package's state handler selected by
// PTR_DAT_1420b7dc0[pkg->+0xd8][sub_1406e9ab0(self)] and finishes the package when the state is 0x36.
// self: +0x20 current package, +0x114/+0x118 handles, +0x58 int, +0x60 list of 0x28-byte items, +0x136/+0x138 flags.
void AIProcess::Update(Actor* actor) {
    SKD_FN(1406e67c0);
    if (!actor) return;
    if (this->high) {
        AIProcess_UpdateHigh_04c70(this, actor);
        return;
    }
    if (this->middleHigh) {
        AIProcess_UpdateMiddleHigh_2bb00(this, actor);
        return;
    }
    if (this->middleLow) {
        this->UpdateMiddleLow(actor);
        return;
    }
    if (actor->combatController && PlayerCharacter_IsSleepingorResting(g_pPlayer))
        actor->StopCombat();

    if ((actor->actorState1.lifeState & 0x1e00000u) == 0xa00000u) {
        unsigned tmp = 0;
        TESObjectREFR* refObj = 0;  // handle target resolved from actor's handle; src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(Actor_GetCurrentTarget((char*)actor, &tmp), (char**)&refObj);
        Actor_SetCurrentTarget((char*)actor, 0);
        TESObjectREFR* rbx = refObj;
        if (rbx) {
            actor->SetPosition((unsigned*)&rbx->data.location.x, true);
            void* rdi = rbx->parentCell;
            TESWorldSpace* worldSpace = rbx->GetWorldSpace();
            actor->MoveRefToNewSpace((long long*)rdi, (long long*)worldSpace);
        }
        actor->Resurrect(true, true);
        AIProcess_ClearAll3DUpdateFlags(this);
        TESObjectCELL* rsi = (TESObjectCELL*)*(char**)&actor->parentCell;
        if (rsi && TES_IsCellLoaded(g_tes, rsi, 0)) {
            unsigned tid = GetCurrentThreadId();
            _mm_lfence();
            bool held = false;
            if (actor->referenceLock.owningThread == tid) {
                _InterlockedIncrement((volatile long*)&actor->referenceLock.lockCount);
                held = true;
            } else if (_InterlockedCompareExchange((volatile long*)&actor->referenceLock.lockCount, 1, 0) == 0) {
                actor->referenceLock.owningThread = tid;
                _mm_sfence();
                held = true;
            }
            if (held) {
                ((void (*)(void*, long long, long long))(*(const Actor_vtbl**)actor)->Set3D)(actor, 0, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                _mm_lfence();
                if (actor->referenceLock.owningThread == GetCurrentThreadId()) {
                    if (actor->referenceLock.lockCount == 1) {
                        actor->referenceLock.owningThread = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&actor->referenceLock.lockCount, 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)&actor->referenceLock.lockCount);
                    }
                }
            }
            Struct_140195980* mgr = (Struct_140195980*)ModelLoader_pInstance;
            int v = TES_GetCellPriority(g_tes, rsi, 0);
            ModelLoader_QueueReference(mgr, actor, v, 0);
            rbx = refObj;
        }
        releaseRef((char*)rbx);
        return;
    }

    const float negOne = -1.0f;
    TESPackage* old = this->currentPackage.package;
    TESPackage* cur = old;
    TESObjectREFR* targetRef = 0;  // [rbp-0x59]  handle at this+0x114
    Struct_1406e67c0_a8* arrestRef = 0;  // [rbp-0x49]  handle at this+0x118
    Struct_1406e67c0_b0* arrestCopy = 0;  // [rbp-0x51]  extra counted ref to arrestRef (case 0)
    char bufA[12], bufB[12], bufC[12];
    unsigned char force = 0;
    unsigned char flag6f;
    int sel;
    long long pk;
    int idx;
    if (old) _InterlockedIncrement((volatile long*)&old->refCount);
    if (AIProcess_CheckforNewPackage(this, actor, 0)) {
        force = 1;
        AIProcess_ClearCurrentDataforProcess(this, actor);
        Actor_AlertAccompanyToPackageChange(actor);
        AIProcess_SetLocationForPackage(this, actor, 0);
        TESPackage* nw = this->currentPackage.package;
        if ((char*)old != (char*)nw) {
            if (nw) _InterlockedIncrement((volatile long*)&nw->refCount);
            cur = nw;
            if (old) _InterlockedDecrement((volatile long*)&old->refCount);
        }
        if (cur) {
            char* t = (char*)cur->packTarg;
            if (t && PackageTarget_GetTargType(t) != 0 && PackageTarget_GetTargType(t) != 3)
                this->numberItemsActivate = cur->GetInitialTargetCount();
        }
    }
    flag6f = ((char)this->skippedTimeStampForPathing != 0) && Actor_DidPathingFail(actor);
    if (!cur || (int)cur->procedureType == -1 || ((((Struct_1406e67c0_cur_2*)cur)->procedureBits) & 1)) goto tail;

    AIProcess_ResetTarget(this, actor);
    BSPointerHandleManagerInterface_GetSmartPointer(&this->arrestTarget, (char**)&arrestRef);
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (char**)&targetRef);
    if (!targetRef) {
        this->SetTargetForPackage(actor);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (char**)&targetRef);
    }
    if (AIProcess_CanProcessPackage(this, actor, cur)) {
        pk = (int)cur->procedureType;
        idx = this->GetProcedureIndexRunning();
        sel = PTR_DAT_1420b7dc0[pk][idx];
        if ((unsigned)sel <= 0x36) {
            switch (sel) {
            case 0: {
                if (arrestRef) {
                    _InterlockedIncrement((volatile long*)&arrestRef->refCount);
                    arrestCopy = (Struct_1406e67c0_b0*)arrestRef;
                }
                if (((unsigned char (*)(void*, void*, long long, float, unsigned char))(*(const TESPackage_vtbl**)cur)->IsActorAtLocation)(cur, actor, 0, negOne, 0)) {
                    if ((arrestCopy && (char*)arrestCopy->baseForm == pXMarkerHeading) ||
                        (cur->packLoc && PackageLocation_GetLocType((char*)cur->packLoc) == 3)) {
                        float v;
                        if (arrestCopy)
                            v = arrestCopy->angleZ;
                        else
                            v = ((float* (*)(void*, void*))(*(const Actor_vtbl**)actor)->GetStartingAngle)(actor, bufC)[2];
                        actor->SetHeading(v);
                    }
                    goto doE9b70_1;
                }
                if (!actor->IsPathing()) {
                    TESWorldSpace* a = (TESWorldSpace*)TESPackage_GetLocationWorld(cur, actor);
                    TESObjectCELL* b = (TESObjectCELL*)TESPackage_GetLocationCell(cur, actor);
                    unsigned* c = TESPackage_GetLocationCoord(cur, bufA, actor);
                    if (!Actor_SetPathfindingGoal_a57e0(actor, c, b, a, negOne, 0)) break;
                }
                if ((int)actor->Actor::GetProcessLevel() != 3) break;
                if (!((unsigned char (*)(void*, void*, long long, float, unsigned char))(*(const TESPackage_vtbl**)cur)->IsActorAtLocation)(cur, actor, 0, negOne, 0)) break;
                this->AddToProcedureIndexRunning(actor, 1);
                if ((arrestCopy && (char*)arrestCopy->baseForm == pXMarkerHeading) ||
                    (cur->packLoc && PackageLocation_GetLocType((char*)cur->packLoc) == 3)) {
                    if (arrestCopy)
                        actor->SetHeading(arrestCopy->angleZ);
                    else
                        actor->SetHeading(((float* (*)(void*, void*))(*(const Actor_vtbl**)actor)->GetStartingAngle)(actor, bufB)[2]);
                }
                break;
            }
            case 1:
                if ((int)cur->procedureType == 0x18) AIProcess_AddToProcedureIndexRunning(this, actor, -1);
                break;
            case 2: AIProcess_ProcessActivate_Low(this, actor, 1); break;
            case 3: this->ProcessAcquire_Low(actor); break;
            case 6:
            case 0x1a: this->ProcessFollow_Low(actor); break;
            case 7: {
                unsigned char t = cur->packData.packType;
                if (t <= 0x16 && ((0x400086u >> t) & 1)) this->ProcessEscort_Low(actor);
                break;
            }
            case 8: ::AIProcess_ProcessAlarm_Low(this, actor); break;
            case 9: this->ProcessFlee(actor); break;
            case 0xb: actor->EndInterruptPackage(0); break;
            case 0xc:
                if (!targetRef) goto doE9b70_1;
                if ((targetRef->formFlags >> 5) & 1) goto doE9b70_1;
                if ((((Struct_1406e67c0_cur_2*)cur)->procedureBits) & 1) {
                    if (PlayerCharacter_IsPlayerFollower(g_pPlayer, actor)) break;
                    int lim = iNumberActorsAllowedToFollowPlayer;
                    if ((int)PlayerCharacter_GetNumberOfFollowers(g_pPlayer) >= lim) break;
                    TESPackage_SetWaiting(cur, 0);
                    break;
                } else {
                    unsigned char t = cur->packData.packType;
                    if (t == 0x1c) break;
                    if (t == 1) {
                        float r = (float)(int)PackageTarget_GetTargValue((char*)cur->packTarg);
                        float d = actor->GetDistanceSqFromReference(targetRef, false, false);
                        r = r * r;
                        if (d > r) break;
                        goto doE9b70_1;
                    }
                    PackageTarget_GetTargValue((char*)cur->packTarg);
                    goto doE9b70_1;
                }
            case 0xd: AIProcess_ProcessActivate_Low(this, actor, 0); break;
            case 0xe:
                if (this->middleHigh != nullptr)
                    AIProcess_ProcessPursue_MiddleHigh(this, actor);
                else
                    this->ProcessPursue_Low(actor, 0);
                break;
            case 0x10:
                if (!targetRef) goto doE9b70_1;
                if ((char*)targetRef == g_pPlayer) goto doE9b70_1;
                if (targetRef->formType != 0x3e) goto doE9b70_1;
                this->CreateFollowforEscort(actor, cur);
                goto doE9b70_1;
            case 0x19: this->ProcessNotify(actor); break;
            case 0x1b:
            case 0x31: this->ProcessUseItem_Low_Generic(actor); break;
            case 0x1d: this->ProcessAmbushWait_Low(actor); break;
            case 0x21: this->ProcessFleeNonCombat_Low(actor); break;
            case 0x22: AIProcess_ProcessRemoveWorn(this, actor, 1); break;
            case 0x28: AIProcess_AddToProcedureIndexRunning(this, actor, 2); break;
            case 0x29: AIProcess_ProcessSandBox_Low(this, actor); break;
            case 0x2e: AIProcess_ProcessGuard(this, actor); break;
            case 0x30: {
                char* held = 0;
                if (targetRef) {
                    TESObjectREFR* p = (TESObjectREFR*)((targetRef->formType == 0x3e) ? (char*)targetRef : 0);
                    if (p) {
                        _InterlockedIncrement((volatile long*)(int*)&p->_refCount);
                        held = (char*)p;
                        bool run = true;
                        if (TESPackage_GetPackageSecondLocation((char*)cur)) {
                            if (!cur->IsActorAtSecondLocation((Actor*)p, actor, false, negOne, true)) run = false;
                        }
                        if (run) AIProcess_ProcessActivate_Low(this, actor, 1);
                    }
                }
                releaseRef(held);
                break;
            }
            case 0x32: this->ProcessMovementBlocked(actor); break;
            case 0x34: AIProcess_ProcessCustom(this, actor, force != 0, false, appTimer_2); break;
            case 0x36: AIProcess_ProcessCustom(this, actor, force != 0, true, appTimer_2); break;
            case 0x35: goto doE9b70_1;
            default: break;
            }
        }
    }
    goto postSwitch;

doE9b70_1:
    AIProcess_AddToProcedureIndexRunning(this, actor, 1);

postSwitch:
    if (Actor_GetCurrentProcessType(actor) == 3 && this->currentPackage.package) {
        long long pkgTypeRow = (int)this->currentPackage.package->procedureType;
        int idx2 = this->GetProcedureIndexRunning();
        if (PTR_DAT_1420b7dc0[pkgTypeRow][idx2] == 0x36) {
            unsigned char fl = this->lowProcessFlags;
            if (!(fl & 0x20)) {
                this->PackageDone(actor, this->currentPackage.package);
                fl = this->lowProcessFlags | 0x20;
            }
            fl &= 0xfb;
            this->lowProcessFlags = fl;
            TESPackage* pkg = this->currentPackage.package;
            if (pkg && (int)pkg->procedureType == 0 &&
                !((unsigned char (*)(void*, void*, long long, float, unsigned char))(*(const TESPackage_vtbl**)pkg)->IsActorAtLocation)(pkg, actor, 0, negOne, 0)) {
                this->AddToProcedureIndexRunning(actor, -1);
                releaseRef((char*)targetRef);
                releaseRef((char*)arrestRef);
                releaseRef((char*)arrestCopy);
                _InterlockedDecrement((long*)&cur->refCount);
                return;
            }
            if (this->currentPackage.package && TESPackage_GetOncePerDay((char*)this->currentPackage.package)) {
                TESPackage* nextPkg = this->currentPackage.package;
                TESObjectCELL* b = (TESObjectCELL*)Calendar_GetDay(Calendar_pInstance);
                Actor_SetRunOnceExtraPackage(actor, nextPkg, (unsigned long long)b);
            }
            if (this->currentPackage.package && TESPackage_GetIsCreated((char*)this->currentPackage.package)) actor->EndInterruptPackage(0);
            if (this->acquireObject) operator_delete_sized(this->acquireObject, 0x28);
            this->acquireObject = 0;
            {
                // singly-linked list at +0x60: {item, next-node}; free every item and unlink its node
                Struct_1406e67c0_head* head = (Struct_1406e67c0_head*)&this->objects;
                for (;;) {
                    if (head->next == 0 && head->item == 0) break;
                    long long item = head->item;
                    if (item == 0) continue;
                    operator_delete_sized((void*)item, 0x28);
                    AIPackageListNode* nxt = (AIPackageListNode*)this->objects.next;
                    if (nxt == 0 && head->item == 0) continue;
                    Struct_1406e67c0_head* prev = head;
                    Struct_1406e67c0_head* node = head;
                    while (node) {
                        if (node->item == item) {
                            if (node == head) {
                                if (nxt == 0) {
                                    head->item = 0;
                                } else {
                                    *(long long*)&this->objects.next = (long long)nxt->next;
                                    head->item = (long long)nxt->item;
                                    nxt->next = 0;
                                    ClearIntrusiveListNodes(nxt, 0, 0);
                                    operator_delete_sized(nxt, 0x10);
                                }
                            } else {
                                prev->next = node->next;
                                node->next = 0;
                                ClearIntrusiveListNodes(node, 0, 0);
                                operator_delete_sized(node, 0x10);
                            }
                            break;
                        }
                        prev = node;
                        node = (Struct_1406e67c0_head*)node->next;
                    }
                }
            }
            TESPackage* rdi = this->currentPackage.package;
            if (rdi && rdi->packSched.psData.duration == 0) {
                if (this->high) {
                    AIProcess_CheckforNewPackage_High(this, actor, 1);
                } else if (this->middleHigh) {
                    AIProcess_CheckforNewPackage_MiddleHigh(this, actor, 1);
                } else {
                    if (this->middleLow) Calendar_GetHour(Calendar_pInstance);
                    AIProcess_CheckforNewPackage_Priv(this, actor, true);
                }
                TESPackage* nw = this->currentPackage.package;
                if ((char*)cur != (char*)nw) {
                    if (nw) _InterlockedIncrement((volatile long*)&nw->refCount);
                    TESPackage* prevCur = cur;
                    cur = nw;
                    if (prevCur) _InterlockedDecrement((volatile long*)&prevCur->refCount);
                }
                if ((char*)rdi != (char*)this->currentPackage.package) this->SetProcedureIndexRunning(0);
            }
        }
    }
    releaseRef((char*)targetRef);
    releaseRef((char*)arrestRef);
    releaseRef((char*)arrestCopy);

tail:
    if (Actor_IsWaitingOnPath(actor) && !flag6f) {
        this->skippedTimeStampForPathing = 1;
    } else {
        Struct_1406e67c0_a* a = (Struct_1406e67c0_a*)*(char**)&actor->currentProcess;
        a->hourLastProcessed = AIProcess_fCurrentGameHour;
        a->dateLastProcessed = (((unsigned)g_ProcessLists_UpdateProcessLists_int_2 << 4) | (unsigned)g_ProcessLists_UpdateProcessLists_int) << 9 | (unsigned)(int)g_ProcessLists_UpdateProcessLists_flag;
        this->skippedTimeStampForPathing = 0;
    }
    if (cur) _InterlockedDecrement((long*)&cur->refCount);
}

// sub_1406e7560  name: AIProcess::Update  // src: FO4_PDB (order: between 1406e2ac0 and 1406e81d0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 89, here 88)
void AIProcess::Update(Actor* target /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    SKD_FN(1406e7560);
    if (target) {
        // Flag-gated handlers take over the target and return early.
        if (this->high) {
            AIProcess_UpdateHigh_06e90(this, target, value);
            return;
        }
        if (this->middleHigh) {
            this->UpdateMiddleHigh(target, value);
            return;
        }
        if (value > (float)iSecondsToSleepPerUpdate) this->UpdateMissedPackages(target, true);
        target->Process(0.0f);
    }
}

// sub_1406e81d0  name: AIProcess::GetCurrentPackageLocation  // src: FO4_PDB (order: between 1406e2ac0 and 1406e9750; same size, bytes alike, no other candidate close; FO4 size 105, here 105)
unsigned* AIProcess::GetCurrentPackageLocation(unsigned* outVec /* src: GUESS (medium) */, Actor* ctx /* src: GUESS (low) */, void* ctx2__p) {
    SKD_FN(1406e81d0);
    Struct_1406e81d0_ctx2* ctx2 /* src: GUESS (low) */ = (Struct_1406e81d0_ctx2*)ctx2__p;
    float loc[3];  // src: GUESS (medium) scratch vector used when no source object is set
    unsigned* src;  // src: GUESS (medium) pointer to the 3-dword source vector
    TESPackage* obj = this->currentPackage.package;  // src: GUESS (medium) object whose vector is used
    if (obj) {
        src = obj->GetLocationCoord((unsigned*)loc, (long long*)ctx, (Struct_1407ba090*)ctx2);
    } else {
        // Fallback vector when no source object is set.
        loc[0] = NiPoint3_ZERO;
        loc[1] = g_HighProcessData_ctor_float;
        loc[2] = g_HighProcessData_ctor_float_2;
        src = (unsigned*)loc;
    }
    outVec[0] = src[0];
    outVec[1] = src[1];
    outVec[2] = src[2];
    return outVec;  // src: GUESS (low)
}

// sub_1406e8300  name: AIProcess::GetTimeDelta  // src: FO4_PDB (order: between 1406e2ac0 and 1406e9750; same size, bytes alike, no other candidate close; FO4 size 91, here 91)
// sub_1406e8300: float time-delta scaled by 3600/period, wrapping by 24 units
float AIProcess::GetTimeDelta() {
    SKD_FN(1406e8300);
    TESGlobal* settings = (TESGlobal*)TESForm_GetFormByNumericID(0x3a);  // src: GUESS (low) lookup by key 0x3a, divisor at +0x34
    float currentTime = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (medium) time read from global clock
    float lastTime = this->hourLastProcessed;  // src: GUESS (medium) stored timestamp at +0x48
    float adjustedNow = currentTime;  // src: GUESS (medium) wrapped by 24 when behind lastTime
    // A current time behind the stored stamp means the clock wrapped past midnight.
    if (currentTime < lastTime)
        adjustedNow = currentTime + 24.0f;
    return (3600.0f / settings->value) * (adjustedNow - lastTime);
}

// sub_1406e83b0  name: AIProcess::IsWandering  // src: FO4_PDB (?IsWandering@AIProcess@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 6.6 above the next one)
// sub_1406e83b0: returns true if table[type][index] == 1 for this object's type/index pair.
bool AIProcess::IsWandering() {
    SKD_FN(1406e83b0);
    TESPackage* pkg = this->currentPackage.package;  // src: GUESS (medium) current package of this process
    bool result = false;
    if (pkg) {
        s64 procType = *(int*)&pkg->procedureType;  // src: GUESS (medium) row index into the table
        int procIndex = this->GetCurrentPackage_140721f30() ? this->GetRunOnceProcedureIndex() : this->currentPackage.currentProcedureIndex;  // src: GUESS (medium) column index
        if (((int**)Procedure_Action)[procType][procIndex] == 1)
            return true;
    }
    return result;
}

// sub_1406e8e30  name: AIProcess::GetCurrentDestinationCell  // src: FO4_PDB (order: between 1406e8440 and 1406e9670; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 420, here 475)
TESObjectCELL* AIProcess::GetCurrentDestinationCell(TESObjectREFR* refr /* src: GUESS (medium) */) {
    SKD_FN(1406e8e30);
    long long result = 0;  // src: GUESS (medium)
    NiPointerActor actorPtr;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &actorPtr.p);
    if (refr) {
        result = (long long)refr->parentCell;
    }
    TESPackage* package = this->currentPackage.package;  // src: GUESS (medium)
    if (package) {
        long long procType = *(int*)&package->procedureType;  // src: GUESS (medium)
        int procIndex;  // src: GUESS (medium)
        if (this->GetCurrentPackage_140721f30()) {
            procIndex = this->GetRunOnceProcedureIndex();
        } else {
            procIndex = this->currentPackage.currentProcedureIndex;
        }
        switch (((int**)Procedure_Action)[procType][procIndex]) {
        case 0:
        case 4:
        case 5:
        case 7:
        case 0x31: {
            TESPackage* pkgBytes = this->currentPackage.package;  // src: GUESS (low)
            if (!pkgBytes->packLoc)
                goto LABEL_19;
            result = (long long)pkgBytes->GetLocationCell((Actor*)refr, 0, 0);
            break;
        }
        case 1:
        case 2:
        case 3:
        case 6:
        case 8:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0x1D:
        LABEL_12:
            if (actorPtr.p)
                result = ((Struct_1406e8e30_p*)actorPtr.p)->parentCell;
            else
                goto LABEL_19;
            break;
        case 0x1A:
        case 0x36:
        LABEL_19:
            result = (long long)refr->parentCell;
            break;
        case 0x29: {
            ActorPackageData* pkgData = this->currentPackage.data;  // src: GUESS (low)
            if (pkgData) {
                unsigned handleTmp;  // src: GUESS (low)
                char* handleRef = sub_1407bf310((char*)pkgData, (char*)&handleTmp);  // src: GUESS (low)
                NiPointerActor targetPtr;  // src: GUESS (low)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handleRef, &targetPtr.p);
                if (targetPtr.p) {
                    result = ((Struct_1406e8e30_p*)targetPtr.p)->parentCell;
                }
            }
            break;
        }
        case 0x2E: {
            TESPackage* pkgBytes = this->currentPackage.package;  // src: GUESS (low)
            unsigned char flagsByte = (*(unsigned char*)&pkgBytes->packData.packageSpecificFlags);  // src: GUESS (low)
            if (((~(flagsByte >> 2)) & 1) != 0 && pkgBytes->packLoc) {
                result = (long long)pkgBytes->GetLocationCell((Actor*)refr, 0, 0);
            } else {
                goto LABEL_12;
            }
            break;
        }
        default:
            break;
        }
    }
    return (TESObjectCELL*)result;
}

// sub_1406e96b0  name: AIProcess::SetCurrentActionComplete  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::SetCurrentActionComplete: sets bit 1 of lowProcessFlags, the flag kCurrentActionComplete; Actor::SetActionComplete is its caller)
// sub_1406e96b0: sets (flag != 0) or clears bit 0x02 of the byte at this+0x136.
void AIProcess::SetCurrentActionComplete(char flag /* src: GUESS (high) */) {
    SKD_FN(1406e96b0);
    unsigned char bits = this->lowProcessFlags;  // src: GUESS (medium) flag byte at +0x136
    this->lowProcessFlags = flag ? (unsigned char)(bits | 0x02) : (unsigned char)(bits & ~0x02);
}

// sub_1406e9860  name: AIProcess::SetIsAggressor  // src: FO4_PDB (AIProcess::SetIsAggressor, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 1.67; callees same 0, other 0)
// sub_1406e9860: sets (flag != 0) or clears bit 0x04 of the byte at this+0x136.
void AIProcess::SetCombatFlag(char flag /* src: GUESS (medium) */) {
    SKD_FN(1406e9860);
    unsigned char flagByte = this->lowProcessFlags;  // src: GUESS (high) byte at +0x136 holding the bit-0x04 flag
    this->lowProcessFlags = flag ? (unsigned char)(flagByte | 0x04) : (unsigned char)(flagByte & ~0x04);
}

// sub_1406e98f0  name: AIProcess::IsPackageDone  // src: LE_MAP (?IsPackageDone@AIProcess@@QBE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406e98f0: returns true unless DAT_1420b7dc0[type][id] != 0x36, where type comes from sub_140721f30((AIProcess*)this) or else this->+0x20 (true if neither) and id from sub_140722070 or this->+0x34.
bool AIProcess::IsPackageDone() {
    SKD_FN(1406e98f0);
    TESPackage* activePackage = this->GetCurrentPackage_140721f30();  // src: GUESS (medium)
    // fall back to the process's stored package when the lookup returns nothing
    if (!activePackage) {
        activePackage = this->currentPackage.package;
        if (!activePackage)
            return true;
    }
    s64 packageType = (long long)(int)activePackage->procedureType;  // src: GUESS (low)
    int procedureId;  // src: GUESS (low)
    if (this->GetCurrentPackage_140721f30())
        procedureId = this->GetRunOnceProcedureIndex();
    else
        procedureId = this->currentPackage.currentProcedureIndex;
    int* typeRow = ((int**)Procedure_Action)[packageType];  // src: GUESS (medium)
    return typeRow[procedureId] == 0x36;  // src: GUESS (low)
}

// sub_1406e9d20  name: AIProcess::ProcessFlee  // src: FO4_PDB (AIProcess::ProcessFlee, Diaphora partial match (Same rare KOKA hash, ratio 0.880), agrees with candidate rank 1)
// sub_1406e9d20 -- dispatch on which source is set: +0x10 -> sub_140709310(self,p), +8 -> sub_14072dbf0(self,p), otherwise ask
// the owner at +0x20 (virtual +0x1d8) and, if it accepts, run sub_140687080(p, 0).
void AIProcess::ProcessFlee(Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(1406e9d20);
    if (this->high != nullptr) {
        AIProcess_ProcessFlee_High(this, apActor);
        return;
    }
    if (this->middleHigh != nullptr) {
        AIProcess_ProcessFlee_MiddleHigh(this, apActor);
        return;
    }
    TESPackage* o = this->currentPackage.package;
    // sub_140687080 is Actor::EndInterruptPackage (known name, comment only)
    if (((char (*)(void*, void*, int, float, char))(*(const TESPackage_vtbl**)(o))->IsActorAtLocation)(o, apActor, 0, kFloat_Neg1, 0) != 0)
        apActor->EndInterruptPackage(0);
}

namespace {
// sub_140562700 (13 bytes, not written as a function of its own elsewhere): clear the flag, then start the behaviour controller.
__declspec(noinline) void CombatController_StopIgnoringCombat_140562700(char* obj) {
    ((CombatController*)obj)->ignoringCombat = false;
    CombatController_StartBehaviorController(obj, nullptr, nullptr, 0);
}
// Tests one flag bit of a package flag word.
inline bool HasBit_1406eaa30(unsigned int flags, unsigned int bit) {
    return (flags >> bit) & 1;
}
}

// sub_1406eaa30  name: AIProcess::CalculateIgnoreCombatState  // src: FO4_PDB (AIProcess::CalculateIgnoreCombatState, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.4; callees same 0, other 0)
// sub_1406eaa30: keep the flag at +0x139 in step with bit 20 of a form flag word -- the one at (+0x18 block)+0x24 when
// +0x20 is set, else a3+0x20. Bit set and flag clear: set it and tail-call sub_1405626e0(a2->+0x160). Bit clear and flag
// set: clear it and run the chunk at 0x140562700 on a2->+0x160 (byte +0x42 = 0, tail-jump to sub_140563850 with the
// incoming rdx / r8 and r9 = the old flag byte still in their registers). Retail splits that chunk off, so asm2cpp
// cannot translate this function; it ran as a trapping stub on the coc path.
// body: MUDCRAB (skyrim/ai/ActorProcess_6eaa30.cpp)
void AIProcess::UpdatePackageBit20Flag(Actor* actor /* src: GUESS (medium) */, TESPackage* package /* src: GUESS (medium) */) {
    SKD_FN(1406eaa30);
    if (!actor)
        return;
    const bool wasSet = this->ignoringCombat;  // src: GUESS (medium) old state of the 0x139 flag byte
    // The running package decides; without one, the caller's package does.
    Struct_1406eaa30_block* running = (Struct_1406eaa30_block*)(this->currentPackage.package ? (char*)&this->currentPackage : nullptr);  // src: GUESS (medium)
    bool isSet = false;  // src: GUESS (medium)
    if (running)
        isSet = HasBit_1406eaa30(running->packageFlags, 0x14);
    else if (package)
        isSet = HasBit_1406eaa30(package->packData.packFlags, 0x14);
    if (isSet) {
        if (!wasSet) {
            this->ignoringCombat = true;
            char* obj = (char*)actor->combatController;  // src: GUESS (medium)
            if (obj)
                sub_1405626e0(obj);
        }
    } else if (wasSet) {
        this->ignoringCombat = false;
        char* obj = (char*)actor->combatController;  // src: GUESS (medium)
        if (obj)
            CombatController_StopIgnoringCombat_140562700(obj);
    }
}

// sub_1406eaad0  name: AIProcess::SetPackageDoneOnce  // src: FO4_PDB (AIProcess::SetPackageDoneOnce, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 1.67; callees same 0, other 0)
// sub_1406eaad0 -- set/clear flag 0x20 in the byte at this->+0x136.
void AIProcess::SetEvaluatingPackageFlag(char on /* src: GUESS (medium) */) {
    SKD_FN(1406eaad0);
    unsigned char flags = this->lowProcessFlags;  // src: GUESS (high)
    this->lowProcessFlags = on ? (unsigned char)(flags | 0x20) : (unsigned char)(flags & ~0x20);
}

// sub_1406eaf60  name: AIProcess::GetEquippedItem  // src: FO4_PDB (?GetEquippedItem@AIProcess@@QEBA?AVBGSObjectInstance@@PEBVBGSEquipSlot@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1406eaf60 -- find first entry (16-byte records at +0xa0, count at +0xb0) whose value
// at +8 satisfies sub_14038f910(value, key); return the entry's first qword (or 0).
TESBoundObject* AIProcess::GetEquippedItem(BGSEquipSlot* key /* src: GUESS (medium) (passed to sub_14038f910 as the match key) */) {
    SKD_FN(1406eaf60);
    unsigned entryCount = this->equippedForms.size;  // src: GUESS (medium) (count at +0xb0)
    unsigned index = 0;  // src: GUESS (high) (loop counter over entries)
    unsigned matchIndex = 0xffffffffu;  // src: GUESS (high) (-1 means no match yet)
    if (entryCount != 0) {
        // Each entry: first qword is the result, the qword at +8 is the value tested against key.
        s64 offset = 0;  // src: GUESS (high) (byte offset into 16-byte entry array)
        do {
            // Stop scanning once a match has been recorded.
            if (matchIndex != 0xffffffffu) goto done;
            if (BGSEquipSlot_CheckForSlotConflict(((Struct_1406eaf60_data*)((char*)this->equippedForms.data + offset))->equipSlot, key) != 0) matchIndex = index;
            index = index + 1;
            offset = offset + 0x10;
        } while (index < entryCount);
        if (matchIndex != 0xffffffffu) {
        done:
            return (TESBoundObject*)(((Struct_AIProcess_equippedForms_data_el*)this->equippedForms.data)[(unsigned long long)matchIndex].unk00);
        }
    }
    return nullptr;
}

// sub_1406eb840  name: AIProcess::SetPackageIdleDone  // src: FO4_PDB (AIProcess::SetPackageIdleDone, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.67; callees same 0, other 0)
// sub_1406eb840: sets (flag != 0) or clears bit 0x40 of the byte at this+0x136.
void AIProcess::SetIdleLingerFlag(char flag /* src: GUESS (medium) */) {
    SKD_FN(1406eb840);
    unsigned char flags = this->lowProcessFlags;  // src: GUESS (medium)
    this->lowProcessFlags = flag ? (unsigned char)(flags | 0x40) : (unsigned char)(flags & ~0x40);
}

// sub_1406ed650  name: AIProcess::ProcessActivate_Low  // src: FO4_PDB (order: between 1406ecc80 and 1406edb00; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1226, here 1185)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406ed650: AI procedure handler checking target distance, combat state, and package action execution
bool AIProcess::ProcessActivate_Low(Actor* subjectActor /* src: GUESS (low) */, bool doActivate /* src: GUESS (low) */) {
    SKD_FN(1406ed650);
    AIProcess* const self_ = this;
    TESPackage* pkg = self_->currentPackage.package;
    RefGuard targetGuard((unsigned*)&this->target);
    TESObjectREFR* targetRef = (TESObjectREFR*)targetGuard.p;
    if (!targetRef || (targetRef->formFlags & 0x20) != 0) {
        self_->SetTargetForPackage(subjectActor);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &targetGuard.p);
        targetRef = (TESObjectREFR*)targetGuard.p;
    }
    if (!targetRef) {
        if (!doActivate) {
            return false;
        }
        self_->AddToProcedureIndexRunning(subjectActor, 2);
        return false;
    }

    char* packTargPtr = (char*)pkg->packTarg;
    if (!PackageTarget_GetTargType(packTargPtr) || PackageTarget_GetTargType(packTargPtr) == 3) {
        self_->numberItemsActivate = 0;
    }

    if (pkg->packData.packType == 9) {
        typedef bool (*VFunc1D8)(char*, char*, int, float, bool);
        VFunc1D8 fn1d8 = *(VFunc1D8*)(*(uintptr_t*)pkg + 0x1D8);
        if (!fn1d8((char*)pkg, (char*)subjectActor, 0, kFloat_300, false)) {
            self_->AddToProcedureIndexRunning(subjectActor, -2);
        }
    }

    float packRadius = TESPackage_GetPackageRadiusActorToRefTarget((long long)self_->currentPackage.package, (long long*)subjectActor, 0, 0);
    if (subjectActor->GetDistanceSqFromReference(targetRef, false, false) > (packRadius * packRadius) && !subjectActor->IsPathing()) {
        int processType = Actor_GetCurrentProcessType(subjectActor);
        if (!Actor_RefreshEquippedActorValueCharge_a58b0(subjectActor, targetRef, kFloat_Neg1, nullptr)) {
            return false;
        }
        if (Actor_GetCurrentProcessType(subjectActor) != processType) {
            return true;
        }
    }

    typedef bool (*VFunc1E8)(char*, char*, int);
    if (!pkg->IsActorAtRefTarget(subjectActor, 0)) {
        return false;
    }

    if (doActivate) {
        Opaque_1406ed650_v32* slotData = nullptr;
        int slotCount = 1;
        bool slotDone = false;
        unsigned* acquireHandle = (unsigned*)self_->acquireObject;
        if (acquireHandle) {
            RefGuard acquireGuard(acquireHandle);
            Struct_1406ed650_v20* acquireItem = (Struct_1406ed650_v20*)acquireGuard.p;
            typedef bool (*VFunc4C8)(char*, int);
            if (!acquireItem || (*(VFunc4C8*)(*(uintptr_t*)acquireItem + 0x4C8))((char*)acquireItem, 0) || acquireItem->formType != 0x3E) {
                AIPackageProcedureSlot* slotNode = (AIPackageProcedureSlot*)self_->acquireObject;
                slotData = (Opaque_1406ed650_v32*)slotNode->data;
                slotCount = slotNode->procedureType;
                self_->numberItemsActivate -= slotCount;
                slotDone = (*(VFunc4C8*)(*(uintptr_t*)acquireItem + 0x4C8))((char*)acquireItem, 0);
            }
            if (self_->numberItemsActivate <= 0) {
                self_->AddToProcedureIndexRunning(subjectActor, 2);
            }
            targetRef = (TESObjectREFR*)targetGuard.p;
        }

        char* characterCast = (targetRef->formType == 0x3E) ? (char*)targetRef : nullptr;
        if (!characterCast || slotDone) {
            targetRef->ActivateRef((char*)subjectActor, true, (long long)slotData, slotCount, false);
            AIPackageProcedureSlot* doneSlot = (AIPackageProcedureSlot*)self_->acquireObject;
            if (doneSlot) {
                operator_delete_sized(doneSlot, 0x28);
            }
            self_->acquireObject = nullptr;
            if (self_->middleHigh) {
                AIProcess_ClearTarget_MiddleHigh((char*)this);
            } else {
                self_->target = BSUntypedPointerHandle_16_10_hNull;
            }
            self_->AddToProcedureIndexRunning(subjectActor, 2);
            return true;
        }

        PlayerCharacter* playerPtr = ((PlayerCharacter*)g_pPlayer);
        if (targetRef == playerPtr) {
            bool ok = PlayerCharacter_IsSleepingorResting((char*)playerPtr);
            playerPtr = ((PlayerCharacter*)g_pPlayer);
            if (ok && ((uint8_t)playerPtr->playerFlags.escaping & 2) == 0) {
                PlayerCharacter_InterruptSleep((char*)playerPtr);
                return false;
            }
        }

        AIPackageProcedureSlot* pendingSlot = (AIPackageProcedureSlot*)self_->acquireObject;
        if (!pendingSlot) {
            if (targetRef != playerPtr) {
                self_->AddToProcedureIndexRunning(subjectActor, 2);
                return false;
            }
            return true;
        }

        if (pendingSlot->flagB) {
            Actor* actorCast = (Actor*)((targetRef->formType == 0x3E) ? (char*)targetRef : nullptr);
            AIProcess_EnterCombat(self_, subjectActor, actorCast, 0);
            return true;
        }

        if (!pendingSlot->flagA) {
            return true;
        }

        targetRef->ActivateRef((char*)subjectActor, true, (long long)pendingSlot->data, slotCount, false);
        AIPackageProcedureSlot* consumedSlot = (AIPackageProcedureSlot*)self_->acquireObject;
        if (consumedSlot) {
            operator_delete_sized(consumedSlot, 0x28);
        }
        self_->acquireObject = nullptr;
        if (self_->middleHigh) {
            AIProcess_ClearTarget_MiddleHigh((char*)this);
        } else {
            self_->target = BSUntypedPointerHandle_16_10_hNull;
        }
        return true;
    }

    Actor* actorCast = (targetRef->formType == 0x3E) ? (Actor*)targetRef : nullptr;  // src: GUESS (confidence: medium) (read off the code: actorCast -> Actor)
    if (!actorCast) {
        targetRef->ActivateRef((char*)subjectActor, false, (long long)nullptr, 1, false);
        return true;
    }

    if (pkg->packData.packType == 2) {
        ((AIProcess*)*(char**)&subjectActor->currentProcess)->AddToProcedureIndexRunning(subjectActor, 2);
        return true;
    }

    PlayerCharacter* playerCopy = ((PlayerCharacter*)g_pPlayer);
    if (targetRef == playerCopy && PlayerCharacter_IsSleepingorResting((char*)playerCopy)) {
        playerCopy = ((PlayerCharacter*)g_pPlayer);
        if (((uint8_t)playerCopy->playerFlags.escaping & 2) == 0) {
            PlayerCharacter_InterruptSleep((char*)playerCopy);
            return false;
        }
    }
    return true;
}

// sub_1406f0370  name: AIProcess::MoveToHigh  // src: LE_MAP (?MoveToHigh@AIProcess@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lazy-initialises four MM-allocated sub-objects in the owner at owner (slots +0, +8, +0x10, +0x50).
void AIProcess::MoveToHigh() {
    SKD_FN(1406f0370);
    this->processLevel = 0;
    CachedValues* result = 0;  // src: GUESS (medium)
    if (!this->middleLow) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        unsigned* slot0 = (unsigned*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 4, 0, false);  // src: GUESS (medium)
        if (slot0)
            *slot0 = 0;
        else
            slot0 = 0;
        this->middleLow = (MiddleLowProcessData*)slot0;
    }
    if (!this->middleHigh) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140732de0* raw8 = (Struct_140732de0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x338, 0, false);  // src: GUESS (medium)
        Struct_140732de0* obj8 = 0;  // src: GUESS (medium)
        if (raw8)
            obj8 = MiddleHighProcessData_ctor(raw8);
        this->middleHigh = (MiddleHighProcessData*)obj8;
    }
    if (!this->high) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14071b5f0* raw10 = (Struct_14071b5f0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x478, 0, false);  // src: GUESS (medium)
        Struct_14071b5f0* obj10 = 0;  // src: GUESS (medium)
        if (raw10)
            obj10 = (Struct_14071b5f0*)HighProcessData_ctor(raw10);
        this->high = (HighProcessData*)obj10;
    }
    if (!this->cachedValues) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1406f0370_raw50* raw50 = (Opaque_1406f0370_raw50*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
        if (raw50)
            result = (CachedValues*)CachedValues_ctor(raw50);
        this->cachedValues = result;
    }
}

// sub_1406f04f0  name: AIProcess::MoveToMiddleHigh  // src: LE_MAP (?MoveToMiddleHigh@AIProcess@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lazy-init of a 0x338-byte object and sub-objects in self (release path when self+8 is set).
void AIProcess::MoveToMiddleHigh() {
    SKD_FN(1406f04f0);
    this->processLevel = 1;
    if (this->middleHigh) {
        HighProcessData* buffer = this->high;  // src: GUESS (medium) (pointer released below)
        if (buffer) {
            HighProcessData_dtor(buffer);
            // Release call passes the block size; the untyped decl hides the arguments.
            ((void (*)(void* block, unsigned int size))operator_delete_sized)(buffer, 0x478);
            this->high = 0;
        }
    } else {
        CachedValues* subObj = 0;  // src: GUESS (low) (result of 0x60 alloc)
        if (!this->middleLow) {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            Struct_1406f04f0_handle* handle = (Struct_1406f04f0_handle*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 4, 0, false);  // src: GUESS (low) (4-byte, zeroed)
            if (handle)
                handle->unk00 = 0;
            else
                handle = 0;
            *(void**)&this->middleLow = handle;
        }
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Struct_140732de0* raw338 = (Struct_140732de0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x338, 0, false);  // src: GUESS (medium) (0x338-byte block)
        Struct_140732de0* obj338;  // src: GUESS (medium) (initialised 0x338 object)
        if (raw338)
            obj338 = MiddleHighProcessData_ctor(raw338);
        else
            obj338 = 0;
        *(void**)&this->middleHigh = obj338;
        if (!this->cachedValues) {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            Opaque_1406f04f0_raw60* raw60 = (Opaque_1406f04f0_raw60*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium) (0x60-byte block)
            if (raw60)
                subObj = (CachedValues*)CachedValues_ctor(raw60);
            this->cachedValues = subObj;
        }
    }
}

// sub_1406f0650  name: AIProcess::MoveToMiddleLow  // src: FO4_PDB (?MoveToMiddleLow@AIProcess@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 18.7, gap 6.4)
// sub_1406f0650: reset/free owned subobjects at +0x10, +0x8, +0x50 and lazily allocate the +0x0 record
void AIProcess::MoveToMiddleLow() {
    SKD_FN(1406f0650);
    // +0x137 is set to 2 before the owned subobjects are released
    HighProcessData* highProcess = this->high;  // src: GUESS (medium)
    this->processLevel = 2;
    if (highProcess) {
        ((void (*)(char* self))HighProcessData_dtor)((char*)highProcess);
        ((void (*)(void* p, unsigned size))operator_delete_sized)(highProcess, 0x478);
        this->high = nullptr;
    }
    MiddleHighProcessData* middleHighProcess = this->middleHigh;  // src: GUESS (medium)
    if (middleHighProcess) {
        MiddleHighProcessData_dtor(middleHighProcess);
        ((void (*)(void* p, unsigned size))operator_delete_sized)(middleHighProcess, 0x338);
        CachedValues* cachedValuesBlock = this->cachedValues;  // src: GUESS (medium)
        this->middleHigh = nullptr;
        if (cachedValuesBlock) {
            CachedValues_dtor((char*)cachedValuesBlock);
            ((void (*)(void* p, unsigned size))operator_delete_sized)(cachedValuesBlock, 0x60);
        }
        this->cachedValues = nullptr;
    }
    // lazily allocate the +0x0 record once; DAT_14369ac98 == 2 means the init guard is done
    if (!this->middleLow) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        int* record = (int*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 4, 0, false);  // src: GUESS (medium)
        if (record) {
            *record = 0;
            this->middleLow = (MiddleLowProcessData*)record;
        } else {
            this->middleLow = nullptr;
        }
    }
}

// sub_1406f0750  name: AIProcess::MoveToLow  // src: FO4_PDB (?MoveToLow@AIProcess@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 11.5)
// sub_1406f0750: releases owned sub-objects at a1+0x10, a1+0x8, a1+0x50, a1+0x0 and clears their slots.
void AIProcess::MoveToLow() {
    SKD_FN(1406f0750);
    HighProcessData* subAt10 = this->high;  // src: GUESS (low)
    this->processLevel = 3;
    if (subAt10) {
        HighProcessData_dtor(subAt10);
        ((SizedFreeFn)operator_delete_sized)(subAt10, 0x478);
        this->high = 0;
    }
    MiddleHighProcessData* subAt8 = this->middleHigh;  // src: GUESS (low)
    if (subAt8) {
        MiddleHighProcessData_dtor(subAt8);
        ((SizedFreeFn)operator_delete_sized)(subAt8, 0x338);
        CachedValues* subAt50 = this->cachedValues;  // src: GUESS (low)
        this->middleHigh = 0;
        if (subAt50) {
            CachedValues_dtor((char*)subAt50);
            ((SizedFreeFn)operator_delete_sized)(subAt50, 0x60);
        }
        this->cachedValues = 0;
    }
    MiddleLowProcessData* rootAt0 = this->middleLow;  // src: GUESS (low)
    if (rootAt0) {
        ((SizedFreeFn)operator_delete_sized)(rootAt0, 4);
        this->middleLow = 0;
    }
}

// sub_1406f2910  name: AIProcess::PerformInstantInteractionAnimationIfQueued  // src: FO4_PDB (order: between 1406f2560 and 1406f3610; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 553, here 483)
// sub_1406f2910: action-data dispatch with lock release and refcount drop (returns handled flag)
unsigned char AIProcess::PerformInstantInteractionAnimationIfQueued(Actor* target /* src: GUESS (medium) */, void* other__p) {
    SKD_FN(1406f2910);
    Opaque_1406f2910_other* other /* src: GUESS (medium) */ = (Opaque_1406f2910_other*)other__p;
    unsigned char handled = 0;  // src: GUESS (high)
    MiddleHighProcessData* dispatcher = this->middleHigh;  // src: GUESS (medium)
    if (dispatcher) {
        Struct_1406f2910_ref* ref = 0;  // src: GUESS (medium)
        // 0x60 request object; sub_1401f3a20 builds it, sub_14078db80 and sub_1406f2770 read it
        struct {
            void* base[5];
            char s28[8];
            char s30[0x28];
            int f58;
            int pad;
        } req;
        static_assert(sizeof(req) == 0x60, "retail size");
        void*(&baseSlots)[5] = req.base;  // src: GUESS (low)
        char(&s28Obj)[8] = req.s28;  // src: GUESS (low)
        char(&s30Obj)[0x28] = req.s30;  // src: GUESS (low)
        int& f58Field = req.f58;  // src: GUESS (low)
        void* guardHandle = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&dispatcher->occupiedFurniture, (char**)&ref);
        ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&guardHandle, (volatile unsigned long*)&this->middleHigh->lock);
        ((Struct_1406f2910_data*)this->middleHigh->subGraphHandles.data)->unk80 = 0;
        unsigned* lockObj = (unsigned*)guardHandle;  // src: GUESS (medium)
        if (lockObj) {
            // release the recursive lock if this thread owns it
            _mm_lfence();
            if (lockObj[0] == GetCurrentThreadId()) {
                if (lockObj[1] == 1) {
                    lockObj[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lockObj + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lockObj + 1));
                }
            }
        }
        Struct_1406f2910_ref* ref2 = ref;  // src: GUESS (medium)
        if (!ref2)
            goto LABEL_14;
        BGSKeyword* formObj = (BGSKeyword*)BGSDefaultObjectManager_GetDefaultObject(0x37);  // src: GUESS (medium)
        ActionInput_ctor(&req, 2, target, formObj, ref2);
        ActionOutput_ctor((Obj*)s28Obj);
        f58Field = 0;
        baseSlots[0] = TESActionData_vftable;
        BSFixedString_assign_b11e0((char**)s28Obj, (char**)other);
        f58Field = 2;
        if (TESActionData_Process((char*)&req)) {
            int flags = target->actorState1.lifeState;  // src: GUESS (medium)
            if ((flags & 0x3c000) >= 0x14000 && (flags & 0x3c000) <= 0x1c000)
                sub_140725e60((char*)this, kFloat_0p2_copy3);
            AIProcess_RemoveQueuedAnimationGetupEvents(this, target);
            handled = 1;
        }
        baseSlots[0] = BGSActionData_vftable;
        BSFixedString_Release(s30Obj);
        BSFixedString_Release(s28Obj);
        ActionInput_dtor_f3900((ActionInput*)&req);
        if (!handled) {
        LABEL_14:
            // unhandled: fall back to stopping the interaction
            Actor_StopInteractingQuick(target, 1);
        }
        if (ref2) {
            // drop the reference taken by sub_14017ebe0; release when the count hits a 0x400 boundary
            long prevCount = _InterlockedExchangeAdd((volatile long*)&ref2->refCount, -1);  // src: GUESS (medium)
            if (((prevCount - 1) & 0x3ff) == 0)
                ((NiRefObject*)&ref2->handleRefObject)->DeleteThis();
        }
    }
    return handled;  // src: GUESS (low)
}

// sub_1406f2b20  name: AIProcess::IsWeaponAnimationChangeNecessary  // src: LE_MAP (order: between 1406f2560 and 1406f3370, callees or strings agree)
// Thread-owned recursive lock guard check at this+8 (+0x1e8); returns bool comparing two cached 16-bit ids.
bool AIProcess::IsWeaponAnimationChangeNecessary(bool skipIdCheck /* src: GUESS (low) */) {
    SKD_FN(1406f2b20);
    bool matched = false;  // src: GUESS (medium)
    MiddleHighProcessData* owner = this->middleHigh;  // src: GUESS (medium)
    if (owner) {
        LockGuard ownerLock;  // src: GUESS (medium)
        ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&ownerLock.lockSlot, (volatile unsigned long*)&owner->lock);
        if (((Struct_MiddleHighProcessData_unk1B8_data*)(((MiddleHighProcessData*)this->middleHigh)->subGraphHandles.data))->unk38) {
            unsigned long long idA = AIProcess_GetEquippedLeftHand((char*)this);  // src: GUESS (low)
            short idA16 = BGSEquipType_GetEquipTypeID((char*)idA);  // src: GUESS (low)
            unsigned long long idB = AIProcess_GetEquippedRightHand((char*)this);  // src: GUESS (low)
            short idB16 = BGSEquipType_GetEquipTypeID((char*)idB);  // src: GUESS (low)
            matched = true;
            if (!skipIdCheck) {
                MiddleHighProcessData* cache = this->middleHigh;  // src: GUESS (low)
                // Cached ids live at owner+0x304 and +0x306; a match on both means no refresh.
                if (idA16 == (short)cache->loadedLeftHandEquipType && idB16 == (short)cache->loadedRightHandEquipType)
                    matched = false;
            }
        }
        return matched;  // src: GUESS (low)
    }
    return matched;  // src: GUESS (low)
}

// sub_1406f2c20  name: AIProcess::RequestLoadAnimationsForWeaponChange  // src: LE_MAP (?RequestLoadAnimationsForWeaponChange@AIProcess@@QAE_NAAVActor@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 3.0)
// sub_1406f2c20: updates or recreates a movie view's render target / state object under a spinlock
bool AIProcess::RequestLoadAnimationsForWeaponChange(Actor* target /* src: GUESS (medium) */, unsigned char renderFlag /* src: GUESS (medium) */) {
    SKD_FN(1406f2c20);
    bool updated = false;  // src: GUESS (medium) return value, set only when target is already live
    if (!this->middleHigh) {
        return updated;  // src: GUESS (low)
    }

    unsigned short w = BGSEquipType_GetEquipTypeID((char*)AIProcess_GetEquippedLeftHand((char*)this));  // src: GUESS (medium) width
    unsigned short h = BGSEquipType_GetEquipTypeID((char*)AIProcess_GetEquippedRightHand((char*)this));  // src: GUESS (medium) height

    LockGuard_1406f2c20 guard((volatile unsigned long*)&((MiddleHighProcessData*)this->middleHigh)->lock);

    MiddleHighProcessData* state = this->middleHigh;  // src: GUESS (medium) view state
    Struct_1406f2c20_renderData* renderData = (Struct_1406f2c20_renderData*)state->subGraphHandles.data;  // src: GUESS (medium) render data block
    int hasLiveTarget = renderData->hasLiveTarget;  // src: GUESS (medium) nonzero when a target is live

    if (hasLiveTarget || renderData->weaponRequest) {
        if (w == state->requestedLeftHandEquipType && h == state->requestedRightHandEquipType) {
            updated = (hasLiveTarget != 0);
            return updated;  // src: GUESS (low)
        }
        Opaque_1406f2c20_oldTarget* oldTarget = (Opaque_1406f2c20_oldTarget*)renderData->weaponRequest;  // src: GUESS (medium) current render target
        if (oldTarget && !hasLiveTarget) {
            AnimationFileManagerSingleton_CancelRequest(g_pAnimationFileManagerSingleton, oldTarget);
            ((Struct_MiddleHighProcessData_unk1B8_data*)(((MiddleHighProcessData*)this->middleHigh)->subGraphHandles.data))->unk40 = nullptr;
            MiddleHighProcessData* view = this->middleHigh;  // src: GUESS (medium) view state
            RefObj* oldRef = (RefObj*)view->weaponAnimationCallback;  // src: GUESS (medium) held reference
            if (oldRef) {
                view->weaponAnimationCallback = nullptr;
                if (_InterlockedExchangeAdd(&oldRef->refCount, -1) == 1) {
                    ((PolymorphicObject*)oldRef)->DeletingDtor(1);
                }
            }
        } else {
            ReturnObjectArrayToPool((char*)&renderData->objectArray, 1);
        }
    }

    RefObj* newRef = (RefObj*)new Helper0x28((char*)this, (void*)target, (char*)((MiddleHighProcessData*)this->middleHigh)->subGraphHandles.data + 0x40);  // src: GUESS (medium) new held reference
    MiddleHighProcessData* view2 = this->middleHigh;  // src: GUESS (medium) view state
    RefObj* prevRef = (RefObj*)view2->weaponAnimationCallback;  // src: GUESS (medium) previously held reference
    if (newRef != prevRef) {
        if (newRef) {
            _InterlockedIncrement(&newRef->refCount);
        }
        view2->weaponAnimationCallback = newRef;
        if (prevRef && _InterlockedExchangeAdd(&prevRef->refCount, -1) == 1) {
            ((PolymorphicObject*)prevRef)->DeletingDtor(1);
        }
    }

    int flags = 2;  // src: GUESS (low) creation flags passed by address
    MiddleHighProcessData* view3 = this->middleHigh;  // src: GUESS (medium) view state
    Struct_1406f2c20_renderData2* renderData2 = (Struct_1406f2c20_renderData2*)view3->subGraphHandles.data;  // src: GUESS (medium) render data block
    renderData2->weaponRequest = RequestWeaponAnimationChange_1f500(target, renderFlag, w, h, &flags, view3->weaponAnimationCallback, view3);

    MiddleHighProcessData* view4 = this->middleHigh;  // src: GUESS (medium) view state
    if (((Struct_1406f2c20_data*)view4->subGraphHandles.data)->weaponRequest) {
        view4->requestedLeftHandEquipType = w;
        ((MiddleHighProcessData*)this->middleHigh)->requestedRightHandEquipType = h;
    } else {
        RefObj* prevRef2 = (RefObj*)view4->weaponAnimationCallback;  // src: GUESS (medium) held reference to release
        if (prevRef2) {
            view4->weaponAnimationCallback = nullptr;
            if (_InterlockedExchangeAdd(&prevRef2->refCount, -1) == 1) {
                ((PolymorphicObject*)prevRef2)->DeletingDtor(1);
            }
        }
        updated = true;
    }

    return updated;  // src: GUESS (low)
}

// sub_1406f2ed0  name: AIProcess::ClearUnusedWeaponAnimationSet  // src: LE_MAP (?ClearUnusedWeaponAnimationSet@AIProcess@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 15.0, gap 6.9)
// Locks the per-object recursive lock, swaps/resets state slots under the lock, then releases.
void AIProcess::ClearUnusedWeaponAnimationSet(bool resetSlots /* src: GUESS (medium) */) {
    SKD_FN(1406f2ed0);
    MiddleHighProcessData* mhData = this->middleHigh;  // src: GUESS (medium)
    if (mhData) {
        LockGuard_1406f2ed0 g;
        ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&g.p, (volatile unsigned long*)&mhData->lock);
        if (((MiddleHighProcessData*)this->middleHigh)->requestedLeftHandEquipType != 0xFFFF) {
            MiddleHighProcessData* mhCur = this->middleHigh;  // src: GUESS (medium)
            TESBoundObject* pkgA = (TESBoundObject*)AIProcess_GetEquippedLeftHand((char*)this);  // src: GUESS (low)
            if (mhCur->requestedLeftHandEquipType == (unsigned short)BGSEquipType_GetEquipTypeID((char*)pkgA) && (mhCur = this->middleHigh,
                                                                                              (unsigned long long)0 == 0 &&
                                                                                                  mhCur->requestedRightHandEquipType == (unsigned short)BGSEquipType_GetEquipTypeID((char*)AIProcess_GetEquippedRightHand((char*)this)))) {
                Struct_1406f2ed0_stateBlock* stateBlock = (Struct_1406f2ed0_stateBlock*)mhCur->subGraphHandles.data;  // src: GUESS (medium)
                int swapA = stateBlock->currentCount;  // src: GUESS (low)
                stateBlock->currentCount = stateBlock->nextCount;
                stateBlock->nextCount = swapA;
                int swapB = stateBlock->currentCapacity;  // src: GUESS (low)
                stateBlock->currentCapacity = stateBlock->nextCapacity;
                stateBlock->nextCapacity = swapB;
                Opaque_1406f2ed0_swapP* swapP = (Opaque_1406f2ed0_swapP*)stateBlock->currentArray;  // src: GUESS (low)
                stateBlock->currentArray = stateBlock->nextArray;
                stateBlock->nextArray = swapP;
                ((MiddleHighProcessData*)this->middleHigh)->loadedLeftHandEquipType = ((MiddleHighProcessData*)this->middleHigh)->requestedLeftHandEquipType;
                ((MiddleHighProcessData*)this->middleHigh)->loadedRightHandEquipType = ((MiddleHighProcessData*)this->middleHigh)->requestedRightHandEquipType;
            } else {
                Struct_1406f2ed0_stateBlock2* stateBlock2 = (Struct_1406f2ed0_stateBlock2*)mhCur->subGraphHandles.data;  // src: GUESS (medium)
                if (stateBlock2->useCount == 0) {
                    Opaque_1406f2ed0_lockedAction* lockedAction = (Opaque_1406f2ed0_lockedAction*)stateBlock2->lockedAction;  // src: GUESS (low)
                    if (lockedAction)
                        AnimationFileManagerSingleton_CancelRequest((char*)(*(void**)&g_pAnimationFileManagerSingleton), lockedAction);
                }
            }
            *(unsigned long long*)&((Struct_MiddleHighProcessData_unk1B8_data*)(((MiddleHighProcessData*)this->middleHigh)->subGraphHandles.data))->unk40 = 0;
            if (resetSlots) {
                MiddleHighProcessData* mhReload = this->middleHigh;  // src: GUESS (medium)
                Struct_1406f2ed0_stateBlock3* stateBlock3 = (Struct_1406f2ed0_stateBlock3*)mhReload->subGraphHandles.data;  // src: GUESS (medium)
                int swapC = stateBlock3->swapC;  // src: GUESS (low)
                stateBlock3->swapC = mhReload->subGraphIdleManagerRootA.size;
                mhReload->subGraphIdleManagerRootA.size = swapC;
                int swapD = stateBlock3->swapD;  // src: GUESS (low)
                stateBlock3->swapD = mhReload->subGraphIdleManagerRootA.capacity;
                mhReload->subGraphIdleManagerRootA.capacity = swapD;
                Opaque_1406f2ed0_swapQ* swapQ = (Opaque_1406f2ed0_swapQ*)stateBlock3->swapQ;  // src: GUESS (low)
                stateBlock3->swapQ = mhReload->subGraphIdleManagerRootA.data;
                mhReload->subGraphIdleManagerRootA.data = swapQ;
                *(float*)&((MiddleHighProcessData*)this->middleHigh)->weaponChangeClearTime = fWeaponChangeClearTime_Animation;
            }
            ReturnObjectArrayToPool((char*)((MiddleHighProcessData*)this->middleHigh)->subGraphHandles.data + 0x48, 1);
            MiddleHighProcessData* mhFinal = this->middleHigh;  // src: GUESS (medium)
            WeaponAnimationLoadedCallback* oldPtr = (WeaponAnimationLoadedCallback*)mhFinal->weaponAnimationCallback;  // src: GUESS (medium) [retyped oldPtr -> WeaponAnimationLoadedCallback: GUESS (confidence: medium), read off the code]
            if (oldPtr) {
                mhFinal->weaponAnimationCallback = 0;
                if (_InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
                    ((void (*)(void*, int))(*(WeaponAnimationLoadedCallback_vtbl**)oldPtr)->__vecDelDtor)(oldPtr, 1);
            }
            *(short*)&((MiddleHighProcessData*)this->middleHigh)->requestedLeftHandEquipType = -1;
            *(short*)&((MiddleHighProcessData*)this->middleHigh)->requestedRightHandEquipType = -1;
        }
    }
}

// sub_1406f30f0  name: AIProcess::HasValidAnimatedHandIndex  // src: GUESS (confidence: low) (checks pointer at self+8 non-null and a short at +0x1FA not 0xFFFF; callers are weapon/magic hand co)
// sub_1406f30f0: true if this->+8 object exists and its word at +0x1FA is not 0xFFFF.
bool AIProcess::HasValidAnimatedHandIndex() {
    SKD_FN(1406f30f0);
    MiddleHighProcessData* obj = this->middleHigh;  // src: GUESS (medium)
    return obj && (short)obj->requestedRightHandEquipType != -1;
}

// sub_1406f3110  name: AIProcess::QueueAnimationAction  // src: GUESS (confidence: high) (Appends a default object action number to queuedAnimationActions of the high process)
// sub_1406f3110: insert *a2 into small-array slot at this->[0x10]+0x400 (grow via sub_140ce0a20)
void AIProcess::QueueAnimationAction(unsigned* srcValue /* src: GUESS (high) */) {
    SKD_FN(1406f3110);
    try {
        HighProcessData* subBlock = this->high;  // src: GUESS (medium) (pointer at this+0x10)
        if (subBlock) {
            Struct_1406f3110_arr* arr = (Struct_1406f3110_arr*)&subBlock->queuedAnimationActions;  // src: GUESS (medium) (small array at +0x400)
            Functor allocator(((unsigned*)arr));  // src: GUESS (low)
            // arr[0] low 31 bits = capacity, high bit = storage is heap
            unsigned index = BSTArrayBase_AddUninitialized((unsigned*)arr + 4, (IAllocatorFunctor*)&allocator, *(unsigned*)arr & 0x7FFFFFFFu, 4);  // src: GUESS (low)
            if (index != 0xFFFFFFFFu) {
                unsigned* data;  // src: GUESS (medium) (inline vs heap storage)
                if ((*(unsigned*)arr & 0x80000000u) == 0)
                    data = (unsigned int*)arr->entries;
                else
                    data = (unsigned int*)&arr->entries;
                data[index] = *srcValue;
            }
        }
    } catch (...) {
        throw;
    }
}

// sub_1406f3610  name: AIProcess::ComputeCanInitiateDialogueWithNPC  // src: FO4_PDB (AIProcess::ComputeCanInitiateDialogueWithNPC, grow rv6 G1)
// sub_1406f3610 -- eligibility predicate (this, a, b, flag): requires this+0x10, a != b, b != player singleton,
// both have bit 13 of +0x204, a not busy (sub_140674970), player not (sub_140756930), a's +0xc8&0x3c000 != 0x1c000,
// b->vtbl[0x380]() non-null, sub_140686660(b, (TESObjectREFR*)a), squared distance from the player <= DAT_14209ea80^2, b's
// process object (+0xf8) with +0x10 set, state word zero, +0x454 clear, b not busy, child +0x20 passes
// sub_14049c4d0; finally either flag is off / feature byte is zero, or sub_1406a2520(a, b, 3) > 0.
bool AIProcess::ComputeCanInitiateDialogueWithNPC(Actor* observer /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */, char requireDetection /* src: GUESS (low) */) {
    SKD_FN(1406f3610);
    bool eligible = false;  // src: GUESS (medium)
    if (this->high == nullptr) return false;
    if (((char*)target) == ((char*)observer) || ((char*)target) == (g_pPlayer)) return false;
    if (((observer->boolFlags >> 0xd) & 1) == 0) return false;
    if (((target->boolFlags >> 0xd) & 1) == 0) return false;
    if (observer->ShouldSkipFallOutBehavior(1) != 0) return false;
    if (PlayerCharacter_IsImportantConversationRunning((g_pPlayer)) != 0) return false;
    if ((observer->actorState1.lifeState & 0x3c000) == 0x1c000) return false;
    if (target->Get3D2() == 0) return false;
    if (target->ShouldTalkTo(observer) == 0) return false;
    float detectRadius = fDistancetoPlayerforConversations;  // src: GUESS (low) (squared against player distance)
    if (((float (*)(void*, TESObjectREFR*, int, int))TESObjectREFR_GetDistanceSqFromReference)((g_pPlayer), target, 0, 0) > detectRadius * detectRadius) return false;
    // target's AI process; no process means nothing to evaluate
    AIProcess* process = (AIProcess*)((*(char**)&target->currentProcess));  // src: GUESS (medium)
    if (process == 0) return false;
    if (process->high == nullptr) return false;
    char probeBuf[8];  // src: GUESS (low) (scratch buffer for sub_140726eb0)
    if (*process->GetCommandingActor((unsigned*)probeBuf) != 0) return false;
    if (process->high != nullptr && ((HighProcessData*)(*(char**)&process->high))->greetingPlayer != 0) return false;
    if (target->ShouldSkipFallOutBehavior(1) != 0) return false;
    if (process->currentPackage.package != nullptr && TESPackage_IsInterruptPackage(process->currentPackage.package) != 0) return false;
    if (requireDetection == 0 || ProcessLists_pInstance[1] == 0) {
        eligible = true;
    } else {
        eligible = 0 < (int)observer->Actor::RequestDetectionLevel(target, 3);  // src: GUESS (low)
    }
    return eligible;  // src: GUESS (low)
}

// sub_1406f37c0  name: AIProcess::ComputeCanRespondToDialogueFromNPC  // src: FO4_PDB (order: between 1406f3610 and 1406f3cc0; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 117, here 117)
// sub_1406f37c0: guarded check on a1 (+0x10/+0x20 fields, callouts) returning bool
bool AIProcess::ComputeCanRespondToDialogueFromNPC(Actor* checkArg /* src: GUESS (low) */) {
    SKD_FN(1406f37c0);
    bool result = false;
    if (this->high) {
        alignas(8) char outHandle[4];  // sub_140726eb0 callee stores a dword handle
        if (!*(int*)this->GetCommandingActor((unsigned*)outHandle)) {
            HighProcessData* highPtr = this->high;  // src: GUESS (medium) kept as raw value for offset read
            if ((!highPtr || !highPtr->greetingPlayer) && !checkArg->ShouldSkipFallOutBehavior(1)) {
                TESPackage* packagePtr = (TESPackage*)(*(long long*)&this->currentPackage.package);  // src: GUESS (medium) raw package pointer
                if (!packagePtr || !packagePtr->IsInterruptPackage())
                    return true;
            }
        }
    }
    return result;
}

// sub_1406f3cc0  name: AIProcess::IsActorInsideAmbushArea  // src: FO4_PDB (AIProcess::IsActorInsideAmbushArea, Diaphora partial match (Local affinity, ratio 0.899), agrees with candidate rank 1)
// sub_1406f3cc0: if self->+0x10 set, get helper object and invoke its vfunc +0x1e0 with (a3, a2, 0, -1.0f, false).
bool AIProcess::IsActorInsideAmbushArea(Actor* apActor /* name src: FO4_PDB */, Actor* apTarget /* name src: FO4_PDB */) {
    SKD_FN(1406f3cc0);
    bool result = false;  // src: GUESS (medium)
    if (this->high) {
        TESPackage* package = this->GetPackageThatIsRunning();  // src: GUESS (medium)
        if (package) {
            // vtbl slot 03C: IsActorAtSecondLocation(actor, target, false, -1.0f, false)
            bool ok = package->IsActorAtSecondLocation(apTarget, apActor, false, -1.0f, false);  // src: GUESS (medium)
            if (ok)
                result = true;
        }
    }
    return result;
}

// sub_1406f3d30  name: AIProcess::CheckIfThereSomeoneTalkWith  // src: FO4_PDB (order: between 1406f3cc0 and 1406f47b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 262, here 309)
char AIProcess::CheckIfThereSomeoneTalkWith(unsigned int* actorRef /* src: GUESS (low) */) {
    SKD_FN(1406f3d30);
    if (this->high) {
        TESPackage* cachedTarget = this->GetPackageThatIsRunning();  // src: GUESS (low)
        Struct_1406f3d30_tempObj* tempObj = 0;  // src: GUESS (low) ref-counted temp filled by sub_14017ebe0
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (char**)&tempObj);
        if (cachedTarget) {
            if (!cachedTarget->IsInterruptPackage() && !((unsigned char (*)(long long param_1, unsigned int param_2))Actor_ShouldSkipFallOutBehavior)((long long)actorRef, 1) && !((Actor*)actorRef)->IsInCombat()) {
                HighProcessData* high = this->high;
                if (!(0.0f < high->checkToTalkTimer) && high->randomEventID == -1 && (actorRef[0x81] & 0x10) == 0 && !((Actor*)actorRef)->GetCurrentScene()) {  // src: GUESS (confidence: medium) (read off the code: vcall Actor)
                    unsigned int* actorCopy = actorRef;  // src: GUESS (low) passed by address to the probe
                    unsigned int count = ((ProcessLists*)ProcessLists_pInstance)->highActorHandles.size;  // src: GUESS (medium) list size
                    if (count) {
                        int* begin = ((int*)((ProcessLists*)ProcessLists_pInstance)->highActorHandles.data);  // src: GUESS (medium) list start
                        int* end = begin + count;  // src: GUESS (medium) list end
                        for (; begin != end; ++begin) {
                            int formId = *begin;  // src: GUESS (low)
                            if (RandomDialogueFunctor_call(&actorCopy, &formId) != 1)
                                break;
                        }
                    }
                }
            }
        }
        if (tempObj) {
            NiRefObject* tempBase = (NiRefObject*)&tempObj->handleRefObject;  // src: GUESS (low) embedded object at +0x20
            long rc = _InterlockedExchangeAdd((volatile long*)&tempObj->refCount, -1) - 1;
            if ((rc & 0x3FF) == 0)
                tempBase->DeleteThis();
        }
    }
    return 0;
}

// sub_1406f3e70  name: AIProcess::ClearGreetingInfoData  // src: LE_MAP (?ClearGreetingInfoData@AIProcess@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 10.4)
u64* AIProcess::ClearGreetingInfoData() {
    SKD_FN(1406f3e70);
    HighProcessData* high = this->high;  // src: GUESS (medium) high-level process data pointer
    if (high) {
        volatile long* refHolder = (volatile long*)high->greetTopic;  // src: GUESS (low) ref-counted object at +0x360
        if (refHolder) {
            high->greetTopic = nullptr;
            if (_InterlockedExchangeAdd(refHolder, -1) == 1) {
                DialogueItem_dtor((char*)refHolder);
                ((void (*)(void* block, unsigned int size))operator_delete_sized)((void*)refHolder, 0x48);  // retail frees (p, size); this was ((void (*)(void* block, unsigned int size))sub_1415a743c)() with no arguments
            }
        }
        // re-read this->high: the calls above may have changed it
        // voiceSubtitle sits at +0x218 and is passed to the callee by address
        return BSFixedString_write((u64*)&this->high->voiceSubtitle, 0);
    }
    return (u64*)high;
}

// sub_1406f3ef0  name: AIProcess::SetupNewPackage  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::SetupNewPackage: resets the state of the procedures in the middle-high and high data; called before a new package starts)
// sub_1406f3ef0 -- reset a camera/controller (param_1): clear state on its target (+8) and
//   data (+0x10) objects and run the per-channel reset calls.
void AIProcess::SetupNewPackage() {
    SKD_FN(1406f3ef0);
    this->itemBeingUsed = 0;
    MiddleHighProcessData* middleHighAddr = this->middleHigh;  // src: GUESS (medium) raw pointer kept as integer for offset math
    if (middleHighAddr != 0) {
        *(unsigned short*)&middleHighAddr->animActionSuccess = 2;
        HighProcessData* highAddr = this->high;  // src: GUESS (medium) raw pointer kept as integer for offset math
        if (highAddr != 0) highAddr->activateAnim = 0;
        AIProcess_SetCurrentActionComplete(this, 0);
        AIProcess_SetTargetActivated((long long)this, 0);
        AIProcess_SetPackageIdleDone(this, 0);
        AIProcess_SetPackageDoneOnce(this, 0);
        unsigned int resetValue = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) value passed by address to reset helper
        AIProcess_SetFollowTarget((long long)this, &resetValue);
        AIProcess_SetEscortingPlayer((long long)this, 0);
        AIProcess_ClearTarget((long long)this);
        AIProcess_ClearAcquireList(this);
        MiddleHighUtil_ClearReservation((long long)this, (long long)this->middleHigh);
        *(unsigned long long*)&this->middleHigh->currentIdle = 0;
    }
    HighProcessData* highData = this->high;  // src: GUESS (medium) raw pointer kept as integer for offset math
    if (highData != 0) {
        highData->stop = 0;
        *(unsigned short*)&highData->procedureUseCount = 0;
        ((Struct_AIProcess_high*)highData)->unk44A = 0xffff;
        ((Struct_AIProcess_high*)highData)->unk44C = 0;
        *(unsigned int*)&highData->packageTimeLimit = 0;
        *(unsigned int*)&highData->actionDelayTimer = 0;
        highData->unequippedArmorToSwim = 0;
        ((Struct_AIProcess_high*)highData)->unk2CC = 0;
        highData->detectAlert = 0;
        highData->fistsDrawn = 0;
        highData->procedureDoesEquip = 0;
    }
}

// sub_1406f4510  name: AIProcess::GetHeadTrackChangeTimer  // src: FO4_PDB (order: between 1406f3cc0 and 1406f47b0; same size, bytes alike, no other candidate close; FO4 size 27, here 27)
// sub_1406f4510 -- return *(float*)(this->+0x10 + 0x160), or 1.0 when null.
float AIProcess::GetHeadTrackChangeTimer() {
    SKD_FN(1406f4510);
    HighProcessData* high = this->high;
    return high ? high->headTrackTargetTimer : *(float*)kFloat_1_copy10;
}

// sub_1406f4560  name: AIProcess::GetComponentScalar  // src: GUESS (confidence: low) (thin getter; loads pointer at this+0x10, returns float at +0xdc, else 0)
// sub_1406f4560 -- return *(float*)(this->+0x10 + 0xdc), or 0.
float AIProcess::GetComponentScalar() {
    SKD_FN(1406f4560);
    HighProcessData* component = this->high;  // src: GUESS (low)
    return component ? component->activationHeight : 0.0f;
}

// sub_1406f4720  name: AIProcess::CleanUpGreetingInfo  // src: FO4_PDB (?CleanUpGreetingInfo@AIProcess@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
HighProcessData* AIProcess::CleanUpGreetingInfo() {
    SKD_FN(1406f4720);
    HighProcessData* high = this->high;
    if (high) {
        volatile long* refObject = (volatile long*)high->greetTopic;  // src: GUESS (medium)
        if (refObject) {
            high->greetTopic = 0;
            if (_InterlockedExchangeAdd(refObject, -1) == 1) {
                DialogueItem_dtor((char*)refObject);
                ((void (*)(void* block, unsigned int size))operator_delete_sized)((void*)refObject, 0x48);
            }
        }
        ((HighProcessData*)this->high)->refHandle = 0;
        ((HighProcessData*)this->high)->unequippedArmorToSwim = 0;
        high = this->high;
        high->greetingPlayer = 0;
    }
    return high;
}

// sub_1406f47b0  name: AIProcess::QueueDeathDialogue  // src: LE_MAP (?QueueDeathDialogue@AIProcess@@QAEXPAVActor@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1406f47b0: if this->+0x10 is set, a2 is set, and its +0x46b flag is clear, run sub_1406f4820 and set the flag.
HighProcessData* AIProcess::QueueDeathDialogue(Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(1406f47b0);
    HighProcessData* high = this->high;  // src: GUESS (medium) (high-process data block read from this)
    if (high && apActor && !high->deathDialogue) {
        // 0x46b on the high-process data marks that this one-shot already ran
        this->QueueDialogueToSay(apActor, 3, 0x21, nullptr);
        high = this->high;
        high->deathDialogue = 1;
    }
    return high;
}

// sub_1406f4be0  name: AIProcess::GetGreetingInfo  // src: GUESS (confidence: medium) (Returns the counted DialogueItem greetTopic of the high process; callers read the response being spoken)
// sub_1406f4be0: *a2 = a1->+0x10->+0x360 (counted pointer, refcount at +0 incremented for the stored copy); a temp
// reference taken on the way is released again. Returns a2.
volatile long** AIProcess::GetGreetingInfo(volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(1406f4be0);
    HighProcessData* highData = this->high;  // src: GUESS (medium)
    volatile long* refPtr = 0;  // src: GUESS (medium)
    bool hasTempRef = false;  // src: GUESS (medium)
    if (highData) {
        refPtr = *(volatile long**)&highData->greetTopic;
        if (refPtr) _InterlockedIncrement(refPtr);
        hasTempRef = true;
    }
    *outRef = refPtr;
    if (refPtr) _InterlockedIncrement(refPtr);
    if (hasTempRef && refPtr) {
        if (_InterlockedExchangeAdd(refPtr, -1) == 1) {
            DialogueItem_dtor((char*)refPtr);
            ((void (*)(char* p, unsigned int size))operator_delete_sized)((char*)refPtr, 0x48);
        }
    }
    return outRef;  // src: GUESS (low)
}

namespace {

void ReleaseAvoidArea(Struct_1407a9f20* area) {
    if (area && _InterlockedDecrement((volatile long*)&area->refCount) == 0) {
        BSTArray_dtor_6cf60((long long*)area);
        operator_delete_sized(area, sizeof(*area));
    }
}

__forceinline void Release(MoveParams* parameters) {
    if (parameters) refs::Release((refs::CountedObject*)parameters);
}

// Sends a spectator who stands inside the event's circle back out of it, on a way that avoids the fighters, and turned towards the event.
// At most one try every one and a half seconds.
void StepBackFromEvent(Actor* actor, SpectatorPackage* package, clib::NiPoint3& eventCenter, float distanceSquared) {
    const unsigned now = appTimer;
    if (now <= (unsigned)package->lastPathRequestTime + 1500u) return;
    package->lastPathRequestTime = now;
    if (sub_14069c160(actor)) ReturnFalse_9fa40((char*)actor, 0);
    const float eventRadius = SpectatorPackage_GetEventRadius((char*)package);
    const unsigned kRunning = 1 << 7;
    ActorState_DoSetMoveMode(actor, kRunning);
    const bool insideCircle = distanceSquared < eventRadius * eventRadius;
    if (!insideCircle) return;

    ReqPtr request((char*)new ReqObj());
    PathingRequestFlee* const path = (PathingRequestFlee*)request.p;
    {
        T here;
        BSPathingLocation_assign((Rec*)&path->start.location, (const Rec*)Pathing_MakePathingLocation_d71a0(Pathing_pInstance, &here, actor));
        BSPathingLocation_dtor_b6ab0(&here);
    }
    const unsigned kCantOpenDoors = 1 << 20;  // src: COMMONLIB (RACE_DATA::Flag)
    const unsigned kMayOpenDoors = 1 << 2, kBit3 = 1 << 3;  // src: GUESS (low)
    path->actorAttributes.data = (path->actorAttributes.data & ~kMayOpenDoors) | kBit3 | (actor->race->data.flags & kCantOpenDoors ? 0 : kMayOpenDoors);
    path->goal.goalRadius = 64.0f;

    Struct_1407a9f20* const fighters = (Struct_1407a9f20*)package->CreateAvoidNodeArray();
    if (fighters) _InterlockedIncrement((volatile long*)&fighters->refCount);
    Struct_1407a9f20* const oldArea = (Struct_1407a9f20*)path->restrictions.avoidNodeArray;
    if (oldArea != fighters) {
        if (fighters) _InterlockedIncrement((volatile long*)&fighters->refCount);
        path->restrictions.avoidNodeArray = fighters;
        ReleaseAvoidArea(oldArea);
    }
    ReleaseAvoidArea(fighters);

    path->minFleeDistance = eventRadius + 128.0f;
    path->start.tangent = actor->GetHeading(0);
    path->start.location.clientData = 1;
    const float kRadiansPerDegree = 0.017453292f;
    BSPathingGoal_SetPointToFace((char*)&path->goal, (char*)&eventCenter, fDefaultAngleTolerance * kRadiansPerDegree, true);
    path->goal.location.flags |= 2;

    MoveParamsPtr parameters;
    actor->MakeMovementParametersRun((Opaque_1406a6750_outParams__p*)&parameters.p);
    MoveParams*& used = (MoveParams*&)path->defaultParameters;
    MoveParams* const oldParameters = used;
    if (parameters.p != oldParameters) {
        if (parameters.p) _InterlockedIncrement(&parameters.p->refCount);
        used = parameters.p;
        Release(oldParameters);
    }
    BSPathingRequest_SetActorAvoidanceParametersAllActors((char*)path);
    Actor_SetPathfindingFlee(actor, &request.p);
}

}  // namespace

// sub_1406f4d10  name: AIProcess::ProcessObserveCombat  // src: LE_MAP (?ProcessObserveCombat@AIProcess@@QAEXPAVActor@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Somebody watches a fight: they look at it, comment on it and keep their distance. They stop when it is over or twice the setting's distance away.
// locals: src: GUESS (confidence: high) (named from their use)
void AIProcess::ProcessObserveCombat(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1406f4d10);
    if (!this->high) return;
    const unsigned char kSpectator = 0x18;
    SpectatorPackage* const package = (SpectatorPackage*)this->GetPackageThatIsRunning();
    if (!package || package->packData.packType != kSpectator) return;
    if (SpectatorPackage_IsComplete((char*)package)) {
        actor->EndInterruptPackage(0);
        return;
    }

    clib::NiPoint3 eventCenter;
    SpectatorPackage_GetEventCenter((char*)package, (char*)&eventCenter);
    const float distanceSquared = TESObjectREFR_GetDistanceSqFromPoint((char*)actor, (char*)&eventCenter);
    package->Update(actor);
    const bool underWay = actor->IsPathing();
    package->LookAtCombatants(actor, 1);
    package->MakeCombatComment(actor, 1);
    if (!underWay) StepBackFromEvent(actor, package, eventCenter, distanceSquared);

    if (distanceSquared >= fAISpectatorShutdownDistance * fAISpectatorShutdownDistance * 4.0f) actor->EndInterruptPackage(0);
}

// sub_1406f51c0  name: AIProcess::GetHighProcessUnk368  // src: GUESS (confidence: low) (reads self->high, returns high->unk368 or 0 when null; field meaning unknown)
// sub_1406f51c0 -- return u32 at (this->+0x10)+0x368, or 0.
unsigned AIProcess::GetHighProcessUnk368() {
    SKD_FN(1406f51c0);
    HighProcessData* high = this->high;
    return high ? high->expressionOverride : 0;
}

// sub_140727a40  name: AIProcess::ClearLastHitData  // src: LE_MAP (?ClearLastHitData@AIProcess@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void AIProcess::ClearLastHitData() {
    SKD_FN(140727a40);
    if (this->middleHigh == nullptr) return;
    HitData* existing = (HitData*)(*(void**)&this->middleHigh->lastHitData);  // src: GUESS (medium)
    if (existing == 0) {
        Obj90* created = new Obj90();  // src: GUESS (medium)
        *(void**)&this->middleHigh->lastHitData = created;
        return;
    }
    HitData_ClearData(existing);
}

// sub_140727bf0  name: AIProcess::GetReactedToDeadBody  // src: FO4_PDB (order: between 140727ae0 and 140728620; position, no other candidate close, 1 direct neighbour paired; FO4 size 93, here 116)
bool AIProcess::GetReactedToDeadBody(int* key /* src: GUESS (medium) */) {
    SKD_FN(140727bf0);
    MiddleHighProcessData* list = this->middleHigh;  // src: GUESS (low)
    if (list) {
        u64 index = 0;  // src: GUESS (medium)
        int matchIndex = -1;  // src: GUESS (medium)
        unsigned nextIndex;  // src: GUESS (medium)
        // Scan the int array at list+0x88 (count at list+0x98); a match sets matchIndex and is reported on the next pass.
        if (list->deadDetectList.size != 0) {
            do {
                if (matchIndex != -1) return true;
                nextIndex = (unsigned)index + 1;
                matchIndex = index;
                if (((int*)list->deadDetectList.data)[index] != *key) matchIndex = -1;
                index = nextIndex;
            } while (nextIndex < ((Struct_140727bf0_list*)list)->deadDetectCount);
            if (matchIndex != -1) return true;
        }
    }
    return false;
}

// sub_140726820  name: AIProcess::ClearCurrentDataforProcess  // src: FO4_PDB (order: between 140725330 and 140727420; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1653, here 1204)
long long* AIProcess::ClearCurrentDataforProcess(Actor* actor, long long, long long) {
    SKD_FN(140726820);
    Actor* self = (Actor*)this;
    AIProcess* process = reinterpret_cast<AIProcess*>(self);
    if (process->middleHigh)
        ResetHigherProcess(process, actor);
    else
        ResetLowProcess(process);
    return nullptr;  // retail returns nothing
}

// sub_140724330  name: AIProcess::GetUpFromKnock  // src: LE_MAP (?GetUpFromKnock@AIProcess@@QAEXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void AIProcess::GetUpFromKnock(Actor* obj /* src: GUESS (low) */) {
    SKD_FN(140724330);
    PackageProcedureContext* ctx /* src: GUESS (low) */ = (PackageProcedureContext*)this;
    unsigned char scratch[24];  // src: GUESS (medium) only scratch[0] is used as an out-byte
    scratch[0] = 0;
    IAnimationGraphManagerHolder_HasRagdoll(&static_cast<IAnimationGraphManagerHolder&>(*obj), scratch);
    DoGetUp(obj, scratch[0]);
}

// sub_140732c80  name: AIProcess::InitiateCombatInterruptOverridePackage_MiddleHigh  // src: LE_MAP (?InitiateCombatInterruptOverridePackage_MiddleHigh@AIProcess@@AAEXAAVActor@@AAVTESPackage@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void AIProcess::InitiateCombatInterruptOverridePackage_MiddleHigh(Actor* actor /* src: GUESS (high) */, TESPackage* package /* src: GUESS (high) */, TESObjectREFR* targetRef /* src: GUESS (medium) */) {
    SKD_FN(140732c80);
    if (TESPackage_QInterruptOverrideType(package) != 4) TESPackage_SetInterruptOverrideType(package, 4);
    actor->boolFlags &= 0xfffffffe;
    actor->EndInterruptPackage(0);
    TESPackage_InitializeChosenPackage(package, actor);
    AIProcess_SetCurrentPackage(this, package, actor);
    // package type 0x12 with a live current process gets a follow-up update
    if ((package->packData.packType) == 0x12 && actor->currentProcess != nullptr) {
        Struct_140732c80_procSub* procSub = (Struct_140732c80_procSub*)(F_(char*, (*(char**)&actor->currentProcess), 0x28));  // src: GUESS (low)
        if (procSub) {
            unsigned handle;  // src: GUESS (medium) ref handle from CreateRefHandle or default
            if (targetRef == 0 || (targetRef->_refCount & 0x3ff) == 0) {
                handle = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
            } else {
                CreateRefHandle(&handle, targetRef);
            }
            unsigned handleCopy = handle;  // src: GUESS (medium) value passed by pointer below
            BGSPackageDataList_RemapInterruptData(&procSub->packageDataList, 4, 4, &handleCopy);
        }
    }
}
