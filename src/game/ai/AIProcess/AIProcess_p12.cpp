// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 12: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/Struct_1406e8240.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/TESPackage.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stdint.h>
#include "skd_ints.h"
#include "task_msg_ref28_spin_guard.h"
#include "types/Struct_1407311a0.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/TESWorldSpace.h"
#include "types/CachedValues.h"
#include "types/TESForm.h"
#include "types/Struct_1406eb1a0.h"
#include "types/BGSEquipSlot.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectCELL.h"
#include "types/InventoryChanges.h"
#include "types/Struct_1406eb9f0.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
#include "polymorphic_object.h"
#include "types/PackageLocation.h"
#include "types/GuardActorPackageData.h"
#include <emmintrin.h>
#include <xmmintrin.h>
#include "types/HighProcessData.h"
#include "types/MiddleHighProcessData.h"
#include "types/Struct_1406f13b0.h"
#include "types/BGSKeyword.h"
#include "types/NiNode.h"
#include "types/BSAudioManager.h"
#include "types/Struct_1404231a0.h"
#include "types/Struct_1406fc830.h"
#include "types/bhkCharacterController.h"
#include "types/BGSAttackData.h"
#include <windows.h>
#include "types/InventoryEntryData.h"
#include "types/MuzzleFlashEntry.h"
#include "types/Struct_1406fe110.h"
#include <math.h>
#include "types/BSHandleRefObject.h"
#include "types/SpellItem.h"
#include "types/MagicItem.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpCollisionInput.h"
#include "types/BSFadeNode.h"
#include "types/hkpWorld.h"
#include "types/bhkWorld.h"
#include "types/ahkpWorld.h"
#include "types/Struct_1411b6ab0.h"

namespace {
// Struct_1406f31a0_g_BGSDefaultObjectManager_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406f31a0_g_BGSDefaultObjectManager_h {
    unsigned char _pad_0[0x20];
    unsigned char objects[0x8];           // 20  src: GUESS (low) (field of BGSDefaultObjectManager)
};
}

namespace {
// Struct_relRef_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relRef_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
};
}

namespace {
// Struct_Assign_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Assign_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
};
}

namespace {
// Struct_1406eee60_a2: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1406eee60_a2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1406f6bd0_owner: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1406f6bd0_owner {
    unsigned char _pad_0[0x2FC];
    unsigned int soundId;                // 2FC  src: GUESS (medium)
    unsigned char assumeSuccess;               // 300  src: GUESS (low)
    unsigned char _pad_301[0x3];
    unsigned int soundState;                // 304  src: GUESS (low)
};
}

namespace {
// Struct_TESNPC_faceNPC: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TESNPC_faceNPC {
    unsigned char _pad_0[0x130];
    void* unk130;                       // 130
};
}
// sub_1406e66a0 -- constructor: zero fields, construct sub-objects at +0x18, +0xa0, +0xb0, list head at +0xb8
namespace {
// Struct_1406e66a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e66a0_self {
    long long middleLow;                    // 00  src: GUESS (low) (field of AIProcess)
    long long middleHigh;                    // 08  src: GUESS (low) (field of AIProcess)
    long long high;                    // 10  src: GUESS (low) (field of AIProcess)
    unsigned char _pad_18[0x30];
    unsigned int hourLastProcessed;                 // 48  src: GUESS (low) (field of AIProcess)
    unsigned int dateLastProcessed;                 // 4C  src: GUESS (low) (field of AIProcess)
    long long cachedValues;                    // 50  src: GUESS (low) (field of AIProcess)
    unsigned int numberItemsActivate;                 // 58  src: GUESS (low) (field of AIProcess)
    unsigned char _pad_5C[0x4];
    long long objects;                    // 60  src: GUESS (low) (field of AIProcess)
    long long unk68;                    // 68
    long long genericLocations;                    // 70  src: GUESS (low) (field of AIProcess)
    long long unk78;                    // 78
    long long acquireObject;                    // 80  src: GUESS (low) (field of AIProcess)
    long long savedAcquireObject;                    // 88  src: GUESS (low) (field of AIProcess)
    long long essentialDownTimer;                    // 90  src: GUESS (low) (field of AIProcess)
    unsigned int trackedDamage;                 // 98  src: GUESS (low) (field of AIProcess)
    unsigned char _pad_9C[0x1C];
    long long listHead;                    // B8  src: GUESS (low)
    long long listTail;                    // C0  src: GUESS (low)
    long long unkC8;                    // C8
    long long unkD0;                    // D0
    long long unkD8;                    // D8
    long long unkE0;                    // E0
    unsigned int unkE8;                 // E8
    unsigned char _pad_EC[0x4];
    long long equippedObjects;                    // F0  src: GUESS (low) (field of AIProcess)
    long long unkF8;                    // F8
    long long itemBeingUsed;                   // 100  src: GUESS (low) (field of AIProcess)
    long long combatDelayTimer;                   // 108  src: GUESS (low) (field of AIProcess)
    long long followTarget;                   // 110  src: GUESS (low) (field of AIProcess)
    long long arrestTarget;                   // 118  src: GUESS (low) (field of AIProcess)
    long long targetFormList;                   // 120  src: GUESS (low) (field of AIProcess)
    long long topicToSay;                   // 128  src: GUESS (low) (field of AIProcess)
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x2];
    unsigned char lowProcessFlags[0x4];          // 136  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of AIProcess)
    unsigned short endAlarmOnActor;              // 13A  src: GUESS (low) (field of AIProcess)
    unsigned char _pad_13C[0x4];
};
static_assert(sizeof(Struct_1406e66a0_self) == 0x140, "Struct_1406e66a0_self layout");
}
extern "C" char* sub_1406e01a0(void* p);
extern "C" char* BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void ActorPackage_NullOut(void* p);  // 1406e0300
#define EH(x) try { x; } catch (...) { throw; }
struct Actor;
namespace {
// Struct_1406e8240_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e8240_self {
    void* unk00;                        // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char _pad_18[0x8];
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_1406e8240_self) == 0x28, "Struct_1406e8240_self layout");
}
extern "C" void* DAT_1421a05d0;
extern "C" float Calendar_GetHour(void*);  // 140645fe0
extern "C" bool AIProcess_CheckforNewPackage_High(void*, Actor*, char);  // 14070d050
extern "C" bool AIProcess_CheckforNewPackage_MiddleHigh(void*, Actor*, char);  // 14072ef10
extern "C" char AIProcess_CheckforNewPackage_Priv(long long*, Actor*, unsigned char);  // 1406ece20
extern "C" void ActorPackage_InitFromPackage(void*, TESPackage*, TESObjectREFR*, Actor*);  // 1406e0420
extern "C" void ExtraDataList_RemovePackageStartLocation(void*);  // 14016e950
extern "C" void AIProcess_SetSandboxLocation(void* a, void* b);  // 1406f2230
extern "C" void AIProcess_ProcessFollow_High(AIProcess* aiRunner, Actor* subject, bool useFallback, int forcedMode, bool preferRun);  // 140707c70
// Opaque_1406eff50_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406eff50_arg;
// Opaque_1406ea070_curFirst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406ea070_curFirst;
namespace {
// Struct_1406ea070_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ea070_listHead {
    void* firstNode;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ea070_listHead) == 0x10, "Struct_1406ea070_listHead layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void ClearIntrusiveListNodes(void*, long long, Opaque_1406eff50_arg*);
#define EHCALL(x) try { x; } catch (...) { throw; }
namespace {
// Struct_1406ea1f0_item2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ea1f0_item2 {
    unsigned char _pad_0[0x14];
    int formId;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ea1f0_item2) == 0x18, "Struct_1406ea1f0_item2 layout");
}
struct LN {
    void* item;
    LN* next;
};
extern "C" void LinkedList_ClearNodes(char* self);  // 14017b860
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
// 1415a743c
namespace {

__forceinline void ReleaseRef(char* p) {
    char* rcObj = p + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
        ((NiRefObject*)rcObj)->DeleteThis();
    }
}

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            ReleaseRef(p);
        }
    }
};

struct RefGuardNoCheck {
    char* p;
    __forceinline RefGuardNoCheck() : p(nullptr) {}
    __forceinline ~RefGuardNoCheck() {
        ReleaseRef(p);
    }
};

}
struct TESObjectREFR;
struct Opaque_1406ea540_freed;
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);  // 14017e640
extern "C" int DAT_14219e55c;
namespace {
struct D72 {
  void* p;
  ~D72() { ((void (*)(void*, void*, Opaque_1406eff50_arg*))ClearIntrusiveListNodes)(p, 0, 0); }
};
}
typedef unsigned long long Q;
struct TESObjectCELL;
struct TESWorldSpace;
extern "C" int Actor_GetCurrentProcessType(Actor*);  // 140675520
extern "C" unsigned char Actor_Dismount(Actor*, unsigned int);  // 1406d3660
extern "C" unsigned int Actor_WarpTo(Actor*, void*, float, float, TESObjectCELL*, TESWorldSpace*, char);  // 140677370
namespace {
// Struct_1406eb1a0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406eb1a0_dst {
    void* form;                        // 00  src: GUESS (medium)
    void* equipSlot;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406eb1a0_dst) == 0x10, "Struct_1406eb1a0_dst layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int size, unsigned int elemSize);  // 140ce0a20
extern "C" void* BGSEquipSlot_GetLeftHandSlot(void);  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot(void);  // 14038fa40
// 14038fa40
namespace { struct HeapFunctor19 { void* vt; void* arr; }; }
extern "C" bool BGSEquipSlot_CheckForSlotConflict(void*, void*);  // 14038f910
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);  // 140ce0980
namespace {
struct Pair { void* key; void* val; };
struct Self {
    char pad[0xa0];
    Pair* data;          // +0xa0
    unsigned pad2;
    unsigned cap;        // +0xa8 (unused)
    unsigned size;       // +0xb0
    char pad3[0xf0 - 0xb4];
    void* slotF0;
    void* slotF8;
};
__forceinline bool match(const Pair& e, void* key, void* typeForm) {
    return e.key == key && (!typeForm || BGSEquipSlot_CheckForSlotConflict(e.val, typeForm));
}
}
// Opaque_1406a57e0_e: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a57e0_e;
extern "C" unsigned char Actor_SetPathfindingGoal_a57e0(Actor* obj, void* a, TESObjectCELL* b, TESWorldSpace* c, float f, void* z);  // 1406a57e0
struct TESDataHandler;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_14209f878;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(void* rcx, TESObjectCELL* rdx, void* r8, float xmm3, void* sp20, float sp28, void* sp30, void* sp38);  // 1401ba6c0
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" void* TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void AIProcessPriv_EvaluateReferenceforAcquire(void* rcx, void* rdx);  // 1406ef320
extern "C" void AIProcess_EvaluateOrderAcquireList_High(void* rcx, void* rdx);  // 1407035e0
extern "C" char* AIProcess_GetRunOncePackage(void* rcx);  // 140721f50
extern "C" void BSTArrayBase_dtor_e0ca0(char* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
// 1415a743c
namespace {

struct ItemEntry {
    unsigned int unk00;
    unsigned int pad04;
    void* form;
    unsigned int count;
    unsigned int unk14;
    unsigned long long unk18;
    unsigned int unk20;
    unsigned short unk24;
    unsigned short pad26;

    static void* operator new(size_t s) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p) {}

    __forceinline ItemEntry()
        : unk00(0), form(nullptr), count(0), unk14(0x7FFFFFFF), unk18(0), unk20(0xFFFFFFFF), unk24(0) {}
};

struct ListNode {
    void* item;
    void* next;

    static void* operator new(size_t s) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p) {}

    __forceinline ListNode(void* it) : item(it), next(nullptr) {}
};

struct ScrapAlloc {
    void* unk0;
    void* unk8;
    __forceinline ScrapAlloc() {
        ((char* (*)(char* a))BSTArrayBase_ctor)((char*)this);
    }
    __forceinline ~ScrapAlloc() {
        BSTArrayBase_dtor_e0ca0((char*)this);
    }
};

struct ScrapArr {
    unsigned long long cap;
    void* data;
    unsigned int size;
    ScrapAlloc alloc;

    __forceinline ScrapArr() : cap(0), data(nullptr), size(0), alloc() {}
    __forceinline ~ScrapArr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(&cap);
            *(unsigned int*)&alloc = 0;
        }
    }
};

struct SearchContext {
    void* a2_ptr;
    unsigned long long unk08;
    int a4_val;
    int pad14;
    unsigned long long unk18;
    unsigned long long unk20;
    ScrapArr arr;

    __forceinline SearchContext()
        : a2_ptr(nullptr), unk08(0), a4_val(0), unk18(0), unk20(0), arr() {}
};

}
namespace {
// Struct_1406eee60_finishRequest_req: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1406eee60_finishRequest_req {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x7B];          // 08
    unsigned char unk83;                // 83
};
static_assert(sizeof(Struct_1406eee60_finishRequest_req) == 0x84, "Struct_1406eee60_finishRequest_req layout");
}
extern "C" int PackageLocation_GetLocType(char* a);  // 1404a3480
extern "C" void* Actor_GetEditorLocationInteriorCell(Actor* a);  // 1406767e0
extern "C" unsigned long long sub_1406767c0(char* a);
extern "C" char* TESObjectREFR_GetLinkedRef(char* a, void* b);  // 140302050
extern "C" unsigned int PackageTarget_GetTargValue(char* a);  // 1404a5ba0
extern "C" void* PathingRequest_ctor_e3260(void* self);  // 1404e3260
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" char DAT_141b5be98[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_141b5be88[];
namespace {
__forceinline void relRef(char* p) {
    // refcounted object: count at +8, slot 0 of the vtable is the (flagged) destructor
    if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_relRef_a0*)p)->unk08[0], -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
__forceinline void relCell(char* base) {
    // form ref released through its embedded cell at +0x20 (count at +0x28, mask 0x3ff)
    if (base) {
        char* c = base + 0x20;
        long old = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)c)->_refCount, -1);
        if (((old - 1) & 0x3ff) == 0)
            ((NiRefObject*)c)->DeleteThis();
    }
}
__forceinline char* newRequest() {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void* raw = ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x100, 0, false);
    return raw ? (char*)PathingRequest_ctor_e3260(raw) : 0;
}
__forceinline void finishRequest(char* actor /* src: GUESS (medium) */, char* outReq /* src: GUESS (low) */,
                                 char* reqArg /* src: GUESS (medium) */, char* ref1 /* src: GUESS (low) */) {
                                                                                Struct_1406eee60_finishRequest_req* req = (Struct_1406eee60_finishRequest_req*)reqArg;
    // ref1 is the slot the fill call was given (already released by the caller)
    (void)ref1;
    req->unk83 = (req->unk83 & 0xfe) | 2;
    char* ref2 = (char*)req;
    _InterlockedIncrement((volatile long*)req->unk08);
    Actor_SetPathfindingGoal_a56b0((Actor*)actor, &ref2);
    relRef(ref2);
    ((GuardActorPackageData*)outReq)->state = 1;
    relRef((char*)req);
}
}
namespace {
// Struct_1406f13b0_player: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f13b0_player {
    unsigned char _pad_0[0xBE8];
    unsigned char playerFlags;               // BE8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f13b0_player) == 0xBE9, "Struct_1406f13b0_player layout");
}
extern "C" void* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" void* TESObjectREFR_GetLinkedDoorTeleportPosition(char* s);  // 1403010a0
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" bool Actor_DidPathingFail(void* self);  // 1406a69e0
extern "C" unsigned int AIProcess_ClearTarget(char* a);  // 1406e97b0
extern "C" void AIProcess_SetTargetActivated(char* self, char on);  // 1406ea920
extern "C" unsigned long long AIProcess_EnterCombat(AIProcess* self, Actor* actor, long long target, long long p4);  // 1406f5520
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" void PlayerCharacter_InterruptSleep(char* a);  // 140741580
extern "C" float DAT_141820e34;
extern "C" float DAT_1420a0280;
extern "C" char* DAT_143230778;
namespace {
struct Vec3 {
    float x, y, z;
};

struct RefGuard_1406f13b0 {
    char* p;
    __forceinline RefGuard_1406f13b0() : p(nullptr) {}
    __forceinline ~RefGuard_1406f13b0() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
struct ActionInput;
struct BGSDefaultObjectManager;
struct BGSKeyword;
struct TESActionData;
namespace {
// Struct_1406f31a0_idList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f31a0_idList {
    unsigned char _pad_0[0x400];
    int capacityFlags;                         // 400  src: GUESS (medium)
    unsigned char _pad_404[0x4];
    void* actionIDs;                       // 408  src: GUESS (medium)
    unsigned int count;                // 410  src: GUESS (medium)
    unsigned char _pad_414[0x4];
};
static_assert(sizeof(Struct_1406f31a0_idList) == 0x418, "Struct_1406f31a0_idList layout");
}
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void* ActionOutput_ctor(void* self);  // 14023fea0
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void* self);  // 14031b830
extern "C" void TESActionData_Process(TESActionData* rec /* src: GUESS (low) */);  // 14078db80
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" ActionInput* ActionInput_ctor(ActionInput* self, int a2, void* refA, BGSKeyword* a4, void* refB);  // 1401f3a20
extern "C" void dtor_14173c080(void);
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219d180[];
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
namespace {
struct ActRec {
    void* vt;        // +0x00  // src: GUESS (low)
    char body[0x20]; // +0x08 .. +0x28  // src: GUESS (low)
    char s0[8];      // +0x28 (sub_14023fea0 object; released via sub_140eb1100)  // src: GUESS (low)
    char s1[0x28];   // +0x30 (string slot at +0x30 released via sub_140eb1100)  // src: GUESS (low)
    int tail;        // +0x58  // src: GUESS (low)
    int pad;         // src: GUESS (low)
};
}
namespace {
// Struct_1406f6690_p: a record only this function uses, as far as it is known; src: SHAPE (used as HighProcessData by the code it comes from or goes to, field names from there)
struct Struct_1406f6690_p {
    unsigned char _pad_0[0x2DC];
    unsigned char leftWeaponLastPos[0xC];          // 2DC  src: SHAPE (embedded object: address only)
    unsigned char rightWeaponLastPos[0x8];          // 2E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406f6690_p) == 0x2F0, "Struct_1406f6690_p layout");
}
namespace {
struct Vec3_1406f6690 {
    float x;
    float y;
    float z;
};
}
extern "C" int DAT_1420cc2f0;
namespace {
// Struct_1406f6bd0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f6bd0_record {
    unsigned int soundId;                 // 00  src: GUESS (medium)
    unsigned char assumeSuccess;                // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    unsigned int state;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406f6bd0_record) == 0x10, "Struct_1406f6bd0_record layout");
}
struct NiAVObject;
namespace {
// Struct_1406f6cd0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f6cd0_node {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f6cd0_node) == 0x28, "Struct_1406f6cd0_node layout");
}
namespace {
// Struct_1406f6cd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f6cd0_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1406f6cd0_self) == 0x18, "Struct_1406f6cd0_self layout");
}
extern "C" bool BSSoundHandle_IsValid(void*);  // 140cc9730
extern "C" void* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSSoundHandle_SetObjectToFollow(void*, NiAVObject*);  // 140cc9bb0
extern "C" bool BSSoundHandle_Play(void*);  // 140cc95d0
namespace {
// Struct_1406fc830_v27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406fc830_v27 {
    unsigned char _pad_0[0x8];
    unsigned char targetRefObject[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406fc830_v27) == 0x10, "Struct_1406fc830_v27 layout");
}
namespace {
// Struct_1406fc830_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406fc830_a1 {
    unsigned char _pad_0[0x10C];
    unsigned int unk10C;                // 10C
};
static_assert(sizeof(Struct_1406fc830_a1) == 0x110, "Struct_1406fc830_a1 layout");
}
namespace {
// Struct_1406fc830_middleHigh: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406fc830_middleHigh {
    unsigned char _pad_0[0x313];
    unsigned char unk313;               // 313
    unsigned char _pad_314[0x1];
    unsigned char unk315;               // 315
};
static_assert(sizeof(Struct_1406fc830_middleHigh) == 0x316, "Struct_1406fc830_middleHigh layout");
}
namespace {
// Struct_1406fc830_high: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406fc830_high {
    unsigned char _pad_0[0x2CC];
    unsigned int unk2CC;                // 2CC
    unsigned char _pad_2D0[0xAC];
    unsigned int unk37C;                // 37C
    unsigned char _pad_380[0xCA];
    unsigned short unk44A;              // 44A
    unsigned short unk44C;              // 44C
    unsigned char unk44E;               // 44E
    unsigned char unk44F;               // 44F
};
static_assert(sizeof(Struct_1406fc830_high) == 0x450, "Struct_1406fc830_high layout");
}
namespace {
// Struct_1406fc830_p8_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406fc830_p8_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406fc830_p8_arr) == 0x18, "Struct_1406fc830_p8_arr layout");
}
namespace {
typedef void (*Callback)(void*, void*);
struct Obj;
struct Rec {
    char pad[104];
};
typedef unsigned long long u64;
}
extern "C" float DAT_1417f4248;
extern "C" char DAT_141b58020[];
extern "C" float DAT_14209fef0;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void BSSimpleList_Clear_7f6b0(long long* list, Callback cb, void* arg);  // 14017f6b0
extern "C" void BSResource_EntryRelease(Struct_1404231a0* entry);  // 140246fe0
extern "C" void ActiveEffect_RevertActiveEffectList(void* a1, char** a2);  // 1405bc790
extern "C" void DialogueItem_dtor(char* self);  // 1405ec640
extern "C" Actor* BGSLoadFormData_GetActor(char* s);  // 140637520
extern "C" void ActorPackage_NullOut_Thunk(__int64 aw1);  // 1406e0da0
extern "C" void sub_1406f3ad0(AIProcess* self);
extern "C" void AIProcess_ClearData(char** self);  // 14071a3b0
extern "C" void sub_14071dc90(void** listHead);
extern "C" unsigned int AIProcess_SetCurrentWeapon(long long self, long long* weaponEntry, bool isLeftHand, Obj* param_4);  // 140720740
extern "C" bool AIProcess_SetCurrentAmmo(AIProcess* self, InventoryEntryData* rec);  // 140720cd0
extern "C" void AIProcess_RemoveAllQueuedItems(AIProcess* self);  // 1407211e0
extern "C" bhkCharacterController* AIProcess_GetCharController(AIProcess* self);  // 140722110
extern "C" void AIProcess_ClearKnockState(AIProcess* self, Actor* knockedActor);  // 140723ff0
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* self, Actor* actor, int newState, unsigned* handle, unsigned a5);  // 1407246a0
extern "C" __int64 sub_140733e40(MiddleHighProcessData* self);
extern "C" void MiddleHighUtil_ClearPerks(MiddleHighProcessData* self);  // 140733f00
extern "C" void MiddleHighUtil_ClearCommandedActors(void** a1);  // 140733fc0
extern "C" void MuzzleFlash_Reset(char* self);  // 1407f5a50
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" u64* BSFixedString_write(u64* self, const char* str);  // 140eb1120
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
// 1415a743c
namespace {

struct TagScope_1406fc830 {
    unsigned old;
    __forceinline TagScope_1406fc830(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1406fc830() {
        core1_tlsAllocTag = old;
    }
};

struct ListNode_1406fc830 {
    void* data;
    ListNode_1406fc830* next;
    __forceinline ~ListNode_1406fc830() {
        BSSimpleList_Clear_7f6b0((long long*)this, nullptr, nullptr);
    }
    static void operator delete(void* p) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
};

struct LockGuard {
    volatile long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)((void**)&lock, l);
    }
    __forceinline ~LockGuard() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            if (*(DWORD*)p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *(DWORD*)p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

struct TempRec {
    Rec r;
    __forceinline TempRec() {
        BSPathingLocation_ctor_b65c0(&r);
    }
    __forceinline ~TempRec() {
        BSPathingLocation_dtor_b6ab0(&r);
    }
};

}
extern "C" float DAT_1420a0f28;
extern "C" float DAT_14324430c;
// Opaque_1406fe170_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406fe170_arg3;
// Opaque_1406fe170_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406fe170_arg4;
extern "C" float DAT_141b5be28;
struct HighProcessData;
namespace {
// Struct_1406fee40_highData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406fee40_highData {
    unsigned char _pad_0[0x140];
    unsigned int headTrackHandles;                // 140  src: GUESS (medium)
    unsigned int secondTrackHandle;                // 144  src: GUESS (low)
    unsigned int thirdTrackHandle;                // 148  src: GUESS (low)
    unsigned int unk14C;                // 14C
    unsigned int unk150;                // 150
    unsigned int unk154;                // 154
};
static_assert(sizeof(Struct_1406fee40_highData) == 0x158, "Struct_1406fee40_highData layout");
}
extern "C" void HighProcessData_RefreshHeadTrackTarget(HighProcessData* self);  // 14071ea00
extern "C" float DAT_1420b7058;
struct ActorKnowledge;
extern "C" void ActorKnowledge_ReleaseDetectionState(ActorKnowledge* p);  // 1407c4090
// Opaque_140700c80_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140700c80_b;
extern "C" bool BGSAttackDataMap_Find_AttackDataMap(void*, void*, void*);  // 14044ab10
// 14044ab10
namespace {
static __forceinline void Assign(void** dst, char* nw) {
  char* old = (char*)*dst;
  if (old != nw) {
    if (nw) _InterlockedIncrement((volatile long*)&((Struct_Assign_a1*)nw)->unk08[0]);
    *dst = nw;
    if (old) {
      if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) - 1 == 0)
        ((NiRefObject*)old)->DeleteThis();
    }
  }
}
}
namespace {
struct RefCounted {
    void (**vtbl)(RefCounted*);
    volatile long refCount;
};
}
namespace {
// Struct_140700eb0_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140700eb0_state {
    unsigned char _pad_0[0xD0];
    float motionFeedbackTimer;          // D0  // src: FO4_PDB (confidence: high) (HighProcessData::fMotionFeedbackTimer)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_140700eb0_state) == 0xD8, "Struct_140700eb0_state layout");
}
extern "C" float NiPoint3_GetZAngleFromVector(void* v);  // 140edbdc0
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(void* p);  // 140edbe70
extern "C" float DAT_1420b6fb0;
extern "C" float DAT_1420b6fc8;
extern "C" float DAT_1420b6fe0;
extern "C" float DAT_1420b6ff8;
namespace {
__forceinline float fast_sqrt(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}

__forceinline float wrap_angle(float a) {
    const float pi = 3.1415927f;
    const float neg_pi = -3.1415927f;
    const float two_pi = 6.2831855f;
    if (a > pi) {
        return fmodf(a - neg_pi, two_pi) - pi;
    }
    if (a < neg_pi) {
        return fmodf(a - neg_pi, two_pi) + pi;
    }
    return a;
}
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
namespace {
// Struct_140701680_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140701680_obj {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140701680_obj) == 0x18, "Struct_140701680_obj layout");
}
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* out /* src: GUESS (low) */, TESObjectREFR* key /* src: GUESS (low) */);  // 14017e4b0
namespace {
// Struct_1407029e0_actor_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407029e0_actor_2 {
    unsigned char _pad_0[0xC0];
    unsigned char actorState[0x8];           // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407029e0_actor_2) == 0xC8, "Struct_1407029e0_actor_2 layout");
}
namespace {
// Struct_1407029e0_bodyNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407029e0_bodyNode {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407029e0_bodyNode) == 0x28, "Struct_1407029e0_bodyNode layout");
}
namespace {
// Struct_1407029e0_collideNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407029e0_collideNode {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407029e0_collideNode) == 0x28, "Struct_1407029e0_collideNode layout");
}
// HighProcessData in sub_1407029e0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_1407029e0_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407029e0_actor {
    unsigned char _pad_0[0xF8];
    void* currentProcess;                        // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1407029e0_actor) == 0x100, "Struct_1407029e0_actor layout");
}
namespace {
// Struct_1407029e0_unk1E8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407029e0_unk1E8 {
    unsigned char _pad_0[0x10];
    Struct_1407029e0_collideNode* worldObject;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407029e0_unk1E8) == 0x18, "Struct_1407029e0_unk1E8 layout");
}
namespace {
// Struct_1407029e0_obj3D: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407029e0_obj3D {
    unsigned char _pad_0[0x7C];
    unsigned char world[0x10];          // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
    unsigned char worldRotationRest[0x10];          // 8C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int worldRotationLast;                 // 9C  src: GUESS (low)
    unsigned char worldTranslation[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407029e0_obj3D) == 0xA8, "Struct_1407029e0_obj3D layout");
}
namespace { struct Struct_1407029e0_bodyShape; }
namespace {
// Struct_1407029e0_bodyShape_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1407029e0_bodyShape::unk10; used as HighProcessData by the code it comes from or goes to, field names from there)
struct Struct_1407029e0_bodyShape_unk10 {
    unsigned char _pad_0[0x1E8];
    char* phantom;                       // 1E8
    float iniDetectDoorsForPathingTime;                       // 1F0
    unsigned char _pad_1F4[0x4];
};
static_assert(sizeof(Struct_1407029e0_bodyShape_unk10) == 0x1F8, "Struct_1407029e0_bodyShape_unk10 layout");
}
namespace {
// Struct_1407029e0_bodyShape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407029e0_bodyShape {
    unsigned char _pad_0[0x10];
    Struct_1407029e0_bodyShape_unk10* innerObject; // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407029e0_bodyShape) == 0x18, "Struct_1407029e0_bodyShape layout");
}
namespace {
// Struct_1407029e0_phantom: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of HighProcessData at the same offsets
struct Struct_1407029e0_phantom {
    unsigned char _pad_0[0x1E8];
    void* phantom;                       // 1E8
    float iniDetectDoorsForPathingTime;                       // 1F0
    unsigned char _pad_1F4[0x4];
};
static_assert(sizeof(Struct_1407029e0_phantom) == 0x1F8, "Struct_1407029e0_phantom layout");
}
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" char* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" void* Actor_GetCharController(char* a);  // 140675310
extern "C" void Actor_GetCurrentActorMover_Thunk(void* a1, void* a2);  // 1406b5150
extern "C" unsigned short ActorState_DoGetMoveMode(char* a);  // 1406e14f0
extern "C" void* AIProcess_SetRefreshFlareFlags(void* a);  // 140727200
extern "C" void hkpWorld_getPenetrations(hkpWorld* self, void* a2, hkpCollisionInput* cdInput, void* a4);  // 140b5a960
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" BSFadeNode* bhkUtilFunctions_GetNiAVObject(char* p);  // 141051de0
extern "C" __int64 bhkRefObject_SetTransform(char* self, void* transform);  // 1410873f0
extern "C" float DAT_143275608;
extern "C" float DAT_1420b7040;
extern "C" float DAT_1419216c0;
extern "C" float DAT_141b5be20;
extern "C" float DAT_1417f423c;
extern "C" float DAT_1417fde5c;
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_141b5c730;
extern "C" __m128 DAT_141921740;
extern "C" __m128 DAT_141921700;
extern "C" __m128 DAT_14181abd0;
extern "C" __m128 DAT_1419216f0;
extern "C" __m128 DAT_1418688a0;
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" unsigned int DAT_1420cedb8;
extern "C" void* vtbl_141867f78[];
extern "C" void* vtbl_141867d68[];
extern "C" void* DAT_1420bce00;
namespace {

struct TransformData {
    __m128 r0;
    __m128 r1;
    unsigned int r2;
    float px;
    float py;
    float pz;
    unsigned int scale;
};

struct alignas(16) HkTransform {
    float m[12];
    __m128 t;
};

struct TempCollector {
    void* vtbl;
    char earlyOut;
    char pad[7];
    char* data;
    int size;
    int capAndFlags;
    char inplace[0x200];

    __forceinline TempCollector() {
        vtbl = vtbl_141867f78;
        data = inplace;
        capAndFlags = 0x80000010;
        size = 0;
        earlyOut = 0;
    }

    __forceinline ~TempCollector() {
        vtbl = vtbl_141867f78;
        size = 0;
        int cap = capAndFlags;
        if (cap >= 0) {
            unsigned int bytes = (cap & 0x3FFFFFFF) << 5;
            void* mem = &hkContainerTempAllocator_s_alloc;
            ((hkMemoryAllocator*)mem)->bufFree(data, bytes);
        }
        data = nullptr;
        capAndFlags = 0x80000000;
        vtbl = vtbl_141867d68;
    }
};

struct WorldLockGuard {
    char* world;
    int pad;

    __forceinline WorldLockGuard(char* w) : world(w), pad(0) {
        if (w) {
            char* lock = *(char**)(w + 0x430);
            if (lock) {
                bhkWorld_LockForRead(lock);
            }
        }
    }

    __forceinline ~WorldLockGuard() {
        if (world) {
            char* lock = *(char**)(world + 0x430);
            if (lock) {
                bhkWorld_UnlockForRead(lock);
            }
        }
    }
};

struct ObjPtr {
    char* p;

    __forceinline ObjPtr(char* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)(ptr + 0x28));
        }
    }

    __forceinline ~ObjPtr() {
        if (p) {
            char* refObj = p + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)(refObj + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

}
struct FindTriangleForLocationWaterFilter;
namespace {
// Struct_140703070_unk1B0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140703070_unk1B0 {
    unsigned char _pad_0[0x28];
    void* infoMap;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140703070_unk1B0) == 0x30, "Struct_140703070_unk1B0 layout");
}
struct Pathing;
// Opaque_140703070_cachedValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140703070_cachedValue;
// Opaque_140703070_outRec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140703070_outRec;
namespace {
// Struct_140703070_linked: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140703070_linked {
    unsigned char _pad_0[0x28];
    void* infoMap;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140703070_linked) == 0x30, "Struct_140703070_linked layout");
}
namespace {
// Struct_140703070_guardRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140703070_guardRec {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140703070_guardRec) == 0x8, "Struct_140703070_guardRec layout");
}
struct Rec_140703070;
extern "C" void* Pathing_MakePathingLocation(Pathing* a, void* b, const TESObjectREFR* c);  // 1404d7280
extern "C" unsigned int* BSPathingLocation_ctor_b6950(void* self, void* point, void* param_3, long long param_4);  // 1411b6950
extern "C" unsigned char BSPathingLocation_HasNavMeshData(void* a);  // 1411b7080
extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70b0(void* a);  // 1411b70b0
extern "C" FindTriangleForLocationWaterFilter* FindTriangleForLocationWaterFilter_ctor(void* a, float b);  // 1411b8fb0
extern "C" unsigned char BSPathingLocation_ResolveNavMeshInfo_b70d0(void* a, void* b);  // 1411b70d0
extern "C" Pathing* DAT_1431df208;
// Opaque_140703260_srcData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140703260_srcData;
namespace {
// Struct_140703260_lockRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140703260_lockRec {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140703260_lockRec) == 0x8, "Struct_140703260_lockRec layout");
}
// 1411b6ab0
namespace {
struct Tmp {
    char d[64];
    Tmp() {}
    ~Tmp() { BSPathingLocation_dtor_b6ab0(this); }
};
}

// sub_1406e66a0  name: AIProcess::AIProcess  // src: LE_MAP (??0AIProcess@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406e66a0 -- constructor: zero fields, construct sub-objects at +0x18, +0xa0, +0xb0, list head at +0xb8
void* AIProcess::Construct_1406e66a0() {
    SKD_FN(1406e66a0);
    char* self = (char*)this;
  ((Struct_1406e66a0_self*)self)->middleLow = 0;
  ((Struct_1406e66a0_self*)self)->middleHigh = 0;
  ((Struct_1406e66a0_self*)self)->high = 0;
  EH(sub_1406e01a0((char*)&((AIProcess*)self)->currentPackage.packageLock.owningThread));
  ((Struct_1406e66a0_self*)self)->hourLastProcessed = 0xBF800000u;
  ((Struct_1406e66a0_self*)self)->dateLastProcessed = 0;
  ((Struct_1406e66a0_self*)self)->cachedValues = 0;
  ((Struct_1406e66a0_self*)self)->numberItemsActivate = 0;
  ((Struct_1406e66a0_self*)self)->objects = 0;
  ((Struct_1406e66a0_self*)self)->unk68 = 0;
  ((Struct_1406e66a0_self*)self)->genericLocations = 0;
  ((Struct_1406e66a0_self*)self)->unk78 = 0;
  ((Struct_1406e66a0_self*)self)->acquireObject = 0;
  ((Struct_1406e66a0_self*)self)->savedAcquireObject = 0;
  ((Struct_1406e66a0_self*)self)->essentialDownTimer = 0;
  ((Struct_1406e66a0_self*)self)->trackedDamage = 0;
  EH(BSTArrayHeapAllocator_ctor((char*)&((AIProcess*)self)->equippedForms.data));
  EH(BSTArrayBase_ctor((char*)&((AIProcess*)self)->equippedForms.size));
  ((Struct_1406e66a0_self*)self)->listHead = 0;
  ((Struct_1406e66a0_self*)self)->listTail = (long long)((char*)&((AIProcess*)self)->modelHandles);
  ((Struct_1406e66a0_self*)self)->unkC8 = 0;
  ((Struct_1406e66a0_self*)self)->unkD0 = 0;
  ((Struct_1406e66a0_self*)self)->unkD8 = 0;
  ((Struct_1406e66a0_self*)self)->unkE0 = 0;
  ((Struct_1406e66a0_self*)self)->unkE8 = 0;
  ((Struct_1406e66a0_self*)self)->equippedObjects = 0;
  ((Struct_1406e66a0_self*)self)->unkF8 = 0;
  ((Struct_1406e66a0_self*)self)->itemBeingUsed = 0;
  ((Struct_1406e66a0_self*)self)->combatDelayTimer = 0;
  ((Struct_1406e66a0_self*)self)->followTarget = 0;
  ((Struct_1406e66a0_self*)self)->arrestTarget = 0;
  ((Struct_1406e66a0_self*)self)->targetFormList = 0;
  ((Struct_1406e66a0_self*)self)->topicToSay = 0;
  ((Struct_1406e66a0_self*)self)->unk130 = 0;
  *(unsigned*)((Struct_1406e66a0_self*)self)->lowProcessFlags = 0x300;  // unaligned store, keep as-is
  ((Struct_1406e66a0_self*)self)->endAlarmOnActor = 0;
  // sub_1406e0300 is AIConversationSlot::Reset, called on the +0x18 sub-object
  EH(ActorPackage_NullOut((char*)&((AIProcess*)self)->currentPackage.packageLock.owningThread));
  return self;
}

// sub_1406e8240  name: AIProcess::CheckforNewPackage  // src: FO4_PDB (order: between 1406e81d0 and 1406e8300; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 292, here 179)
// sub_1406e8240 -- dispatch an update: with an override table (+0x10) forward to sub_14070d050;
// with a secondary (+8) to sub_14072ef10; otherwise, unless `force` is set, skip when the cached
// stamp (**self == (int)sub_140645fe0(DAT_1421a05d0)) is current and the slot (+0x20) is set;
// else run sub_1406ece20 and report whether it succeeded.
bool AIProcess::CheckforNewPackage(Actor* ctx /* src: GUESS (low) */, unsigned char force /* src: GUESS (medium) */) {
    SKD_FN(1406e8240);
    Struct_1406e8240* self = (Struct_1406e8240*)this;
    if ((long long)self->unk10 != 0) return AIProcess_CheckforNewPackage_High(self, ctx, force);
    if (self->middleHigh == nullptr) {
        if (self->middleLow != nullptr) {
            float stamp = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (medium) (cached stamp value)
            // cached stamp check: skip only when not forced and the slot is set and the stamp matches
            if (force == 0 && (long long)self->unk20 != 0 && *(int*)self->middleLow == (int)stamp) return false;
        }
        if (AIProcess_CheckforNewPackage_Priv((long long*)self, ctx, force) == 0) return false;
        return true;
    }
    return AIProcess_CheckforNewPackage_MiddleHigh(self, ctx, force);
}

// sub_1406e97a0  name: AIProcess::SetEscortingPlayer  // src: FO4_PDB (order: between 1406e9790 and 1406e97b0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 7, here 7)
void AIProcess::SetEscortingPlayer(unsigned char b) {
    SKD_FN(1406e97a0);
    *(unsigned char*)&this->escortingPlayer = b;
}

// sub_1406e9890  name: AIProcess::SetItemBeingUsed  // src: FO4_PDB (sets the pointer at +0x100; the only FO4 candidate that takes a pointer)
void AIProcess::SetItemBeingUsed(unsigned long long b) {
    SKD_FN(1406e9890);
    *(unsigned long long*)&this->itemBeingUsed = b;
}

// sub_1406e9970  name: AIProcess::SetCurrentPackage  // src: FO4_PDB (order: between 1406e9750 and 1406e9a20; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 118, here 94)
// sub_1406e9970 -- x = a ? sub_140499c30(a, b) : 0; sub_1406e0420(this+0x18, a, x, b); sub_14016e950(b+0x70); tail sub_1406f2230(this, 0).
void AIProcess::SetCurrentPackage(TESPackage* target /* src: GUESS (low) */, Actor* ctx /* src: GUESS (low) */) {
    SKD_FN(1406e9970);
    char* self = (char*)this;
  TESObjectREFR* derived = 0;  // src: GUESS (low) -- result of sub_140499c30 when target is set
  if (target) derived = target->ComputeInitialTarget(ctx);
  ActorPackage_InitFromPackage((char*)&((AIProcess*)self)->currentPackage.packageLock.owningThread, target, derived, ctx);
  ExtraDataList_RemovePackageStartLocation(&ctx->extraList);
  AIProcess_SetSandboxLocation(self, 0);
}

// sub_1406e9a00  name: AIProcess::GetRunOnceProcedureIndex  // src: FO4_PDB (order: between 1406e9750 and 1406e9a20; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 4, here 4)
unsigned int AIProcess::GetRunOnceProcedureIndex_1406e9a00() {
    SKD_FN(1406e9a00);
    return this->currentPackage.currentProcedureIndex;
}

// sub_1406e9cd0  name: AIProcess::ProcessFollow  // src: FO4_PDB (AIProcess::ProcessFollow, exact hash of the masked bytes, unique on both sides)
// sub_1406e9cd0: dispatches to sub_140707c70, sub_14072d040, or sub_1406eca70 based on [self+0x10] and [self+0x8]
// flags is a full int: retail +10 tail-jumps to sub_140707c70 with r9 untouched and that callee reads r9d (its own flags is
// int); every caller passes -1 (0xFFFFFFFF). Only sub_14072d040 reads 16 bits (+277 movzx edx, r12w). (padw3 2026-11-22:
// was `unsigned short` here and in the sub_140707c70 declaration = prototype drift vs fk06/sub_140707c70.cpp.)
void AIProcess::ProcessFollow(Actor* actor, bool useFallback /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, bool preferRun /* src: GUESS (medium) */) {
    SKD_FN(1406e9cd0);
    if (this->high) {
        AIProcess_ProcessFollow_High(this, actor, useFallback, flags, preferRun);
    } else if (this->middleHigh) {
        this->ProcessFollow_MiddleHigh(actor, useFallback, flags);
    } else {
        this->ProcessFollow_Low(actor);
    }
}

// sub_1406e9fd0  name: AIProcess::ProcessTravel  // src: FO4_PDB (order: between 1406e9d20 and 1406ecc80; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 34, here 33)
// Dispatches to sub_14070ae70 or sub_14072e2b0 depending on pointers at +0x10 and +0x8.
void AIProcess::ProcessTravel(Actor* actor, bool a3, bool a4, u64 flags /* src: GUESS (low) */, bool a6) {
    SKD_FN(1406e9fd0);
    if (this->high != nullptr) {
        this->ProcessTravel_High(actor, a3, a4, flags, a6);
    } else if (this->middleHigh != nullptr) {
        this->ProcessTravel_MiddleHigh(actor, a3, a4, flags);
    }
}

// sub_1406ea070  name: AIProcess::ClearAcquireList  // src: LE_MAP (?ClearAcquireList@AIProcess@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void AIProcess::ClearAcquireList() {
    SKD_FN(1406ea070);
  // list head is embedded at +0x60 of the this; head[0] = first, head[1] = second link
  Struct_1406ea070_listHead* listHead = (Struct_1406ea070_listHead*)&this->objects;  // src: GUESS (medium)
  for (;;) {
    if (listHead->next == 0 && listHead->firstNode == 0) return;
    Opaque_1406ea070_curFirst* firstNode = (Opaque_1406ea070_curFirst*)listHead->firstNode;  // src: GUESS (medium)
    if (firstNode == 0) continue;
    operator_delete_sized(firstNode, 0x28);
    Opaque_1406ea070_curFirst* curFirst = (Opaque_1406ea070_curFirst*)listHead->firstNode;  // src: GUESS (low)
    if (firstNode == 0) continue;
    Struct_1406ea070_listHead* nextNode = (Struct_1406ea070_listHead*)listHead->next;  // src: GUESS (medium)
    if (nextNode == 0 && curFirst == 0) continue;
    Struct_1406ea070_listHead* prevNode = listHead;  // src: GUESS (medium)
    Struct_1406ea070_listHead* node = listHead;  // src: GUESS (medium)
    if (listHead == 0) continue;
    for (;;) {
      if (node->firstNode == firstNode) {
        if (node == listHead) {
          if (nextNode == 0) {
            listHead->firstNode = 0;
          } else {
            listHead->next = nextNode->next;
            listHead->firstNode = nextNode->firstNode;
            nextNode->next = 0;
            EHCALL(ClearIntrusiveListNodes(nextNode, 0, 0));
            operator_delete_sized(nextNode, 0x10);
          }
        } else {
          prevNode->next = node->next;
          node->next = 0;
          EHCALL(ClearIntrusiveListNodes(node, 0, 0));
          operator_delete_sized(node, 0x10);
        }
        break;
      }
      prevNode = node;
      node = (Struct_1406ea070_listHead*)node->next;
      if (node == 0) break;
    }
  }
}

// sub_1406ea1f0  name: AIProcess::ClearObjectFromAcquireList  // src: FO4_PDB (?ClearObjectFromAcquireList@AIProcess@@QEAAXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406ea1f0: removes entries matching a given ID from two handle slots and two intrusive/singly-linked lists.
void AIProcess::ClearObjectFromAcquireList(int formId /* src: GUESS (medium) */) {
    SKD_FN(1406ea1f0);
    unsigned* acquireHandle = (unsigned*)this->acquireObject;
    if (acquireHandle) {
        RefGuard acquireGuard;
        BSPointerHandleManagerInterface_GetSmartPointer(acquireHandle, &acquireGuard.p);
        TESObjectREFR* acquireRef = (TESObjectREFR*)acquireGuard.p;
        if (acquireRef && (int)acquireRef->formID == formId) {
            Struct_1407311a0* oldAcquire = (Struct_1407311a0*)this->acquireObject;  // src: GUESS (confidence: low)
            if (oldAcquire) {
                ((void (*)(__int64 aw1))operator_delete_sized)((__int64)oldAcquire);
            }
            this->acquireObject = 0;
        }
    }

    unsigned* savedHandle = (unsigned*)this->savedAcquireObject;
    if (savedHandle) {
        RefGuardNoCheck savedGuard;
        BSPointerHandleManagerInterface_GetSmartPointer(savedHandle, &savedGuard.p);
        TESObjectREFR* savedRef = (TESObjectREFR*)savedGuard.p;
        if ((int)savedRef->formID == formId) {
            Struct_1407311a0* oldSavedAcquire = (Struct_1407311a0*)this->savedAcquireObject;  // src: GUESS (confidence: low)
            if (oldSavedAcquire) {
                ((void (*)(__int64 aw1))operator_delete_sized)((__int64)oldSavedAcquire);
            }
            this->savedAcquireObject = 0;
        }
    }

    LN* list1 = (LN*)&this->objects;
    LN* cur1 = list1;
    if (list1) {
        while (true) {
            unsigned* item = (unsigned*)cur1->item;
            if (!item) {
                break;
            }
            {
                RefGuard itemGuard;
                BSPointerHandleManagerInterface_GetSmartPointer(item, &itemGuard.p);
                TESObjectREFR* itemRef = (TESObjectREFR*)itemGuard.p;
                if (itemRef && (int)itemRef->formID == formId) {
                    if (item) {
                        LN* nextHead = list1->next;
                        if (nextHead || list1->item) {
                            LN* scan = list1;
                            LN* prev = list1;
                            while (scan->item != item) {
                                prev = scan;
                                scan = scan->next;
                                if (!scan) {
                                    goto free_item;
                                }
                            }
                            if (scan == list1) {
                                if (nextHead) {
                                    list1->next = nextHead->next;
                                    list1->item = nextHead->item;
                                    nextHead->next = nullptr;
                                    ((void (*)(LN* self, void (*cb)(LN*, void*), Opaque_1406eff50_arg* arg))ClearIntrusiveListNodes)(nextHead, nullptr, nullptr);
                                    ((void (*)(__int64 aw1))operator_delete_sized)((__int64)nextHead);
                                } else {
                                    list1->item = nullptr;
                                }
                            } else {
                                prev->next = scan->next;
                                scan->next = nullptr;
                                ((void (*)(LN* self, void (*cb)(LN*, void*), Opaque_1406eff50_arg* arg))ClearIntrusiveListNodes)(scan, nullptr, nullptr);
                                ((void (*)(__int64 aw1))operator_delete_sized)((__int64)scan);
                            }
                        }
                    free_item:
                        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)item);
                    }
                    cur1 = list1;
                } else {
                    cur1 = cur1->next;
                }
            }
            if (!cur1) {
                break;
            }
        }
    }

    LN* cur2 = (LN*)&this->genericLocations;
    LN* prev2 = nullptr;
    if (cur2) {
        do {
            Struct_1406ea1f0_item2* item2 = (Struct_1406ea1f0_item2*)cur2->item;
            if (!item2) {
                return;
            }
            if (item2->formId == formId) {
                if (prev2) {
                    LN* nextHead2 = prev2->next;
                    if (nextHead2 || prev2->item) {
                        LN* scan2 = prev2;
                        LN* pscan2 = prev2;
                        while (scan2->item != item2) {
                            pscan2 = scan2;
                            scan2 = scan2->next;
                            if (!scan2) {
                                cur2 = prev2->next;
                                goto next_iter2;
                            }
                        }
                        if (scan2 == prev2) {
                            if (nextHead2) {
                                prev2->next = nextHead2->next;
                                prev2->item = nextHead2->item;
                                nextHead2->next = nullptr;
                                LinkedList_ClearNodes((char*)nextHead2);
                                ((void (*)(__int64 aw1))operator_delete_sized)((__int64)nextHead2);
                            } else {
                                prev2->item = nullptr;
                            }
                            cur2 = prev2->next;
                            continue;
                        }
                        pscan2->next = scan2->next;
                        scan2->next = nullptr;
                        LinkedList_ClearNodes((char*)scan2);
                        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)scan2);
                    }
                    cur2 = prev2->next;
                } else {
                    LN* next2 = cur2->next;
                    if (next2) {
                        cur2->next = next2->next;
                        cur2->item = next2->item;
                        next2->next = nullptr;
                        LinkedList_ClearNodes((char*)next2);
                        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)next2);
                    } else {
                        cur2->item = nullptr;
                    }
                }
            } else {
                prev2 = cur2;
                cur2 = cur2->next;
            }
        next_iter2:;
        } while (cur2);
    }
}

// sub_1406ea540  name: AIProcess::ClearObjectFromAcquireList  // src: FO4_PDB (?ClearObjectFromAcquireList@AIProcess@@QEAAXPEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1406ea540 -- (table, key): purge every entry belonging to the generation id derived from `key` (sub_14017e640 unless
// key is a plain object with no 0x3ff-masked refs, in which case the global default id). Frees the two cached records (+0x80,
// +0x88) that match the id, drains the matching entries from the chain-list at +0x60/+0x68 (nodes of 0x10 bytes: value,next;
// each node is torn down with sub_1406eff50 -- a terminate-only EH scope -- before the 0x10-byte free), then unlinks every
// node whose value == key from the chain-list at +0x70 (torn down with sub_14017b860).
unsigned long long AIProcess::ClearObjectFromAcquireList_1406ea540(TESObjectREFR* key /* src: GUESS (medium) */) {
    SKD_FN(1406ea540);
    Q* table /* src: GUESS (medium) */ = (Q*)this;
  int genId;  // src: GUESS (high) -- id derived from key, or the global default
  if (!key || (key->_refCount & 0x3FF) != 0) {
    int idOut;  // src: GUESS (medium) -- out-param filled by sub_14017e640
    CreateRefHandle(&idOut, key);
    genId = idOut;
  } else {
    genId = BSUntypedPointerHandle_16_10_hNull;
  }
  unsigned* rec0 = (unsigned*)table[0x10];  // src: GUESS (medium) -- cached record at +0x80
  if (rec0 && *rec0 == (unsigned)genId) {
    operator_delete_sized(rec0, 0x28);
    table[0x10] = 0;
  }
  unsigned* rec1 = (unsigned*)table[0x11];  // src: GUESS (medium) -- cached record at +0x88
  if (rec1 && *rec1 == (unsigned)genId) {
    operator_delete_sized(rec1, 0x28);
    table[0x11] = 0;
  }
  Q* chainHead = (Q*)((Q)table + 0x60);  // src: GUESS (medium) -- head slot of the +0x60 chain
  Q cur = (Q)chainHead;  // src: GUESS (medium) -- walking cursor
  if ((Q)table != 0xFFFFFFFFFFFFFFA0ull) {
    do {
      unsigned* node = *(unsigned**)cur;  // src: GUESS (medium) -- current chain node
      if (!node) break;
      if (*node != (unsigned)genId) {
        cur = ((Q*)cur)[1];
        continue;
      }
      Q* spare = (Q*)table[0xD];  // src: GUESS (low) -- second list head at +0x68
      if (spare || *chainHead) {
        Q* cand = chainHead;  // src: GUESS (low)
        Q* prevCand = chainHead;  // src: GUESS (low)
        while ((unsigned*)*cand != node) {
          prevCand = cand;
          cand = (Q*)cand[1];
          if (!cand) goto L26;
        }
        Opaque_1406ea540_freed* freed;  // src: GUESS (low)
        if (cand != chainHead) {
          prevCand[1] = cand[1];
          cand[1] = 0;
          { D72 d = {cand}; }
          freed = (Opaque_1406ea540_freed*)(cand);
          goto L25;
        }
        if (spare) {
          table[0xD] = spare[1];
          *chainHead = *spare;
          spare[1] = 0;
          { D72 d = {spare}; }
          freed = (Opaque_1406ea540_freed*)(spare);
        L25:
          operator_delete_sized(freed, 0x10);
          goto L26;
        }
        *chainHead = 0;
      }
    L26:
      operator_delete_sized(node, 0x28);
      cur = (Q)chainHead;
    } while (cur);
  }
  Q* keyList = (Q*)((Q)table + 0x70);  // src: GUESS (medium) -- chain of key nodes at +0x70
  Q* prevKey = 0;  // src: GUESS (low) -- predecessor during the unlink walk
  if ((Q)table != 0xFFFFFFFFFFFFFF90ull) {
    do {
      cur = *keyList;
      if (!cur) return cur;
      if (cur == (Q)key) {
        if (prevKey) {
          Q* nextKey = (Q*)prevKey[1];  // src: GUESS (low)
          if (nextKey || *prevKey) {
            Q* scan = prevKey;  // src: GUESS (low)
            Q* scanPrev = prevKey;  // src: GUESS (low)
            while (*scan != cur) {
              scanPrev = scan;
              scan = (Q*)scan[1];
              if (!scan) {
                keyList = (Q*)prevKey[1];
                goto L50;
              }
            }
            if (scan == prevKey) {
              if (nextKey) {
                prevKey[1] = nextKey[1];
                *prevKey = *nextKey;
                nextKey[1] = 0;
                ((void (*)(void*))LinkedList_ClearNodes)(nextKey);
                operator_delete_sized(nextKey, 0x10);
              } else {
                *prevKey = 0;
              }
              keyList = (Q*)prevKey[1];
              continue;
            }
            scanPrev[1] = scan[1];
            scan[1] = 0;
            ((void (*)(void*))LinkedList_ClearNodes)(scan);
            operator_delete_sized(scan, 0x10);
          }
          keyList = (Q*)prevKey[1];
        } else {
          Q* victim = (Q*)keyList[1];  // src: GUESS (low)
          if (victim) {
            keyList[1] = victim[1];
            *keyList = *victim;
            victim[1] = 0;
            ((void (*)(void*))LinkedList_ClearNodes)(victim);
            operator_delete_sized(victim, 0x10);
          } else {
            *keyList = 0;
          }
        }
      } else {
        prevKey = keyList;
        keyList = (Q*)keyList[1];
      }
    L50:;
    } while (keyList);
  }
  return cur;  // src: GUESS (low)
}

// sub_1406ea800  name: AIProcess::MoveRider  // src: LE_MAP (?MoveRider@AIProcess@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 10.5)
void AIProcess::MoveRider(Actor* obj) {
    SKD_FN(1406ea800);
  if (this->middleHigh == nullptr && obj && ((obj->boolFlags >> 1) & 1)) {
    RefP28 mountRef; // src: GUESS (medium)
    char isMounted = obj->GetMountedBy(&mountRef.p); // src: GUESS (medium)
    if (isMounted) {
      int count = Actor_GetCurrentProcessType((Actor*)mountRef.p); // src: GUESS (low)
      if (count <= 1) {
        Actor_Dismount((Actor*)mountRef.p, 2);
      } else {
        TESObjectCELL* parentCell = obj->parentCell;
        Actor* mount = (Actor*)(mountRef.p); // src: GUESS (low)
        TESWorldSpace* world = obj->GetWorldSpace(); // src: GUESS (medium)
        float heading = obj->GetHeading(false);  // src: GUESS (low)
        Actor_WarpTo(mount, &obj->data.location, heading, 0.0f, parentCell, world, false);  // src: GUESS (low)
      }
    }
  }
}

// sub_1406eaf40  name: AIProcess::ClearCachedActorValues  // src: LE_MAP (?ClearCachedActorValues@AIProcess@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 5.1 above the next one)
// sub_1406eaf40: if this->+0x50 is set, flag every entry of its two 8-byte-stride arrays: byte +4 = 1 in each entry
// of {+0x30 data, +0x40 count} and of {+0x48 data, +0x58 count}. Retail tail-jumps into that body at 0x140738dc0,
// a chunk with no function entry of its own (it used to be called here as sub_140738dc0, which only existed as a stub).
void AIProcess::ClearCachedActorValues() {
    SKD_FN(1406eaf40);
    // CachedValues has no shown layout, so its fields are read by raw offset
    CachedValues* cached = this->cachedValues;  // src: GUESS (medium)
    if (!cached)
        return;
    for (unsigned i = 0; i < cached->actorValueCache.size; ++i)  // src: GUESS (high)
        (((char*)cached->actorValueCache.data))[(unsigned long long)i * 8 + 4] = 1;
    for (unsigned i = 0; i < cached->maxActorValueCache.size; ++i)  // src: GUESS (high)
        (((char*)cached->maxActorValueCache.data))[(unsigned long long)i * 8 + 4] = 1;
}

// sub_1406eb1a0  name: AIProcess::SetEquippedItem  // src: LE_MAP (?SetEquippedItem@AIProcess@@QAEXPAVTESForm@@PBVBGSEquipSlot@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 8.6)
// sub_1406eb1a0 -- append the pair (a,b) to the heap-allocated BSTArray of 16-byte entries at +0xa0 (count +0xa8) and
// remember `a` in +0xf0 / +0xf8 when b matches the first / second well-known tag (sub_14038fa30 / sub_14038fa40).
void AIProcess::SetEquippedItem(TESForm* entry /* src: GUESS (medium) */, BGSEquipSlot* equipSlot /* src: GUESS (medium) */) {
    SKD_FN(1406eb1a0);
    Struct_1406eb1a0* self = (Struct_1406eb1a0*)this;
  HeapFunctor19 functor;  // src: GUESS (medium)
  functor.vt = vtbl_1417e16e8;
  functor.arr = &self->unkA0;
  unsigned newIndex;  // src: GUESS (high)
  try {
    newIndex = BSTArrayBase_AddUninitialized(&self->unkB0, &functor, self->unkA8, 0x10);
  } catch (...) { throw; }
  Struct_1406eb1a0_dst* dst = &((Struct_1406eb1a0_dst*)self->unkA0)[(unsigned long long)newIndex];  // src: GUESS (medium)
  dst->form = entry;
  dst->equipSlot = equipSlot;
  if (equipSlot->CheckForSlotConflict((BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot()) != 0) *(void**)&self->unkF0 = entry;
  if (equipSlot->CheckForSlotConflict((BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot()) != 0) *(void**)&self->unkF8 = entry;
}

// sub_1406eb260  name: AIProcess::ClearEquippedItem  // src: LE_MAP (?ClearEquippedItem@AIProcess@@QAEXPAVTESForm@@PBVBGSEquipSlot@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406eb260 -- remove every (key == a2 && (a3 == 0 || cmp(val, a3))) entry from the
// 16-byte-entry BSTArray at this+0xa0/+0xb0, then clear this+0xf0 / this+0xf8 slots that
// referenced a2 (or compare equal to the type a3 resolves through sub_14038fa30/fa40).
void AIProcess::ClearEquippedItem(TESBoundObject* key /* src: GUESS (medium) */, BGSEquipSlot* typeForm /* src: GUESS (medium) */) {
    SKD_FN(1406eb260);
    Self* self = (Self*)this;
    unsigned idx = 0xffffffffu;  // src: GUESS (medium)  -- first matching index, or -1
    unsigned n = self->size;     // src: GUESS (high)
    for (unsigned i = 0; i < n && idx == 0xffffffffu; i++) {  // src: GUESS (high)
        if (match(self->data[i], key, typeForm)) idx = i;
    }
    if (idx == 0xffffffffu) return;
    do {
        unsigned c = (self->size - idx != 1) ? 1u : 0u;  // src: GUESS (low)  -- tail-move flag
        BSTArrayBase_MoveItems(&self->size, self->data, idx, self->size - c, c, 0x10);
        self->size--;
        unsigned found = 0xffffffffu;  // src: GUESS (medium)
        unsigned m = self->size;       // src: GUESS (medium)
        for (unsigned i = idx; i < m && found == 0xffffffffu; i++) {  // src: GUESS (medium)
            if (match(self->data[i], key, typeForm)) found = i;
        }
        idx = found;
    } while (idx != 0xffffffffu);
    if (typeForm) {
        if (typeForm->CheckForSlotConflict((BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetLeftHandSlot)())) self->slotF0 = 0;
        if (typeForm->CheckForSlotConflict((BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetRightHandSlot)())) self->slotF8 = 0;
    } else {
        if (((void*)key) == self->slotF0) self->slotF0 = 0;
        if (((void*)key) == self->slotF8) self->slotF8 = 0;
    }
}

// sub_1406eb4f0  name: AIProcess::SetEndAlarm  // src: FO4_PDB (sets the byte at +0x13A; the only FO4 function of this size between the same neighbours)
void AIProcess::SetEndAlarm(unsigned char b) {
    SKD_FN(1406eb4f0);
    *(unsigned char*)&this->endAlarmOnActor = b;
}

// sub_1406eb870  name: AIProcess::SetupPathFinding  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::SetupPathFinding: in the exe behind ProcessFlee; brings the actor to its feet if it sits or sleeps, else sets a path to the position in the cell and world given)
// sub_1406eb870 -- if (obj->+0xc8 & 0x3c000) is not 0xc000/0x1c000 return sub_1406a57e0(obj,a,b,c,-1.0f,0); else obj->vfn[0xde](obj), return 0.
unsigned char AIProcess::SetupPathFinding(Actor* obj, void* a, TESObjectCELL* b, TESWorldSpace* c) {
    SKD_FN(1406eb870);
  if ((obj->actorState1.lifeState & 0x3C000) != 0xC000) {
    if ((obj->actorState1.lifeState & 0x3C000) != 0x1C000) {
      return Actor_SetPathfindingGoal_a57e0(obj, a, b, c, -1.0f, nullptr);
    }
  }
  // vtable slot 0xDE is called when the flag bits match 0xC000 or 0x1C000
  ((void (*)(void *))(*(const Actor_vtbl**)obj)->InitiateGetUpPackage)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
  return 0;
}

// sub_1406eb9f0  name: AIProcess::BuildMultiTargetObjectList  // src: FO4_PDB (order: between 1406eb870 and 1406eca70; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 847, here 1093)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1406eb9f0: populates target items from an inventory container or runs a spatial cell search.
void AIProcess::BuildMultiTargetObjectList(Actor* actor /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (medium) */, int itemType /* src: GUESS (medium) */) {
    SKD_FN(1406eb9f0);
    if (container && container->GetContainer()) {
        InventoryChanges* inv = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)container);  // src: GUESS (medium) inventory container of container
        if (inv) {
            if (itemType == 0xB || (itemType > 0xF && (itemType <= 0x11 || (unsigned int)(itemType - 0x13) <= 1))) {
                int count = inv->GetCount(true, true);  // src: GUESS (medium) number of inventory entries
                int idx = 0;  // src: GUESS (high) loop index
                if (count > 0) {
                    do {
                        Struct_1406eb9f0* entry = (Struct_1406eb9f0*)inv->GetInventoryItemAt(idx);  // src: GUESS (medium) inventory entry at idx
                        char* form = (char*)entry->unk00;  // src: GUESS (medium) form held by entry
                        if (form) {
                            unsigned char formType = form[0x1A];  // src: GUESS (medium) form type byte
                            char* weap = (formType == 0x29) ? form : nullptr;  // src: GUESS (medium) weapon form or null
                            char* ammo = (formType == 0x2A) ? form : nullptr;  // src: GUESS (medium) ammo form or null
                            bool match = false;  // src: GUESS (medium) entry passes the filter
                            if (ammo) {
                                match = true;
                            } else {
                                char* armo = (formType == 0x1A) ? form : nullptr;  // src: GUESS (medium) armor form or null
                                if (armo) {
                                    match = true;
                                } else if (weap) {
                                    if (itemType == 0x13) {
                                        match = (unsigned int)((int)(signed char)weap[0x19D] + 1) <= 7;
                                    } else if (itemType != 0x14) {
                                        match = true;
                                    } else {
                                        match = (unsigned char)((unsigned char)weap[0x19D] - 7) <= 2;
                                    }
                                }
                            }
                            if (match) {
                                ItemEntry* item = new ItemEntry();  // src: GUESS (medium) new result item
                                item->form = entry->unk00;
                                item->count = InventoryEntryData_GetCountDelta((char*)entry);
                                unsigned int handle;  // src: GUESS (low) reference handle of container
                                if ((container->_refCount & 0x3FF) == 0) {
                                    handle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
                                } else {
                                    ((unsigned* (*)(unsigned* param_1, TESObjectREFR* param_2))CreateRefHandle)(&handle, container);
                                }
                                item->unk00 = handle;
                                item->unk20 = 2;
                                if (this->objects.item) {
                                    ListNode* node = new ListNode((void*)this->objects.item);  // src: GUESS (medium) list node
                                    node->next = this->objects.next;
                                    *(unsigned long long*)&this->objects.next = (unsigned long long)node;
                                }
                                *(unsigned long long*)&this->objects.item = (unsigned long long)item;
                            }
                            InventoryEntryData_dtor(entry);
                            ((void (*)(void* p, unsigned long long size))operator_delete_sized)(entry, 0x18);
                        }
                        ++idx;
                    } while (idx < count);
                }
            }
            return;
        }
    }

    TESObjectCELL* cell = ((TESObjectREFR*)actor)->parentCell;
    float* a2_pos = (float*)&actor->data.location;  // src: GUESS (medium) position of actor
    float pos[3];  // src: GUESS (medium) search origin copy
    pos[0] = a2_pos[0];
    pos[1] = a2_pos[1];
    pos[2] = a2_pos[2];

    SearchContext ctx;  // src: GUESS (medium) search state passed to callback
    ctx.a2_ptr = actor;
    ctx.a4_val = itemType;

    float radius = 0.0f;  // src: GUESS (medium) search radius
    TESPackage* runOncePkg = (TESPackage*)AIProcess_GetRunOncePackage(this);  // src: GUESS (low) search manager
    TESPackage* v25_or_a1_4 = (TESPackage*)(runOncePkg ? (char*)this->currentPackage.package : (char*)this->currentPackage.package);  // src: GUESS (low) search target
    if (!runOncePkg) {
        runOncePkg = this->currentPackage.package;
    }
    if (v25_or_a1_4->GetPackageSearchLocation()) {
        int r_int = runOncePkg->GetSearchLocationRadius(actor);  // src: GUESS (low) integer radius
        TESObjectCELL* searchCell = runOncePkg->GetSearchLocationCell(actor);  // src: GUESS (low) search cell data
        unsigned int tmp_out[4];  // src: GUESS (low) scratch output of sub_14049b280
        float* new_pos = (float*)runOncePkg->GetSearchLocationCoord(tmp_out, actor);  // src: GUESS (low) updated position
        pos[0] = new_pos[0];
        pos[1] = new_pos[1];
        pos[2] = new_pos[2];
        float r;  // src: GUESS (low) effective radius
        if (r_int) {
            r = r_int;
        } else if (((char*)searchCell)[0x40] & 1) {
            r = kFloat_Max;
        } else {
            r = fAIAcquireObjectDistance;
        }
        radius = r;
        TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, searchCell, pos, r, pos, r, (void*)&AIProcessPriv_EvaluateReferenceforAcquire, &ctx);
    } else {
        TESPackage* currentPkg = this->currentPackage.package;  // src: GUESS (low) search target
        float r;  // src: GUESS (low) effective radius
        if (currentPkg && currentPkg->GetAcquireRadius(actor, &radius)) {
            r = radius;
        } else {
            r = fAIAcquireObjectDistance;
            radius = r;
        }
        TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, cell, pos, r, a2_pos, r, (void*)&AIProcessPriv_EvaluateReferenceforAcquire, &ctx);
    }

    if (this->high || this->middleHigh) {
        AIProcess_EvaluateOrderAcquireList_High(this, &ctx);
    }
}

// sub_1406eee60  name: AIProcess::ProcessGuardStartTravelToLocation  // src: FO4_PDB (order: between 1406edb00 and 1406efc10; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1298, here 1204)
// sub_1406eee60 -- build and queue a pathing/move request for actor a2 from the controller a1.
// Works out a target (a form ref `tgt`, or a position vec3 + two helper objects for type-3 packages) from the
// package at a1->+0x20 (+0x38 package, +0x40 data), derives a radius (max(base * 0.5, 15.0)), then allocates a
// 0x100-byte request under alloc tag 0x4e, fills it through sub_1406a6330 (target-form or position flavour),
// marks flag +0x83 |= 2, queues it with sub_1406a56b0, sets a3->+8 = 1 and drops the references.
void AIProcess::ProcessGuardStartTravelToLocation(Actor* actor /* src: GUESS (high) */, GuardActorPackageData* outReq /* src: GUESS (medium) */) {
    SKD_FN(1406eee60);
    float targetPos[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    TESObjectREFR* tgt = 0;         // r14  // src: GUESS (medium)
    TESObjectCELL* helperB = 0;     // type-3 helper object  // src: GUESS (medium)
    unsigned long long helperA = 0;  // second type-3 helper  // src: GUESS (low)
    TESPackage* node = ((TESPackage* (*)(char* a))AIProcess_GetRunOncePackage)((char*)this);  // src: GUESS (medium)
    if (!node) node = this->currentPackage.package;
    PackageLocation* pkg = node->packLoc;  // src: GUESS (medium)
    char* data = (char*)node->packTarg;  // src: GUESS (medium)
    bool useTgtPath = true;  // src: GUESS (medium)

    if (pkg) {
        if (PackageLocation_GetLocType((char*)pkg) == 3) {
            targetPos[0] = actor->editorLocCoord.x;
            targetPos[1] = actor->editorLocCoord.y;
            targetPos[2] = actor->editorLocCoord.z;
            helperB = (TESObjectCELL*)Actor_GetEditorLocationInteriorCell(actor);
            helperA = sub_1406767c0((char*)actor);
            useTgtPath = false;
        } else if (PackageLocation_GetLocType((char*)pkg) == 2) {
            tgt = actor;
        } else if (PackageLocation_GetLocType((char*)pkg) == 6) {
            tgt = (TESObjectREFR*)TESObjectREFR_GetLinkedRef((char*)actor, 0);
        } else {
            char* r = 0;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer(&this->arrestTarget, &r);
            tgt = (TESObjectREFR*)pkg->GetLocReference();
            if (!tgt) {
                if (!((TESPackage* (*)(char* a))AIProcess_GetRunOncePackage)((char*)this)) tgt = (TESObjectREFR*)r;
            }
            if (r) relCell(r);
        }
    }
    if (useTgtPath && !tgt) {
        char* r = 0;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &r);
        tgt = (TESObjectREFR*)r;
        if (r) relCell(r);
    }
    if (useTgtPath) helperB = 0;

    float base;  // src: GUESS (medium)
    if (pkg)
        base = (float)(long long)(unsigned)node->GetLocationRadius(actor);
    else if (data)
        base = (float)(int)PackageTarget_GetTargValue(data);
    else
        base = *(float*)kFloat_30;
    __m128 rad = _mm_max_ss(_mm_mul_ss(_mm_set_ss(base), _mm_set_ss(*(float*)kFloat_0p5_copy3)),
                            _mm_set_ss(*(float*)kFloat_15_copy2));
    float radius = _mm_cvtss_f32(rad);  // src: GUESS (medium)

    if (tgt) {
        unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium)
        core1_tlsAllocTag = 0x4e;
        char* req = newRequest();  // src: GUESS (medium)
        if (req) _InterlockedIncrement((volatile long*)&((Struct_1406eee60_a2*)req)->refCount[0]);
        char* slot = req;  // src: GUESS (medium)
        if (req) _InterlockedIncrement((volatile long*)&((Struct_1406eee60_a2*)req)->refCount[0]);
        TESObjectCELL* targetExtra = tgt->parentCell;  // src: GUESS (low)
        TESWorldSpace* targetWorld = tgt->GetWorldSpace();  // src: GUESS (low)
        actor->BuildRequest(&slot, &tgt->data.location.x, targetExtra, targetWorld, radius, 0);
        relRef(slot);
        finishRequest((char*)actor, (char*)outReq, req, 0);
        core1_tlsAllocTag = oldTag;
    } else if (helperB || helperA) {
        unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium)
        core1_tlsAllocTag = 0x4e;
        char* req = newRequest();  // src: GUESS (medium)
        if (req) _InterlockedIncrement((volatile long*)&((Struct_1406eee60_a2*)req)->refCount[0]);
        char* slot = req;  // src: GUESS (medium)
        if (req) _InterlockedIncrement((volatile long*)&((Struct_1406eee60_a2*)req)->refCount[0]);
        actor->BuildRequest(&slot, targetPos, helperB, (TESForm*)helperA, radius, 0);
        relRef(slot);
        finishRequest((char*)actor, (char*)outReq, req, 0);
        core1_tlsAllocTag = oldTag;
    }
}

// sub_1406f1280  name: AIProcess::SetPickNewIdle  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::SetPickNewIdle: sets a flag of the high process unless another one held it back; PickNewIdleHandler calls it with true)
// sub_1406f1280: AIProcess+0x10 sub-object: if present, a flag at +0x456 clears itself, else byte +0x455 = a2. Returns the pointer.
HighProcessData* AIProcess::SetPickNewIdle(char value /* src: GUESS (low) */) {
    SKD_FN(1406f1280);
    HighProcessData* high = this->high;
    if (high) {
        // Flag at +0x456 is a one-shot: clear it if set, otherwise store the byte at +0x455.
        if (high->skipVoiceEndIdleStop)
            high->skipVoiceEndIdleStop = 0;
        else
            high->pickNewIdle = value;
    }
    return high;
}

// sub_1406f1390  name: AIProcess::GetLastSeenLocation  // src: FO4_PDB (order: between 1406f0e30 and 1406f22f0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 21, here 21)
// sub_1406f1390: address of the embedded block at +0xe0 of the object at this+8, or null when this+0x10 is null.
char* AIProcess::GetLastSeenLocation() {
    SKD_FN(1406f1390);
    if (this->high)
        return (char*)&this->middleHigh->lastSeenPosition;
    return 0;
}

// sub_1406f13b0  name: AIProcess::ProcessActivateOneHour  // src: FO4_PDB (order: between 1406f0e30 and 1406f22f0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2036, here 2029)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406f13b0: AIProcess target package evaluation and action execution
// Draft fk06 checked line by line against the retail asm (2026-11-26); it was a trap stub.
char AIProcess::ProcessActivateOneHour(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1406f13b0);
    if (this->high) {
        TESPackage* pkg = this->GetPackageThatIsRunning();
        if (!pkg)
            return 0;

        Actor_IsPathingComplete(actor);
        RefGuard_1406f13b0 targetGuard;
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &targetGuard.p);
        TESObjectREFR* targetRef = (TESObjectREFR*)targetGuard.p;
        if (!targetRef) {
            this->SetTargetForPackage(actor);
            BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &targetGuard.p);
            targetRef = (TESObjectREFR*)targetGuard.p;
            if (!targetRef) {
                this->AddToProcedureIndexRunning(actor, 1);
                return 0;
            }
        }

        if (targetRef->IsDead(true) && !this->acquireObject) {
            pkg->SetNeverRun((long long)targetRef, 1);
            return 0;
        }

        unsigned int flags = targetRef->formFlags;
        if (((flags >> 5) & 1) || ((flags >> 11) & 1)) {
            if ((flags >> 5) & 1) {
                pkg->SetNeverRun((long long)targetRef, 1);
            }
            this->AddToProcedureIndexRunning(actor, 1);
            return 0;
        }

        if (pkg->packData.packType == 9) {
            if (!((bool (*)(char*, char*, int))(*(TESPackage_vtbl**)pkg)->IsTargetAtLocation)((char*)pkg, (char*)actor, 0x12C)) {
                this->AddToProcedureIndexRunning(actor, -1);
            }
        }

        bool inRange;
        if (TESObjectREFR_GetTeleport((char*)targetRef)) {
            float* pos = (float*)TESObjectREFR_GetLinkedDoorTeleportPosition((char*)targetRef);
            float dx = pos[0] - actor->data.location.x;
            float dy = pos[1] - actor->data.location.y;
            float dz = pos[2] - actor->data.location.z;
            float distSq = dx * dx + dy * dy + dz * dz;
            float thresh = fAIDistanceRadiusMinLocation;
            float threshSq = thresh * thresh;
            int cmp = (distSq < threshSq) ? -1 : (distSq > threshSq ? 1 : 0);
            inRange = (cmp <= 0);
        } else {
            inRange = pkg->IsActorAtRefTarget(actor, 0);
        }

        if (!inRange) {
            if (Actor_DidPathingFail(actor))
                return 0;
            if (actor->actorState1.lifeState & 0x3C000) {
                this->ProcessGetUpOneHour(actor);
            }
            Vec3 targetPos;
            if (TESObjectREFR_GetTeleport((char*)targetRef)) {
                float* pos = (float*)TESObjectREFR_GetLinkedDoorTeleportPosition((char*)targetRef);
                targetPos.x = pos[0];
                targetPos.y = pos[1];
                targetPos.z = pos[2];
            } else {
                targetPos.x = targetRef->data.location.x;
                targetPos.y = targetRef->data.location.y;
                targetPos.z = targetRef->data.location.z;
            }
            TESObjectCELL* targetCell = targetRef->parentCell;
            float pathRadius = pkg->GetPackageRadiusActorToRefTarget((long long*)actor, 0, 0);
            TESWorldSpace* targetWorld = targetRef->GetWorldSpace();
            ((unsigned char (*)(Actor* self, void* a, TESObjectCELL* b, TESWorldSpace* c, float d, Opaque_1406a57e0_e* e))Actor_SetPathfindingGoal_a57e0)(actor, &targetPos, targetCell, targetWorld, pathRadius, nullptr);
            if (Actor_GetCurrentProcessType(actor))
                return 0;

            if (TESObjectREFR_GetTeleport((char*)targetRef)) {
                float* pos = (float*)TESObjectREFR_GetLinkedDoorTeleportPosition((char*)targetRef);
                float dx = pos[0] - actor->data.location.x;
                float dy = pos[1] - actor->data.location.y;
                float dz = pos[2] - actor->data.location.z;
                float distSq = dx * dx + dy * dy + dz * dz;
                float thresh = fAIDistanceRadiusMinLocation;
                if (distSq > thresh * thresh)
                    return 0;
            } else {
                if (!pkg->IsActorAtRefTarget(actor, 0))
                    return 0;
            }
        }

        if (Actor_DidPathingFail(actor) && ((pkg->packData.packFlags >> 2) & 1))
            return 0;

        Actor* targetActor = (Actor*)((targetRef->formType == 0x3E) ? (char*)targetRef : nullptr);
        if (!targetActor) {
            AIProcess_SetTargetActivated((char*)this, 1);
            Struct_1406f13b0* acquireInfo = (Struct_1406f13b0*)this->acquireObject;
            if (acquireInfo) {
                targetRef->ActivateRef((char*)actor, 1, acquireInfo->unk08, acquireInfo->unk10, false);
                --this->numberItemsActivate;
                Struct_1406f13b0* acquireItem = (Struct_1406f13b0*)this->acquireObject;
                if (acquireItem) {
                    ((void (*)(void* p, size_t size))operator_delete_sized)(acquireItem, 0x28);
                }
                this->acquireObject = nullptr;
                AIProcess_ClearTarget((char*)this);
                if (this->numberItemsActivate >= 1)
                    return 0;
                int nextProcedure = 1;
                if (pkg->procedureType == 0x18 && pkg->packSched.psData.duration == 0) {
                    nextProcedure = 2;
                }
                this->AddToProcedureIndexRunning(actor, nextProcedure);
                return 1;
            } else {
                targetRef->ActivateRef((char*)actor, 0, 0, 1, false);
                this->AddToProcedureIndexRunning(actor, 1);
                return 1;
            }
        }

        char* player = g_pPlayer;
        if ((char*)targetRef == player) {
            bool cond = PlayerCharacter_IsSleepingorResting(player);
            player = g_pPlayer;
            if (cond && (((Struct_1406f13b0_player*)player)->playerFlags & 2) == 0) {
                PlayerCharacter_InterruptSleep(player);
                this->AddToProcedureIndexRunning(actor, -2);
                return 0;
            }
        }

        if (this->acquireObject) {
            Struct_1406f13b0* acquireSlot;
            if (targetRef->IsDead(false) ||
                (acquireSlot = (Struct_1406f13b0*)this->acquireObject, acquireSlot->unk24 != 0)) {
                Struct_1406f13b0* info = (Struct_1406f13b0*)this->acquireObject;
                targetRef->ActivateRef((char*)actor, 1, info->unk08, info->unk10, false);
                --this->numberItemsActivate;
                Struct_1406f13b0* staleAcquire = (Struct_1406f13b0*)this->acquireObject;
                if (staleAcquire) {
                    ((void (*)(void* p, size_t size))operator_delete_sized)(staleAcquire, 0x28);
                }
                this->acquireObject = nullptr;
                AIProcess_ClearTarget((char*)this);
            } else if (acquireSlot->unk25 != 0) {
                AIProcess_EnterCombat(this, actor, (long long)targetActor, 0);
            }
            if (this->numberItemsActivate > 0)
                return 0;
            this->AddToProcedureIndexRunning(actor, 2);
            return 0;
        }

        if ((char*)targetRef != player) {
            this->AddToProcedureIndexRunning(actor, 2);
            return 0;
        }
        return 0;
    }

    if (!this->middleHigh)
        return 0;

    TESPackage* runningPkg = this->GetPackageThatIsRunning();
    RefGuard_1406f13b0 middleGuard;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &middleGuard.p);
    TESObjectREFR* middleTarget = (TESObjectREFR*)middleGuard.p;  // src: GUESS (confidence: medium) (read off the code: middleTarget -> TESObjectREFR)
    if (!middleTarget) {
        this->SetTargetForPackage(actor);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &middleGuard.p);
        middleTarget = (TESObjectREFR*)middleGuard.p;
        if (!middleTarget) {
            this->AddToProcedureIndexRunning(actor, 1);
            return 0;
        }
    }

    if ((middleTarget->formFlags >> 5) & 1) {
        this->AddToProcedureIndexRunning(actor, 1);
        return 0;
    }

    if (runningPkg->packData.packType == 9) {
        if (!((bool (*)(char*, char*, int))(*(TESPackage_vtbl**)runningPkg)->IsTargetAtLocation)((char*)runningPkg, (char*)actor, 0x12C)) {
            this->AddToProcedureIndexRunning(actor, -1);
        }
    }

    bool isReached = false;
    if (TESObjectREFR_GetTeleport((char*)middleTarget)) {
        float* pos = (float*)TESObjectREFR_GetLinkedDoorTeleportPosition((char*)middleTarget);
        float dx = pos[0] - actor->data.location.x;
        float dy = pos[1] - actor->data.location.y;
        float dz = pos[2] - actor->data.location.z;
        float distSq = dx * dx + dy * dy + dz * dz;
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
        if (!(dist > kFloat_128)) {
            isReached = true;
        }
    } else {
        TESPackage* obj20 = this->currentPackage.package;
        if (obj20->IsActorAtRefTarget(actor, 0)) {
            isReached = true;
        }
    }

    if (!isReached) {
        if (actor->actorState1.lifeState & 0x3C000) {
            this->ProcessGetUpOneHour(actor);
        }
        if (TESObjectREFR_GetTeleport((char*)middleTarget)) {
            TESObjectREFR_GetLinkedDoorTeleportPosition((char*)middleTarget);
        }
        return 0;
    }

    char* player = g_pPlayer;
    if ((char*)middleTarget == player) {
        bool cond = PlayerCharacter_IsSleepingorResting(player);
        player = g_pPlayer;
        if (cond && (((Struct_1406f13b0_player*)player)->playerFlags & 2) == 0) {
            PlayerCharacter_InterruptSleep(player);
            this->AddToProcedureIndexRunning(actor, -2);
            return 0;
        }
    }

    char* actorTarget = (middleTarget->formType == 0x3E) ? (char*)middleTarget : nullptr;
    if (!actorTarget) {
        AIProcess_SetTargetActivated((char*)this, 1);
        middleTarget->ActivateRef((char*)actor, 0, 0, 1, false);
        this->AddToProcedureIndexRunning(actor, 1);
        return 1;
    }

    if ((char*)middleTarget == player && PlayerCharacter_IsSleepingorResting(player)) {
        player = g_pPlayer;
        if ((((Struct_1406f13b0_player*)player)->playerFlags & 2) == 0) {
            PlayerCharacter_InterruptSleep(player);
            this->AddToProcedureIndexRunning(actor, -1);
            return 0;
        }
    }

    AIProcess_SetTargetActivated((char*)this, 1);
    this->AddToProcedureIndexRunning(actor, 1);
    return 1;
}

// sub_1406f31a0  name: AIProcess::RunQueuedAnimationActionAndAdjustments  // src: FO4_PDB (?RunQueuedAnimationActionAndAdjustments@AIProcess@@QEAAXAEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 3.1)
// sub_1406f31a0 -- for every id in the small-array of ints at a1->+0x10 (+0x400 flag, +0x408 data/inline, +0x410
// count), look the id up in the lazily-built action table (DAT_14219d180: byte flags at +0xbc0, pointers at
// +0x20), and for each present entry build a TESActionData (kind 2, actor a2, action) then tear it down again.
// Finally the count is reset to 0. Return value is not meaningful.
void AIProcess::RunQueuedAnimationActionAndAdjustments(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1406f31a0);
    AIProcess* owner /* src: GUESS (medium) */ = this;
    Struct_1406f31a0_idList* idList = (Struct_1406f31a0_idList*)owner->high; // id list lives at owner+0x10 (src: GUESS (low))
    if (!idList) return;
    unsigned idx = 0; // src: GUESS (medium)
    if (idList->count) {
        do {
            char* ids = (char*)&idList->actionIDs; // src: GUESS (medium)
            if (idList->capacityFlags >= 0)
                ids = (char*)idList->actionIDs;
            long long actionId = ((int*)ids)[idx]; // src: GUESS (medium)
            if (Papyrus_ObjectReference_Say_guard > boot_tls2a08) {
                crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
                if (Papyrus_ObjectReference_Say_guard == -1) {
                    BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
                    crt_atexit(dtor_14173c080);
                    crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
                }
            }
            BGSKeyword* action; // src: GUESS (medium)
            if (g_BGSDefaultObjectManager[actionId + 0xbc0])
                action = (BGSKeyword*)((void**)((Struct_1406f31a0_g_BGSDefaultObjectManager_h*)g_BGSDefaultObjectManager)->objects)[actionId];
            else
                action = 0;
            if (action) {
                ActRec actData; // src: GUESS (medium)
                ActionInput_ctor((ActionInput*)&actData, 2, actor, action, 0);
                ActionOutput_ctor(actData.s0);
                actData.tail = 0;
                actData.vt = vtbl_1418058f8;
                TESActionData_Process((TESActionData*)&actData);
                actData.vt = vtbl_1418058c0;
                BSFixedString_Release(actData.s1);
                BSFixedString_Release(actData.s0);
                ActionInput_dtor_f3900((ActionInput*)&actData);
            }
            ++idx;
            idList = (Struct_1406f31a0_idList*)owner->high;
        } while (idx < idList->count);
    }
    char* idData = (char*)&idList->actionIDs; // src: GUESS (medium)
    if (idList->capacityFlags >= 0)
        idData = (char*)idList->actionIDs;
    if (idData)
        idList->count = 0;
}

// sub_1406f5220  name: AIProcess::GetBreathTimer  // src: FO4_PDB (order: between 1406f4d10 and 1406f5e80; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 27, here 27)
// Reads float at +0x324 from sub-object at +0x10, defaulting to 20.0f if null.
float AIProcess::GetBreathTimer() {
    SKD_FN(1406f5220);
    HighProcessData* p = this->high;
    if (p)
        return p->breathTimer;
    return 20.0f;
}

// sub_1406f6690  name: AIProcess::SaveWeaponLastPos  // src: LE_MAP (?SaveWeaponLastPos@AIProcess@@QAEX_NABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Copies a 3-float vector into offset 0x2dc or 0x2e8 of the object at [rcx+0x10].
void AIProcess::SaveWeaponLastPos(bool first, void* v__p) {
    SKD_FN(1406f6690);
    const Vec3_1406f6690* v = (const Vec3_1406f6690*)v__p;
    Struct_1406f6690_p* p = (Struct_1406f6690_p*)this->high;
    if (p) {
        if (first) {
            (*(Vec3_1406f6690*)&p->leftWeaponLastPos) = *v;
        } else {
            *(Vec3_1406f6690*)&p->rightWeaponLastPos = *v;
        }
    }
}

// sub_1406f6ba0  name: AIProcess::GetSoundHandle  // src: FO4_PDB (AIProcess::GetSoundHandle, Diaphora partial match (Local affinity, ratio 0.741), agrees with candidate rank 1)
// sub_1406f6ba0: address of the 3-dword record #idx in the owner at +0x10 (+0x2fc); default when no owner.
int* AIProcess::GetSoundHandle(int idx /* src: GUESS (high) */) {
    SKD_FN(1406f6ba0);
    char* owner = (char*)this->high;  // src: GUESS (medium)
    if (owner)
        return &((int*)owner)[(3LL * idx + 0xbf)];
    return &BSSoundHandle_NullHandle;
}

// sub_1406f6bd0  name: AIProcess::SetSoundHandle  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::SetSoundHandle: stores a sound handle under an index in the high process; stands before GetSoundHandle; the actor's talking and its movement sound use it)
void AIProcess::SetSoundHandle(int idx /* src: GUESS (high) */, void* record__p) {
    SKD_FN(1406f6bd0);
    Struct_1406f6bd0_record* record /* src: GUESS (medium) */ = (Struct_1406f6bd0_record*)record__p;
    char* owner = (char*)this->high;  // src: GUESS (high)
    if (owner) {
        s64 slot = 3LL * idx;  // src: GUESS (low)
        ((Struct_1406f6bd0_owner*)(&((unsigned int*)owner)[slot]))->soundId = record->soundId;
        ((Struct_1406f6bd0_owner*)(&((unsigned int*)owner)[slot]))->assumeSuccess = record->assumeSuccess;
        ((Struct_1406f6bd0_owner*)(&((unsigned int*)owner)[slot]))->soundState = record->state;
    }
}

// sub_1406f6cd0  name: AIProcess::StartTorchSound  // src: LE_MAP (?StartTorchSound@AIProcess@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void AIProcess::StartTorchSound(void** followTarget /* src: GUESS (medium) */) {
    SKD_FN(1406f6cd0);
  HighProcessData* owner = this->high;  // src: GUESS (medium)
  if (owner) {
    char* handle = (char*)&owner->soundHandles[1];  // src: GUESS (medium) (sound handle slot)
    // Re-create the handle only when it is unset or no longer valid.
    if (BSSoundHandle_NullHandle == *(int*)handle || BSSoundHandle_IsValid(handle) == 0) {
      void*** audioMgr = F_(void***, F_(char*, this, 8), 0x220);  // src: GUESS (low)
      if (audioMgr) {
        Struct_1406f6cd0_node* node = (Struct_1406f6cd0_node*)(F_(char*, *audioMgr, 0x110));  // src: GUESS (low)
        if (node) {
          HighProcessData* ownerAgain = this->high;  // src: GUESS (low)
          BSAudioManager* manager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // BSAudioManager::GetSingleton (src: GUESS (low))
          manager->GetSoundHandle((int*)&ownerAgain->soundHandles[1], &node->soundDescriptor, 0);  // BSAudioManager::GetSoundHandle (src: GUESS (low))
          NiNode* followNode = (NiNode*)((*(void* (**)(void*))((char*)*followTarget + 0x380))(followTarget));  // src: GUESS (low)
          BSSoundHandle_SetObjectToFollow(&this->high->soundHandles[1], followNode);  // BSSoundHandle::SetObjectToFollow
          BSSoundHandle_Play(&this->high->soundHandles[1]);  // BSSoundHandle::Play
        }
      }
    }
  }
}

// sub_1406fc830  name: AIProcess::Revert  // src: FO4_PDB (order: between 1406fc370 and 1406fe1f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 3626, here 2981)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406fc830: resets AIProcess and its low/middle/high sub-structures
void AIProcess::Revert(Struct_1406fc830* loadData /* src: GUESS (medium) */) {
    SKD_FN(1406fc830);
    TagScope_1406fc830 tag72(0x72);

    this->hourLastProcessed = -1.0f;
    *(uint32_t*)&this->dateLastProcessed = 0;
    ActorPackage_NullOut_Thunk((__int64)&this->currentPackage);

    if (this->cachedValues) {
        this->cachedValues->Revert();
    }

    AIProcess_ClearData((char**)this);
    this->numberItemsActivate = 0;
    AIProcess_ClearTarget((char*)this);

    *(uint64_t*)&this->essentialDownTimer = 0;
    this->itemBeingUsed = 0;
    ((Struct_1406fc830_a1*)this)->unk10C = 0;
    this->lowProcessFlags = 0;
    *(uint32_t*)&this->trackedDamage = 0;
    this->savedAcquireObject = 0;
    *(uint16_t*)&this->ignoringCombat = 0;
    this->followTarget = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    this->escortingPlayer = 0;

    this->ClearEquippedHandItems();

    uint32_t* lowSlot = (uint32_t*)this->middleLow;
    if (!lowSlot) {
        return;
    }
    *lowSlot = 0xffffffff;
    if (!this->middleHigh) {
        return;
    }

    TagScope_1406fc830 tag71(0x71);

    if ((loadData->unk44 & 0x8000020) != 0) {
        AIProcess_SetCurrentWeapon((long long)this, nullptr, false, nullptr);
        AIProcess_SetCurrentAmmo(this, nullptr);
        this->SetCurrentTorch(nullptr, 1);
    }

    ActorPackage_NullOut_Thunk((__int64)(&this->middleHigh->runOncePackage.packageLock.owningThread));

    Actor* actor = BGSLoadFormData_GetActor((char*)&loadData->unk28[0]);
    if (actor) {
        unsigned int nullHandle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (confidence: medium)
        SitSleepIdleHandlerHelper_SetActorSitSleepState(this, actor, 0, &nullHandle, 0xffffffff);
    }

    this->middleHigh->occupiedFurniture = 0;
    this->middleHigh->currentFurnitureMarkerID = 0xffffffff;

    Struct_1406fc830_p8_arr* p8_arr = (Struct_1406fc830_p8_arr*)&this->middleHigh->deadDetectList.data;
    if (p8_arr->entries) {
        BSTArrayHeapAllocator_Deallocate((void**)p8_arr);
        p8_arr->count = 0;
    }

    *(uint8_t*)&this->middleHigh->unk317 = 0;
    *(uint8_t*)&this->middleHigh->pickPackIdle = 0;
    this->middleHigh->commandingActor = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    this->middleHigh->lastBoundWeapon = 0;
    this->middleHigh->pursueTimer = 0;
    *(uint8_t*)&this->middleHigh->beenAttacked = 0;
    this->middleHigh->useItem = 0;
    *(uint32_t*)&this->middleHigh->unk29C = 0;
    *(uint32_t*)&this->middleHigh->alphaMult = 0x3f800000;
    *(uint32_t*)&this->middleHigh->scriptRefractPower = 0;
    this->middleHigh->unk2FC = 0;
    *(uint8_t*)&this->middleHigh->refreshFlareFlags = 0;
    ((Struct_1406fc830_middleHigh*)this->middleHigh)->unk315 = 0;
    *(uint8_t*)&this->middleHigh->pickPocketed = 0;
    ((Struct_1406fc830_middleHigh*)this->middleHigh)->unk313 = 0;

    MiddleHighProcessData* middleHigh = this->middleHigh;
    ListNode_1406fc830* cur = (ListNode_1406fc830*)middleHigh->refListChairBed.next;
    while (cur) {
        ListNode_1406fc830* next = cur->next;
        cur->next = nullptr;
        delete (ListNode_1406fc830*)middleHigh->refListChairBed.next;
        *(ListNode_1406fc830**)&middleHigh->refListChairBed.next = next;
        cur = next;
    }
    middleHigh->refListChairBed.item = 0;

    *(uint16_t*)&this->middleHigh->animActionSuccess = 2;
    this->middleHigh->reservationSlot = 0xffffffff;
    *(uint8_t*)&this->middleHigh->aimingTarget = 0;
    this->middleHigh->packageIdleNumber = 0xffffffff;
    *(uint32_t*)&this->middleHigh->sitWaitTimer = 0xbf800000;
    *(uint8_t*)&this->middleHigh->unk31E = 0;
    *(uint8_t*)&this->middleHigh->playedBeginIdles = 0;
    *(uint8_t*)&this->middleHigh->unk314 = 0;
    this->middleHigh->faceNodeSkinned = nullptr;
    this->middleHigh->lastIdlePlayed = nullptr;
    this->middleHigh->currentIdle = nullptr;
    this->middleHigh->furnitureIdle = nullptr;

    MiddleHighProcessData* reloadedMiddleHigh = this->middleHigh;
    reloadedMiddleHigh->furniturePathPoint.x = NiPoint3_ZERO;
    reloadedMiddleHigh->furniturePathPoint.y = g_HighProcessData_ctor_float;
    reloadedMiddleHigh->furniturePathPoint.z = g_HighProcessData_ctor_float_2;

    this->middleHigh->currentFurnitureSubgraphID = 0;
    *(uint8_t*)&this->middleHigh->playedEndIdles = 0;
    *(uint32_t*)&this->middleHigh->animGraphEventTimeout = 0;
    *(uint32_t*)&this->middleHigh->torchEvaluationTimer = 0;
    *(uint32_t*)&this->middleHigh->sleepingTimer = 0;
    *(uint32_t*)&this->middleHigh->headHeightOffset = 0xff7fffff;

    ActiveEffect_RevertActiveEffectList(loadData, (char**)this->middleHigh->activeEffects);
    sub_140733e40(this->middleHigh);
    AIProcess_RemoveAllQueuedItems(this);

    if (actor && ((loadData->unk48 >> 2) & 1) != 0) {
        AIProcess_ClearKnockState(this, actor);
    }

    *(uint32_t*)&this->middleHigh->bleedoutRate = 0;
    *(uint32_t*)&this->middleHigh->explosionKnockStateExplodeDownTime = 0;
    *(uint32_t*)&this->middleHigh->bleedoutMaxHealth = 0;
    this->middleHigh->bleedoutAttacker = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    this->middleHigh->wardState = 0;
    *(uint32_t*)&this->middleHigh->maximumWardPower = 0xbf800000;
    *(uint8_t*)&this->middleHigh->soulTrapped = 0;
    this->middleHigh->deferredKill = 0;
    *(uint8_t*)&this->middleHigh->doNoDamage = 0;
    *(uint8_t*)&this->middleHigh->preventCombat = 0;
    *(uint8_t*)&this->middleHigh->dyingFromBleedout = 0;
    *(uint8_t*)&this->middleHigh->eating = 0;
    *(uint8_t*)&this->middleHigh->isFleeing = 0;
    *(uint8_t*)&this->middleHigh->hostileGuard = 0;
    *(uint8_t*)&this->middleHigh->hasWaitedBeforeSitting = 1;
    *(uint8_t*)&this->middleHigh->killQueued = 0;

    MiddleHighUtil_ClearPerks(this->middleHigh);
    MiddleHighUtil_ClearCommandedActors(&this->middleHigh->commandedActors.data);

    bhkCharacterController* charController = AIProcess_GetCharController(this);
    if (charController) {
        *(uint64_t*)&charController->pitchAngle = 0;
    }

    if (this->high) {
        TagScope_1406fc830 tag70(0x70);

        *(uint8_t*)&this->high->talkingToPC = 0;
        *(uint32_t*)&this->high->lipAnimTime = 0;
        *(uint32_t*)&this->high->unk2C0 = 0;
        this->high->checkDeadTalk = 0;
        *(uint32_t*)&this->high->soundDelay = 0;
        *(uint8_t*)&this->high->greetingPlayer = 0;
        *(uint32_t*)&this->high->greetingTimer = 0;
        *(uint8_t*)&this->high->detectAlert = 0;
        *(uint8_t*)&this->high->fistsDrawn = 0;
        this->high->activateAnim = 0;
        *(uint32_t*)&this->high->awarePlayerTimer = 0;
        *(uint32_t*)&this->high->detectGreetTimer = 0;
        ((Struct_1406fc830_high*)this->high)->unk2CC = 0;
        *(uint32_t*)&this->high->actionDelayTimer = 0;
        *(uint16_t*)&this->high->procedureUseCount = 0;
        ((Struct_1406fc830_high*)this->high)->unk44A = 0xffff;
        ((Struct_1406fc830_high*)this->high)->unk44C = 0;
        *(uint32_t*)&this->high->breathTimer = 0x41a00000;
        *(uint32_t*)&this->high->aiTalkToNPCTimer = 0;
        *(uint32_t*)&this->high->unk2C8 = 0;
        *(uint32_t*)&this->high->voiceTimer = 0;
        ((Struct_1406fc830_high*)this->high)->unk44E = 0;
        this->high->stop = 0;
        *(uint32_t*)&this->high->packageTimeLimit = 0;
        ((Struct_1406fc830_high*)this->high)->unk37C = 0;
        *(uint32_t*)&this->high->actorHealthPercentage = 0x3f800000;
        this->high->healthBarEmittanceValue = 0;
        this->high->numberGuardsPursuing = 0;
        this->high->unequippedArmorToSwim = 0;
        *(uint32_t*)&this->high->reEquipArmorTimer = 0;
        this->high->allowForceReadyWeapon = 0;
        ((Struct_1406fc830_high*)this->high)->unk44F = 0;

        HighProcessData* high = this->high;
        Struct_1404231a0* unk3B8 = (Struct_1404231a0*)(high->lipSynchAnimHandle);
        if (unk3B8) {
            high->lipSynchAnimHandle = nullptr;
            BSResource_EntryRelease(unk3B8);
        }

        this->high->unk2D0 = 0;
        *(uint16_t*)&this->high->animAction = 0xffff;
        *(uint32_t*)&this->high->takeBackTimer = 0xbf800000;
        this->high->currentProcessIdle = nullptr;
        this->high->currentIdleRefHandle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
        *(uint8_t*)&this->high->processGreetSayTo = 0;
        *(uint32_t*)&this->high->maxAlpha = 0x3f800000;
        *(uint32_t*)&this->high->checkToTalkTimer = 0;
        *(uint32_t*)&this->high->headTrackTargetTimer = 0xbf800000;
        *(uint32_t*)&this->high->prevTailPitchChange = 0x7f7fffff;
        *(uint8_t*)&this->high->getPlantedExplosive = 0;
        *(uint8_t*)&this->high->approachingAutoTeleportDoor = 0;
        *(uint8_t*)&this->high->arrested = 0;
        *(uint32_t*)&this->high->avoidWaitTimer = 0;
        *(uint8_t*)&this->high->hiding = 0;
        *(uint32_t*)&this->high->cachedActorHeight = 0;
        this->high->clearTalkToListTimer = fAItalktosameNPCtimer;
        this->high->pathLookAtTarget = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);

        HighProcessData* reloadedHigh = this->high;
        volatile long* greetTopic = (volatile long*)reloadedHigh->greetTopic;
        if (greetTopic) {
            reloadedHigh->greetTopic = nullptr;
            if (_InterlockedExchangeAdd(greetTopic, -1) == 1) {
                DialogueItem_dtor((char*)greetTopic);
                ((void (*)(__int64 aw1))operator_delete_sized)((__int64)greetTopic);
            }
        }

        HighProcessData* highProcessData = this->high;
        if (highProcessData) {
            MuzzleFlashEntry* muzzleFlash = highProcessData->muzzleFlash;
            if (muzzleFlash) {
                MuzzleFlash_Reset((char*)muzzleFlash);
                ((void (*)(__int64 aw1))operator_delete_sized)((__int64)muzzleFlash);
            }
            this->high->muzzleFlash = nullptr;
        }

        BSFixedString_write((u64*)&this->high->voiceSubtitle.data, str_Empty_19);
        sub_14071dc90(&this->high->avoidAreas);

        *(uint32_t*)&this->high->headTrackTarget = 0;
        *(uint8_t*)&this->high->headTracked = 0;
        this->high->headTrackTarget[1] = 0;
        *(uint8_t*)&this->high->headTracked[1] = 0;
        this->high->headTrackTarget[2] = 0;
        *(uint8_t*)&this->high->headTracked[2] = 0;
        this->high->headTrackTarget[3] = 0;
        *(uint8_t*)&this->high->headTracked[3] = 0;
        this->high->headTrackTarget[4] = 0;
        *(uint8_t*)&this->high->headTracked[4] = 0;
        this->high->headTrackTarget[5] = 0;
        *(uint8_t*)&this->high->headTracked[5] = 0;
        this->high->lastTarget = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
        *(uint8_t*)&this->high->forceRotate = 0;
        *(uint32_t*)&this->high->detectionModifier = 0;
        *(uint32_t*)&this->high->detectionModifierTimer = 0;

        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)*(void**)&this->high->actorsGeneratedDetectionEvent);
        this->high->actorsGeneratedDetectionEvent = nullptr;

        sub_1406f3ad0(this);
        this->ClearQueueofGreetings();

        *(uint8_t*)&this->high->isDualCasting = 0;

        HighProcessData* knowledgeHigh = this->high;
        Struct_1406fc830_v27* knowledge = (Struct_1406fc830_v27*)knowledgeHigh->knowledgeArray.data;
        if (knowledge) {
            uint32_t size = knowledgeHigh->knowledgeArray.size;
            if (size) {
                char** unk08 = (char**)&knowledge->targetRefObject;
                size_t count = size;
                do {
                    NiRefObject* refObject = (NiRefObject*)*unk08;
                    if (refObject) {
                        if (_InterlockedExchangeAdd((volatile long*)&refObject->_refCount, -1) == 1) {
                            refObject->DeleteThis();
                        }
                    }
                    unk08 += 2;
                    --count;
                } while (count);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&knowledgeHigh->knowledgeArray);
            knowledgeHigh->knowledgeArray.size = 0;
        }

        *(uint32_t*)&this->high->exclusiveTimer = 0;
        this->high->bumpedState = 0xffffffff;

        float fMaxNeg = kFloat_NegMax;
        this->high->bumpTimer.timeStamp = fMaxNeg;
        this->high->bumpReactionSmallWaitTimer.timeStamp = fMaxNeg;
        this->high->commandPackage = 0;

        HighProcessData* deltaHigh = this->high;
        deltaHigh->animationDelta.x = NiPoint3_ZERO;
        deltaHigh->animationDelta.y = g_HighProcessData_ctor_float;
        deltaHigh->animationDelta.z = g_HighProcessData_ctor_float_2;

        HighProcessData* angleHigh = this->high;
        angleHigh->animationAngleMod.x = NiPoint3_ZERO;
        angleHigh->animationAngleMod.y = g_HighProcessData_ctor_float;
        angleHigh->animationAngleMod.z = g_HighProcessData_ctor_float_2;

        this->high->lastExtDoorActivated = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);

        HighProcessData* attackHigh = this->high;
        BGSAttackData* attackData = attackHigh->attackData;
        if (attackData) {
            attackHigh->attackData = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&attackData->_refCount, -1) == 1) {
                attackData->DeleteThis();
            }
        }

        this->high->crimeToReactTo = nullptr;
        *(uint32_t*)&this->high->magickaRegenDelay = 0;
        *(uint32_t*)&this->high->staminaRegenDelay = 0;
        *(uint32_t*)&this->high->healthRegenDelay = 0;
        *(uint8_t*)&this->high->deathDialogue = 0;
        *(uint32_t*)&this->high->dyingTimer = 0;
        *(uint8_t*)&this->high->doorActivated = 0;
        this->high->randomEventID = 0xffffffff;

        HighProcessData* resetHigh = this->high;
        resetHigh->reanimateCaster = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
        resetHigh->reanimateSpell = 0;
        *(uint8_t*)&this->high->startedDialogue = 0;

        HighProcessData* highData = this->high;  // src: GUESS (confidence: medium)
        if (highData) {
            LockGuard lg((volatile unsigned long*)&highData->cachedPathingLocationLock);
            {
                TempRec tmp;
                BSPathingLocation_assign((Rec*)&this->high->cachedPathingLocation, &tmp.r);
            }
            this->high->cachedPathingLocationNavmesh = 0;
        }

        *(uint64_t*)&this->high->sandboxLocation = 0;
        *(uint8_t*)&this->middleHigh->stopIdleFailed = 0;
        this->high->dialogueTopic = 0;
        *(uint8_t*)&this->high->forceGreeting = 0;
        *(uint8_t*)&this->high->queuedActivation = 0;
        *(uint32_t*)&this->high->lightLevel = 0;
        this->high->pCapVoiceFailsafeTimer = kFloat_NegMax;
        *(uint8_t*)&this->high->aggroRadiusStarted = 0;
        *(uint8_t*)&this->high->procedureDoesEquip = 0;
    }
}

// sub_1406fdda0  name: AIProcess::RespondToSmallBump  // src: LE_MAP (?RespondToSmallBump@AIProcess@@QAEXPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406fdda0: updates timer at +0x1f4 or triggers sub_140680b40 when elapsed time exceeds threshold
void AIProcess::RespondToSmallBump(Actor* actor, TESObjectREFR* reference) {
    SKD_FN(1406fdda0);
    HighProcessData* p = this->high;
    if (p)
    {
        if ((int)p->bumpedState == -1)
        {
            *(unsigned int*)&p->bumpTimer.timeStamp = 0xff7fffff;
        }
        else
        {
            float timeStamp = p->bumpTimer.timeStamp;
            float now = AITimer_fTimer;
            if (timeStamp == kFloat_NegMax)
            {
                p->bumpTimer.timeStamp = now;
            }
            else if (now - timeStamp >= fBumpReactionSmallDelayTime)
            {
                actor->InitiateBumpReactionPackage(reference, false, 0);
            }
        }
    }
}

// sub_1406fe020  name: AIProcess::DoesFadeProhibitAction  // src: FO4_PDB (order: between 1406fc370 and 1406fe1f0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 42, here 42)
// Checks if the child object at +0x10 has its +0x130 state in [3, 6].
bool AIProcess::DoesFadeProhibitAction() {
    SKD_FN(1406fe020);
    bool result = false;
    const HighProcessData* p = this->high;
    if (p) {
        uint32_t state = (const uint32_t)p->fadeState;
        if (state - 3u <= 3u) {
            result = true;
        }
        return result;
    }
    return result;
}

// sub_1406fe170  name: AIProcess::FadeAndDelete  // src: FO4_PDB (order: between 1406fc370 and 1406fe1f0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 108, here 108)
// sub_1406fe170: if obj->+0x10 is set, reset state fields, call vtbl+0x728 on arg2, then tail-call sub_1406a6050((Actor*)arg2, DAT_141b5be28).
void AIProcess::FadeAndDelete(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1406fe170);
    if (this->high) {
        this->high->fadeState = 6;
        this->high->fadeTrigger = nullptr;
        HighProcessData* inner = this->high;  // src: GUESS (low)
        // a non-positive timer is reset to 1.0f (bit pattern written as int)
        if (inner->fadeAlpha <= 0.0f)
            inner->fadeAlpha = 1.0f;
        actor->StopCombat();  // vtbl slot 0xE5
        Opaque_1406fe170_arg3* arg3;  // src: GUESS (low)
        Opaque_1406fe170_arg4* arg4;  // src: GUESS (low)
        actor->StopMoving(kFloat_1_copy10, (Opaque_1406a6050_arg3*)arg3, (Opaque_1406a6050_arg4*)arg4);
    }
}

// sub_1406fee40  name: AIProcess::RemoveHeadTrackTarget  // src: LE_MAP (?RemoveHeadTrackTarget@AIProcess@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406fee40: refresh six 32-bit slots (+0x140..+0x154) of *(a1+0x10) against the global stamp, clear their flag bytes, then tail-call sub_14071ea00.
void AIProcess::RemoveHeadTrackTarget(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1406fee40);
    if (!this->high) return;
    unsigned stamp; // src: GUESS (medium)
    unsigned handle; // src: GUESS (medium)
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        unsigned refHandle; // src: GUESS (medium)
        CreateRefHandle(&refHandle, ref);
        handle = refHandle;
        stamp = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
    } else {
        stamp = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
        handle = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
    }
    {
        Struct_1406fee40_highData* highData = (Struct_1406fee40_highData*)*(char**)&this->high; // src: GUESS (medium)
        if (highData->headTrackHandles == handle) {
            highData->headTrackHandles = stamp;
            ((HighProcessData*)this->high)->headTracked[0] = false;
        }
    }
    {
        unsigned stampNow = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull); // src: GUESS (medium)
        Struct_1406fee40_highData* highData = (Struct_1406fee40_highData*)*(char**)&this->high; // src: GUESS (medium)
        if (highData->secondTrackHandle == handle) {
            highData->secondTrackHandle = stampNow;
            ((HighProcessData*)this->high)->headTracked[1] = false;
        }
    }
    {
        unsigned stampNow = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull); // src: GUESS (medium)
        Struct_1406fee40_highData* highData = (Struct_1406fee40_highData*)*(char**)&this->high; // src: GUESS (medium)
        if (highData->thirdTrackHandle == handle) {
            highData->thirdTrackHandle = stampNow;
            ((HighProcessData*)this->high)->headTracked[2] = false;
        }
    }
    {
        unsigned stampNow = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull); // src: GUESS (medium)
        Struct_1406fee40_highData* highData = (Struct_1406fee40_highData*)*(char**)&this->high; // src: GUESS (medium)
        if (highData->unk14C == handle) {
            highData->unk14C = stampNow;
            ((HighProcessData*)this->high)->headTracked[3] = false;
        }
    }
    {
        unsigned stampNow = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull); // src: GUESS (medium)
        Struct_1406fee40_highData* highData = (Struct_1406fee40_highData*)*(char**)&this->high; // src: GUESS (medium)
        if (highData->unk150 == handle) {
            highData->unk150 = stampNow;
            ((HighProcessData*)this->high)->headTracked[4] = false;
        }
    }
    {
        unsigned stampNow = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull); // src: GUESS (medium)
        Struct_1406fee40_highData* highData = (Struct_1406fee40_highData*)*(char**)&this->high; // src: GUESS (medium)
        if (highData->unk154 == handle) {
            highData->unk154 = stampNow;
            ((HighProcessData*)this->high)->headTracked[5] = false;
        }
    }
    HighProcessData_RefreshHeadTrackTarget(this->high);
}

// sub_1406ff1b0  name: AIProcess::GetDoorActivated  // src: FO4_PDB (AIProcess::GetDoorActivated, exact hash of the masked bytes, unique on both sides)
// sub_1406ff1b0: read dword from *(this+0x10)+0x178 or fallback DAT_14219e55c into out-param
uint32_t* AIProcess::GetDoorActivated(uint32_t* outHandle /* src: GUESS (high) */) {
    SKD_FN(1406ff1b0);
    HighProcessData* p = this->high;
    if (p) {
        *outHandle = p->lastTarget;
        return outHandle;
    }
    *outHandle = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
    return outHandle;
}

// sub_1406ff1e0  name: AIProcess::GetDeathForce  // src: FO4_PDB (order: between 1406ff1b0 and 1406ff380; same size, bytes alike, no other candidate close; FO4 size 27, here 27)
// sub_1406ff1e0: returns float at [*(this + 0x10) + 0x288], or 1.0f if null.
float AIProcess::GetDeathForce() {
    SKD_FN(1406ff1e0);
    HighProcessData* p = this->high;
    if (p)
        return p->deathForce;
    return 1.0f;
}

// sub_1406ff230  name: AIProcess::ClearDeathForce  // src: FO4_PDB (order: between 1406ff1e0 and 1406ff250; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 27, here 26)
// Sets float field at +0x288 of sub-object at +0x10 to DAT_1420b7058 if non-null.
HighProcessData* AIProcess::ClearDeathForce() {
    SKD_FN(1406ff230);
    HighProcessData* p = this->high;
    if (p)
        p->deathForce = fDeathForceCleared_Combat;
    return p;
}

// sub_1406ffbe0  name: AIProcess::ClearDetection  // src: LE_MAP (?ClearDetection@AIProcess@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406ffbe0: iterates over 16-byte entries in the sub-object array and calls sub_1407c4090 on each +8 field.
void AIProcess::ClearDetection() {
    SKD_FN(1406ffbe0);
    HighProcessData* subObj = this->high;  // src: GUESS (low) pointer at +0x10, class not in headers
    if (subObj) {
        unsigned index = 0;  // src: GUESS (high) loop counter over entries
        if (subObj->knowledgeArray.size > 0) {
            do {
                char* entryArray = (char*)subObj->knowledgeArray.data;  // src: GUESS (medium) array of 16-byte entries
                ActorKnowledge_ReleaseDetectionState((ActorKnowledge*)*(void**)(entryArray + (uintptr_t)index * 16 + 8));
                subObj = this->high;  // re-read: callee may change this's sub-object
                ++index;
            } while (index < subObj->knowledgeArray.size);
        }
    }
}

// sub_140700c80  name: AIProcess::FindAttackData  // src: FO4_PDB (?FindAttackData@AIProcess@@QEAA_NPEAVActor@@AEBVBSFixedString@@AEAV?$NiPointer@VBGSAttackData@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
unsigned char AIProcess::FindAttackData(TESObjectREFR* self /* src: GUESS (high) */, void* b__p, void** dst /* src: GUESS (medium) */) {
    SKD_FN(140700c80);
    Opaque_140700c80_b* b = (Opaque_140700c80_b*)b__p;
  if (this->high != nullptr) {
    unsigned char result = BGSAttackDataMap_Find_AttackDataMap(((Struct_TESNPC_faceNPC*)self->data.objectReference)->unk130, b, &this->high->attackData);  // src: GUESS (medium)
    Assign(dst, *(char**)&this->high->attackData);
    return result;
  }
  return 0;
}

// sub_140700d20  name: AIProcess::ClearAttackData  // src: FO4_PDB (?ClearAttackData@AIProcess@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.0 above the next one)
// Clears and releases the refcounted object at *(*((char**)this + 2) + 0x258).
void AIProcess::ClearAttackData() {
    SKD_FN(140700d20);
    HighProcessData* p = this->high;
    if (p) {
        RefCounted* obj = (RefCounted*)p->attackData;
        if (obj) {
            p->attackData = nullptr;
            if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                ((NiRefObject*)obj)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
            }
        }
    }
}

// sub_140700eb0  name: AIProcess::ComputeMotionFeedbackSpeedAndDirection  // src: LE_MAP (?ComputeMotionFeedbackSpeedAndDirection@AIProcess@@QAE_NABUActorMotionFeedbackData@@MAAUActorMotionFeedbackOutput@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140700eb0: computes speed and heading output with angle wrapping and stationary timer damping.
bool AIProcess::ComputeMotionFeedbackSpeedAndDirection(float* motion /* src: GUESS (low) */, float dt /* src: GUESS (high) */, float* out /* src: GUESS (high) */) {
    SKD_FN(140700eb0);
    AIProcess* ctx /* src: GUESS (low) */ = this;
    if (ctx->high == nullptr) {
        return false;
    }
    if (dt <= 0.0f) {
        return false;
    }

    float inv_dt = 1.0f / dt;  // src: GUESS (medium)
    float newVelX = motion[3];  // src: GUESS (medium)
    float newVelY = motion[4];  // src: GUESS (medium)
    float speed2d = fast_sqrt(newVelX * newVelX + newVelY * newVelY) * inv_dt;  // src: GUESS (high)

    float newHeading = NiPoint3_GetZAngleFromVector(motion + 3);  // src: GUESS (low)
    float diff_h = wrap_angle((newHeading - motion[8]) - motion[7]);  // src: GUESS (medium)

    float oldVelX = motion[0];  // src: GUESS (medium)
    float oldVelY = motion[1];  // src: GUESS (medium)
    float ax = (motion[3] - oldVelX) * inv_dt;  // src: GUESS (medium)
    float ay = (motion[4] - oldVelY) * inv_dt;  // src: GUESS (medium)

    float ang_diff = 0.0f;  // src: GUESS (medium)
    if ((motion[4] * motion[4] + motion[3] * motion[3]) > 0.010000001f &&
        (oldVelY * oldVelY + oldVelX * oldVelX) > 0.010000001f) {
        float dir1 = NiPoint3_GetUnclampedZAngleFromVector(motion + 3);  // src: GUESS (low)
        float dir0 = NiPoint3_GetUnclampedZAngleFromVector(motion);  // src: GUESS (low)
        ang_diff = wrap_angle(dir1 - dir0);
    }

    // stationary timer lives at ctx+0x10, offset 0xD0 accumulates dt
    Struct_140700eb0_state* state = (Struct_140700eb0_state*)ctx->high;  // src: GUESS (medium)
    state->motionFeedbackTimer += dt;

    float thresh_acc = fMotionFeedbackMinSpeedDelta_Animation;  // src: GUESS (low)
    if ((ax * ax + ay * ay) > (thresh_acc * thresh_acc) ||
        fabsf(ang_diff) > (fMotionFeedbackMinAngleDelta_Animation * 0.017453292f)) {
        *reinterpret_cast<uint32_t*>((uintptr_t)ctx->high + 0xD0) = 0;
    }

    Struct_140700eb0_state* state2 = (Struct_140700eb0_state*)ctx->high;  // src: GUESS (low)
    if (fMotionFeedbackMinTime_Animation > state2->motionFeedbackTimer) {
        float clamped_h = 0.0f;  // src: GUESS (low)
        if (speed2d >= fMotionFeedbackMinSpeed_Animation) {
            float max_step = dt * 6.2831855f;  // src: GUESS (low)
            clamped_h = max_step;
            if (diff_h <= max_step) {
                clamped_h = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(-max_step), _mm_set_ss(diff_h)));
            }
        } else {
            speed2d = 0.0f;
        }
        out[0] = speed2d;
        out[1] = clamped_h + motion[7];
    } else {
        float oldVelZ = motion[2];  // src: GUESS (medium)
        float speed3d = fast_sqrt((motion[0] * motion[0] + motion[1] * motion[1]) + oldVelZ * oldVelZ) * inv_dt;  // src: GUESS (medium)
        out[0] = speed3d;
        if (speed3d > fMotionFeedbackMinSpeed_Animation) {
            out[1] = NiPoint3_GetZAngleFromVector(motion) - motion[8];
        } else {
            out[1] = motion[7];
        }
    }

    return true;
}

// sub_140701440  name: AIProcess::SetDialogueTarget  // src: FO4_PDB (?SetDialogueTarget@AIProcess@@QEAAXV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 2.1 above the next one)
// Clamps a float to >= 0.0f and stores it into *(this + 0x10) + 0x438.
void AIProcess::SetDialogueTarget(float amount /* src: GUESS (medium) */) {
    SKD_FN(140701440);
    HighProcessData* p = this->high;
    if (p) {
        p->absorbTimer = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(amount), _mm_setzero_ps()));
    }
}

// sub_1407015e0  name: AIProcess::GetReanimateCaster  // src: FO4_PDB (order: between 1407015b0 and 140701660; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 101, here 108)
TESObjectREFR* AIProcess::GetReanimateCaster() {
    SKD_FN(1407015e0);
    HighProcessData* owner = this->high;  // src: GUESS (low)
    if (!owner)
        return nullptr;
    TESObjectREFR* smartObj = 0;  // src: GUESS (medium)
    try {
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&owner->reanimateCaster, &smartObj);
    } catch (...) {
        throw;
    }
    TESObjectREFR* fetchedObj = smartObj;  // src: GUESS (medium)
    if (smartObj) {
        // Release the reference taken by GetSmartPointer; free via vtable slot 1 when it hits zero.
        BSHandleRefObject* handleRefObj = &static_cast<BSHandleRefObject&>(*smartObj);  // src: GUESS (medium)
        long prevRefCount = _InterlockedExchangeAdd((volatile long*)&smartObj->_refCount, -1);  // src: GUESS (medium)
        if (((prevRefCount - 1) & 0x3ff) == 0)
            handleRefObj->DeleteThis();
    }
    return fetchedObj;
}

// sub_140701660  name: AIProcess::GetReanimateSpell  // src: FO4_PDB (?GetReanimateSpell@AIProcess@@QEBAPEAVMagicItem@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 4.2 above the next one)
// sub_140701660: returns *(void**)(*(char**)(a1 + 0x10) + 0xE8) if *(void**)(a1 + 0x10) is non-null, else null.
SpellItem* AIProcess::GetReanimateSpell() {
    SKD_FN(140701660);
    HighProcessData* p = this->high;
    if (p)
        return (SpellItem*)(*(void**)&p->reanimateSpell);
    return nullptr;
}

// sub_140701680  name: AIProcess::SetReanimateData  // src: FO4_PDB (order: between 1406ff380 and 140707c70; same size, bytes alike, no other candidate close; FO4 size 67, here 67)
// sub_140701680: if a1->+0x10 is set, store *sub_14017e4b0(&v,a2) at +0xe0 and a3 at +0xe8 of that object.
void AIProcess::SetReanimateData(TESObjectREFR* key /* src: GUESS (low) */, MagicItem* payload /* src: GUESS (low) */) {
    SKD_FN(140701680);
    unsigned handle;  // src: GUESS (low) -- out-param filled by BSPointerHandleManager::GetHandle
    if (this->high) {
        this->high->reanimateCaster = *BSPointerHandleManager_GetHandle(&handle, key);
        this->high->reanimateSpell = payload;
    }
}

// sub_1407029e0  name: AIProcess::DetectDoorsForPathing  // src: LE_MAP (?DetectDoorsForPathing@AIProcess@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 6.0)
void AIProcess::DetectDoorsForPathing(void* actor__p) {
    SKD_FN(1407029e0);
    Struct_1407029e0_bodyShape* self /* src: GUESS (medium) */ = (Struct_1407029e0_bodyShape*)this;
    Struct_1407029e0_actor* actor /* src: GUESS (medium) */ = (Struct_1407029e0_actor*)actor__p;
    Struct_1407029e0_phantom* phantom = (Struct_1407029e0_phantom*)self->innerObject;  // src: GUESS (medium)
    if (!phantom) {
        return;
    }

    float timeLeft = phantom->iniDetectDoorsForPathingTime - appTimer_2;  // src: GUESS (high)
    if (timeLeft > 0.0f) {
        phantom->iniDetectDoorsForPathingTime = timeLeft;
        return;
    }

    float timeScale = fINIDetectDoorsForPathingTime_Pathing;  // src: GUESS (low)
    unsigned* rng = (unsigned*)GetSharedRandomGenerator();  // src: GUESS (medium)
    unsigned rnd = BSRandom_UnsignedInt(rng, 0xFFFFFFFFu);  // src: GUESS (medium)
    float newTime = ((float)rnd * kFloat_9p313227em11 + kFloat_0p8_copy2) * timeScale;  // src: GUESS (high)
    self->innerObject->iniDetectDoorsForPathingTime = newTime;

    TESObjectREFR* foundRef = nullptr;  // src: GUESS (medium)

    if (AIProcess_SetRefreshFlareFlags(actor->currentProcess) && ((TESObjectREFR*)actor)->Get3D2()) {
        Struct_1407029e0_bodyShape* phantomBody = (Struct_1407029e0_bodyShape*)self->innerObject->phantom;  // src: GUESS (low)
        Struct_1407029e0_bodyNode* bodyNode = (Struct_1407029e0_bodyNode*)phantomBody->innerObject;  // src: GUESS (low)
        char* bodyCollidable = bodyNode ? (char*)&bodyNode->collidable : nullptr;  // src: GUESS (low)
        Struct_1407029e0_bodyShape* bodyShape = nullptr;  // src: GUESS (low)
        if (bodyCollidable && *(char**)bodyCollidable) {
            bodyShape = (Struct_1407029e0_bodyShape*)*(char**)(*(char**)bodyCollidable + 0x10);
        }
        HighProcessData* shapeBounds = (HighProcessData*)bodyShape->innerObject;  // src: GUESS (low)
        const __m128* boundsVec = shapeBounds ? (const __m128*)&shapeBounds->lastSpokenToArray : &kVec4_Zero_copy2;  // src: GUESS (low)

        __m128 boundsRaw = _mm_loadu_ps((const float*)boundsVec);  // src: GUESS (low)
        __m128 tmpLane = _mm_shuffle_ps(boundsRaw, boundsRaw, 0x55);  // src: GUESS (low)
        tmpLane = _mm_shuffle_ps(tmpLane, tmpLane, 0x00);
        float boundY = _mm_cvtss_f32(tmpLane) * kFloat_69p99125;  // src: GUESS (low)
        boundsRaw = _mm_shuffle_ps(boundsRaw, boundsRaw, 0xAA);
        float boundZ = _mm_cvtss_f32(boundsRaw) * kFloat_69p99125;  // src: GUESS (low)

        unsigned short flags = ActorState_DoGetMoveMode((char*)((Struct_1407029e0_actor_2*)actor)->actorState);  // src: GUESS (medium)
        TransformData targetXf;  // src: GUESS (low)
        __m128 targetRow1;  // src: GUESS (low)

        if (flags & 2) {
            boundY = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(boundY), kMask_AllS_copy3));
            _mm_storeu_ps((float*)&targetXf.r0, kVec4_Neg1_Neg8p742278em8_0_8p742278em8);
            targetRow1 = kVec4_Neg1_0_0_0;
            *(float*)&targetXf.r2 = kFloat_1_copy10;
            targetXf.py = boundY;
            targetXf.px = 0.0f;
        } else if (flags & 4) {
            boundY = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(boundY), kMask_AllS_copy3));
            targetXf.py = 0.0f;
            targetXf.px = boundY;
            _mm_storeu_ps((float*)&targetXf.r0, kVec4_Neg4p371139em8_1_0_Neg1);
            targetRow1 = kVec4_Neg4p371139em8_0_0_0;
            *(float*)&targetXf.r2 = kFloat_1_copy10;
        } else if (flags & 8) {
            targetXf.py = 0.0f;
            targetXf.px = boundY;
            _mm_storeu_ps((float*)&targetXf.r0, kVec4_Neg4p371139em8_Neg1_0_1);
            targetRow1 = kVec4_Neg4p371139em8_0_0_0;
            *(float*)&targetXf.r2 = kFloat_1_copy10;
        } else {
            _mm_storeu_ps((float*)&targetXf.r0, _mm_loadu_ps((const float*)&_mm_loadu_ps((const float*)NiMatrix3_IDENTITY)));
            targetRow1 = _mm_loadu_ps((const float*)&_mm_loadu_ps((const float*)g_Sun_Update_float));
            targetXf.r2 = g_Sun_Update_float_2;
            targetXf.py = boundY;
            targetXf.px = 0.0f;
        }
        _mm_storeu_ps((float*)&targetXf.r1, targetRow1);
        targetXf.pz = boundZ;

        Struct_1407029e0_obj3D* obj3D = (Struct_1407029e0_obj3D*)((TESObjectREFR*)actor)->Get3D2();  // src: GUESS (medium)
        TransformData actorXf;  // src: GUESS (low)
        _mm_storeu_ps((float*)&actorXf.r0, _mm_loadu_ps((const float*)&obj3D->world));
        _mm_storeu_ps((float*)&actorXf.r1, _mm_loadu_ps((const float*)&obj3D->worldRotationRest));
        actorXf.r2 = obj3D->worldRotationLast;
        _mm_storeu_ps(&actorXf.px, _mm_loadu_ps((const float*)&obj3D->worldTranslation));

        float outMat[16];  // src: GUESS (medium)
        NiTransform_times((float*)&actorXf, outMat, (float*)&targetXf);

        HighProcessData* curPhantom = (HighProcessData*)self->innerObject;  // src: GUESS (medium)
        HkTransform hkMat;  // src: GUESS (medium)
        hkMat.m[0] = outMat[0];
        hkMat.m[1] = outMat[3];
        hkMat.m[2] = outMat[6];
        *(int*)&hkMat.m[3] = 0;
        hkMat.m[4] = outMat[1];
        hkMat.m[5] = outMat[4];
        hkMat.m[6] = outMat[7];
        *(int*)&hkMat.m[7] = 0;
        hkMat.m[8] = outMat[2];
        hkMat.m[9] = outMat[5];
        hkMat.m[10] = outMat[8];
        *(int*)&hkMat.m[11] = 0;

        float scaleFactor = kFloat_0p0142875;  // src: GUESS (low)
        float tx = outMat[9] * scaleFactor;  // src: GUESS (low)
        float ty = outMat[10] * scaleFactor;  // src: GUESS (low)
        float tz = outMat[11] * scaleFactor;  // src: GUESS (low)

        __m128 tmpVec = _mm_setzero_ps();  // src: GUESS (low)
        tmpVec = _mm_move_ss(tmpVec, _mm_set_ss(tx));
        tmpVec = _mm_shuffle_ps(tmpVec, tmpVec, 0xE1);
        tmpVec = _mm_move_ss(tmpVec, _mm_set_ss(ty));
        tmpVec = _mm_shuffle_ps(tmpVec, tmpVec, 0xC6);
        tmpVec = _mm_move_ss(tmpVec, _mm_set_ss(tz));
        tmpVec = _mm_shuffle_ps(tmpVec, tmpVec, 0xC9);
        hkMat.t = tmpVec;

        bhkRefObject_SetTransform((char*)curPhantom->phantom, &hkMat);

        {
            TempCollector collector;  // src: GUESS (high)
            bhkCharacterController* charCtrl = (bhkCharacterController*)Actor_GetCharController((char*)actor);  // src: GUESS (medium)
            if (charCtrl) {
                bhkWorld* bhkWorldObj = charCtrl->GetWorldImpl();  // src: GUESS (medium)
                if (bhkWorldObj) {
                    hkpWorld* hkWorld = bhkWorldObj->GetWorld1();  // src: GUESS (medium)
                    if (hkWorld) {
                        {
                            ahkpWorld* lockObj = bhkWorldObj->GetWorld2();  // src: GUESS (medium)
                            WorldLockGuard lockGuard((char*)lockObj);  // src: GUESS (high)

                            Struct_1407029e0_collideNode* collideNode = ((Struct_1407029e0_unk1E8*)self->innerObject->phantom)->worldObject;  // src: GUESS (low)
                            void* collidable = collideNode ? (char*)&collideNode->collidable : nullptr;  // src: GUESS (low)
                            hkpWorld_getPenetrations(hkWorld, collidable, (hkpCollisionInput*)hkWorld->collisionInput, &collector);
                        }

                        s64 count = collector.size;  // src: GUESS (medium)
                        if (count > 0) {
                            size_t offset = 0;  // src: GUESS (medium)
                            do {
                                TESObjectREFR* cdBody = (TESObjectREFR*)bhkUtilFunctions_GetNiAVObject(*(char**)(collector.data + offset + 0x10));  // src: GUESS (medium)
                                TESObjectREFR* ref = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(cdBody);  // src: GUESS (medium)
                                ObjPtr objGuard((char*)ref);  // src: GUESS (high)
                                if (ref) {
                                    TESBoundObject* baseForm = ref->data.objectReference;  // src: GUESS (medium)
                                    if (baseForm->formType == 0x1d) {
                                        if (!TESObjectREFR_GetTeleport((char*)ref)) {
                                            foundRef = ref;
                                        }
                                    }
                                }
                                offset += 0x20;
                                --count;
                            } while (count);
                        }
                    }
                }
            }
        }
    }

    Actor_GetCurrentActorMover_Thunk(actor, foundRef);
}

// sub_140703070  name: AIProcess::GetCachedPathingLocation  // src: LE_MAP (?GetCachedPathingLocation@AIProcess@@QAE_NPBVActor@@AAVBSPathingLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Guarded refresh of the cached Rec at self+0x10->+0x1a0 from a2's transform; releases the guard at [rsp+0xC0] on exit.
char AIProcess::GetCachedPathingLocation(TESObjectREFR* refr /* src: GUESS (high) */, void* outRec__p) {
    SKD_FN(140703070);
    Opaque_140703070_outRec* outRec /* src: GUESS (low) */ = (Opaque_140703070_outRec*)outRec__p;
  char scratchXform[24];  // src: GUESS (low) transform scratch for the refresh path
  char recTmpA[48];       // src: GUESS (low) Rec_140703070 temp, first branch
  char recTmpB[48];       // src: GUESS (low) Rec_140703070 temp, second branch
  Struct_140703070_guardRec* guardLock;        // src: GUESS (medium) BSAutoLock guard storage
  HighProcessData* cache = this->high;  // src: GUESS (medium) cached Rec_140703070 holder
  if (!cache)
    return 0;
  ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&guardLock, &cache->cachedPathingLocationLock);
  cache = this->high;
  if (refr->data.location.x != cache->cachedPathingLocation
    || refr->data.location.y != cache->cachedPathingLocationLocationY
    || fabsf(cache->cachedPathingLocationLocationZ - refr->data.location.z) > 8.0f
    || (char*)cache->cachedPathingLocationNavMesh == 0
    || ((Struct_140703070_unk1B0*)cache->cachedPathingLocationNavMesh)->infoMap != (void*)cache->cachedPathingLocationNavmesh) {
    Struct_1411b6ab0* src;  // src: GUESS (low) selected source Rec_140703070
    if (BSPathingLocation_HasNavMeshData(&cache->cachedPathingLocation)) {
      Rec_140703070* tmpRec = (Rec_140703070*)BSPathingLocation_ctor_b6950(recTmpA, &refr->data.location.x,  // src: GUESS (low)
                                        &this->high->cachedPathingLocation, 0);  // src: GUESS (confidence: medium) (read off the code: member none)
      ((void* (*)(void* self, const void* src))BSPathingLocation_assign)(&this->high->cachedPathingLocation, tmpRec);  // src: GUESS (low)
      src = (Struct_1411b6ab0*)recTmpA;
    } else {
      void* fromForm = Pathing_MakePathingLocation(Pathing_pInstance, recTmpB, refr);  // src: GUESS (low) form-sourced Rec_140703070
      ((void* (*)(void* self, const void* src))BSPathingLocation_assign)(&this->high->cachedPathingLocation, fromForm);
      src = (Struct_1411b6ab0*)recTmpB;
    }
    BSPathingLocation_dtor_b6ab0(src);
    float height = refr->GetRelevantWaterHeight();  // src: GUESS (low) ground height at refr
    if (height <= refr->data.location.z) {
      BSPathingLocation_ResolveNavMeshInfo_b70b0(&this->high->cachedPathingLocation);
    } else {
      float height2 = refr->GetRelevantWaterHeight();  // src: GUESS (low) re-sampled height
      FindTriangleForLocationWaterFilter_ctor(scratchXform, height2);
      BSPathingLocation_ResolveNavMeshInfo_b70d0(&this->high->cachedPathingLocation, scratchXform);
    }
    HighProcessData* cacheAgain = this->high;  // src: GUESS (medium) cached Rec_140703070 holder, reloaded
    Struct_140703070_linked* linked = (Struct_140703070_linked*)cacheAgain->cachedPathingLocationNavMesh;  // src: GUESS (low) linked object
    Opaque_140703070_cachedValue* cachedValue;  // src: GUESS (low) linked object's +0x28 field
    if (linked)
      cachedValue = (Opaque_140703070_cachedValue*)linked->infoMap;
    else
      cachedValue = 0;
    *(void**)&cacheAgain->cachedPathingLocationNavmesh = cachedValue;
    cache = this->high;
  }
  ((void* (*)(void* self, const void* src))BSPathingLocation_assign)(outRec, &cache->cachedPathingLocation);
  Struct_140703070_guardRec* guardRec = guardLock;  // src: GUESS (medium) guard record: owner thread id + lock count
  if (!guardLock)
    return 1;
  _mm_lfence();
  if (guardRec->owningThread != GetCurrentThreadId())
    return 1;
  if ((long)guardRec->lockCount == 1) {
    guardRec->owningThread = 0;
    _mm_mfence();
    _InterlockedCompareExchange((volatile long*)&guardRec->lockCount, 0, 1);
    return 1;
  }
  _InterlockedDecrement((volatile long*)&guardRec->lockCount);
  return 1;
}

// sub_140703260  name: AIProcess::ClearCachedPathingLocation  // src: FO4_PDB (order: between 1407025a0 and 140707c70; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 142, here 178)
// Releases a recursive owner-lock held in a guard, after clearing owner field at +0x1d0 of the object.
void AIProcess::ClearCachedPathingLocation() {
    SKD_FN(140703260);
    HighProcessData* owner = this->high;  // src: GUESS (medium)
    if (owner) {
        Struct_140703260_lockRec* recursiveLock;  // src: GUESS (low)
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&recursiveLock, &owner->cachedPathingLocationLock);
        {
            Tmp scratch;  // src: GUESS (low)
            Opaque_140703260_srcData* srcData = (Opaque_140703260_srcData*)BSPathingLocation_ctor_b65c0(&scratch);  // src: GUESS (low)
            // Rec::operator= copies the scratch data into the owner's record at +0x1a0
            ((void* (*)(void* self, const void* src))BSPathingLocation_assign)(&this->high->cachedPathingLocation, srcData);
        }
        this->high->cachedPathingLocationNavmesh = 0;
        Struct_140703260_lockRec* lockRec = recursiveLock;  // src: GUESS (low)
        if (lockRec) {
            _mm_lfence();
            unsigned int threadId = GetCurrentThreadId();  // src: GUESS (high)
            if (lockRec->owningThread == threadId) {
                if (lockRec->lockCount == 1) {
                    lockRec->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockRec->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockRec->lockCount);
                }
            }
        }
    }
}
