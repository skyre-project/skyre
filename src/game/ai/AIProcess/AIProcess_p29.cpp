// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 29: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/AIProcess.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
#include "bs_simple_list.h"
#include "types/TESPackage.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/TESObjectCELL.h"
#include "types/PlayerCharacter.h"
#include "types/PackageProcedureContext.h"
#include "types/ProcessLists.h"
#include "types/TESForm.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/HighProcessData.h"
#include "types/DetectionSoundEvent.h"
#include <windows.h>
#include "types/VATS.h"
#include "types/TESTopicInfo.h"
#include "types/Struct_1406fe110.h"
#include "types/TESShout.h"
#include "types/TESBoundObject.h"
#include "types/MiddleHighProcessData.h"
#include "types/bhkRefObject.h"
#include "ref_release.h"
#include "spin_guard_recursive_lock_call.h"
#include "types/NiAVObject.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "types/Struct_140721f50.h"
#include "types/Struct_1406e8240.h"
#include "types/BSFadeNode.h"
#include "types/InventoryEntryData.h"
#include "types/ReanimateEffect.h"
#include <stddef.h>
#pragma optimize("t", on)
namespace {
// Struct_1406ea970_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ea970_self {
    unsigned char _pad_0[0x118];
    unsigned int genericLocationHandle;  // 118  // src: FO4_PDB (confidence: medium) (AIProcess::hGenericLocation)
    unsigned char _pad_11C[0x4];
};
static_assert(sizeof(Struct_1406ea970_self) == 0x120, "Struct_1406ea970_self layout");
}
extern "C" unsigned* CreateRefHandle(unsigned int* outHandle /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */);  // 14017e640
extern "C" unsigned int DAT_14219e55c;
struct TESDataHandler;
extern "C" extern char* DAT_1421a05d0;  // calendar
extern "C" extern TESDataHandler* DAT_14219ded8;
extern "C" extern PlayerCharacter* DAT_143230778;  // PlayerCharacter
extern "C" extern int* DAT_1420b7dc0[];
extern "C" float Calendar_GetHour(void*);  // 140645fe0
extern "C" bool Actor_IsAlarmed(void*);  // 140681d60
extern "C" bool TESPackage_GetUnlockDoorsAtEnd(void*);  // 1404972e0
extern "C" bool TESPackage_GetUnlockDoorsAtStart(void*);  // 1404972b0
extern "C" bool AIProcess_SetCurrentPackageFromSchedule(void*, void*);  // 1406ebe40
extern "C" void AIProcess_ClearTarget_MiddleHigh(void*);  // 140720580
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(void*, void*, void*, float, void*, float, void*, void*);  // 1401ba6c0
extern "C" extern "C" char AIProcessUtils_UnLockDoorsatLocation(TESObjectREFR* a1, TESObjectREFR* a2);  // 1406e6530
extern "C" int* Actor_GetCurrentTarget(void*, void*);  // 14067f470
extern "C" bool TESPackage_IsTargetAnActor(void*, void*);  // 14049d1f0
extern "C" char* TESPackage_GetEscortTargetForPackage(void*, void*, int);  // 14049cc70
extern "C" void AIProcess_SetTarget_MiddleHigh(void*, void*, void*);  // 140720440
extern "C" void Actor_UnlockLockDoorsProcedure(void*);  // 14067f6f0
extern "C" void Actor_UpdatePackageStartLocation(void*);  // 1406a2200
extern "C" void sub_1406f71b0(void*, bool);
extern "C" char* AIProcess_GetRunOncePackage(void*);  // 140721f50
extern "C" void AIProcess_ClearRunOncePackage(void*, void*);  // 140722000
extern "C" void AIProcess_ClearCurrentDataforProcess(void*, void*);  // 140726820
extern "C" void ClearIntrusiveListNodes(void*, long long, int);  // 1406eff50
extern "C" void AIProcess_StartNewPackage(void*, void*, void*);  // 1406fd3e0
extern "C" extern "C" unsigned long long AIProcess_GetProcedureIndexRunning(char* self);  // 1406e9ab0
extern "C" bool TESPackage_IsScriptPackage(void*);  // 1404973d0
extern "C" bool TESPackage_GetIsCreated(void*);  // 140497360
extern "C" bool TESPackage_GetOncePerDay(void*);  // 140497320
extern "C" unsigned char Calendar_GetDay(void*);  // 140645fc0
extern "C" void Actor_SetRunOnceExtraPackage(void*, void*, unsigned char);  // 14069fe70
extern "C" void ActorPackage_Clear(void*, void*);  // 1406e0210
extern "C" void AIProcess_SetCurrentPackage(void*, void*, void*);  // 1406e9970
extern "C" float PackageSchedule_GetPackageStartTime(void*);  // 1404a56d0
namespace next_package {

// PACKAGE_DATA::packFlags; src: COMMONLIB (the names of the next two are GUESS (medium))
enum : unsigned int { kMustReachLocation = 1 << 1,
                      kMustComplete = 1 << 2 };

__forceinline int ProcedureIndex(AIProcess* process) { return (int)AIProcess_GetProcedureIndexRunning((char*)process); }
// Has the package gone through all of its procedures?
__forceinline bool IsComplete(AIProcess* process, const TESPackage* package) {
    const int kDone = 0x36;  // src: COMMONLIB (PACKAGE_PROCEDURE_TYPE)
    const long long type = (int)package->procedureType;
    return Procedure_Action[type][ProcedureIndex(process)] == kDone;
}

__forceinline void NoteIfOncePerDay(Actor* actor, TESPackage* package) {
    if (TESPackage_GetOncePerDay(package))
        Actor_SetRunOnceExtraPackage(actor, package, Calendar_GetDay(Calendar_pInstance));
}

// Has the hour come at which a package with a duration ends?
__forceinline bool IsHourOver(const AIProcess* process, TESPackage* package, float hour) {
    const float kHoursPerMinute = 0.016666668f, kHoursPerDay = 23.0f;  // yes, 23
    const signed char kAnyHour = -1;
    const auto& schedule = package->packSched.psData;
    float end;
    if (schedule.hour == kAnyHour)
        end = (float)schedule.duration * kHoursPerMinute + process->currentPackage.packageStartTime;
    else
        end = PackageSchedule_GetPackageStartTime(&package->packSched) + (float)schedule.duration * kHoursPerMinute;
    bool isBeforeStart = false;
    if (end > kHoursPerDay)
        end -= kHoursPerDay;
    else
        isBeforeStart = PackageSchedule_GetPackageStartTime(&package->packSched) > hour;
    return isBeforeStart || hour >= end;
}

// May the actor look for something else? `isNew`: what they then find is something new to begin.
__forceinline bool IsOver(AIProcess* process, Actor* actor, TESPackage* package, float hour, bool isForced, bool& isNew) {
    const unsigned char kUnk2 = 1 << 1;  // of lowProcessFlags
    const unsigned int kUnk10000 = 1 << 16;  // of boolBits
    const auto isDone = [=] { return IsComplete(process, package); };
    const unsigned int flags = package->packData.packFlags;
    isNew = true;
    if (package->packSched.psData.duration && flags & kMustComplete) {
        isNew = false;
        bool isPastime = false;
        if (!(actor->currentProcess->lowProcessFlags & kUnk2) && !isDone()) {
            enum { kEat = 3,
                   kWander = 5,
                   kSandbox = 12 };  // src: COMMONLIB (PACKAGE_TYPE); 4 is kSleep
            const unsigned char type = package->packData.packType;
            isPastime = (type >= kEat && type <= kWander) || type == kSandbox;
            if (!isPastime && !isForced)
                return false;
        }
        if (isForced)
            return !TESPackage_IsScriptPackage(package);
        isNew = IsHourOver(process, package, hour);
        if (isPastime)
            NoteIfOncePerDay(actor, package);
        return isNew;
    }
    if (flags & kMustComplete) {
        if (!(actor->currentProcess->lowProcessFlags & kUnk2) && !isDone())
            return false;
        NoteIfOncePerDay(actor, package);
    } else if (flags & kMustReachLocation && !(actor->boolBits & kUnk10000)) {
        const bool isThere = (unsigned char)package->IsActorAtLocation(actor, false, -1.0f, false) != 0;
        if (isThere || isDone())
            if (isDone())
                NoteIfOncePerDay(actor, package);
    }
    return true;
}

__forceinline void SetTarget(AIProcess* process, Actor* actor, unsigned int target) {
    if (process->middleHigh)
        AIProcess_SetTarget_MiddleHigh(process, actor, &target);
    else
        process->target = target;
}
__forceinline void ClearTarget(AIProcess* process) {
    if (process->middleHigh)
        AIProcess_ClearTarget_MiddleHigh(process);
    else
        process->target = BSUntypedPointerHandle_16_10_hNull;
}

// The package can say that doors near the actor are unlocked when it begins or ends.
__forceinline void UnlockDoorsAround(Actor* actor) {
    const float kRadius = 5000.0f;
    clib::NiPoint3* const place = &actor->data.location;
    TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, actor->parentCell, place, kRadius, place, kRadius, (void*)&AIProcessUtils_UnLockDoorsatLocation, actor);
}

__forceinline void ForgetObjects(AIProcess* process) {
    typedef bslist::List<ObjectstoAcquire*> List;
    const auto freeNode = [](List* node) {
        ClearIntrusiveListNodes(node, 0, 0);
        operator_delete_sized(node, sizeof(List));
    };
    List* const objects = &process->objects;
    while (objects->next || objects->item) {
        ObjectstoAcquire* const object = objects->item;
        if (!object)
            continue;
        operator_delete_sized(object, 0x28);
        bslist::Remove(objects, object, freeNode);
    }
}

__forceinline void BeginPackage(AIProcess* process, Actor* actor, TESPackage* old) {
    TESPackage*& current = process->currentPackage.package;
    if (old && current != old && TESPackage_GetUnlockDoorsAtEnd(old))
        UnlockDoorsAround(actor);
    if (current && current != old && TESPackage_GetUnlockDoorsAtStart(current))
        UnlockDoorsAround(actor);
    unsigned int handle;
    if (current && (old != current || *Actor_GetCurrentTarget(actor, &handle) == 0) && TESPackage_IsTargetAnActor(current, actor) &&
        current->packData.packType) {
        TESObjectREFR* const target = (TESObjectREFR*)TESPackage_GetEscortTargetForPackage(current, actor, 0);
        const unsigned int kUseCountMask = 0x3FF;
        if (target && !(target->_refCount & kUseCountMask))
            handle = BSUntypedPointerHandle_16_10_hNull;
        else
            ((void (*)(unsigned*, void*))CreateRefHandle)(&handle, target);
        SetTarget(process, actor, handle);
    }
    const unsigned char kUnk80 = 1 << 7, kUnk43 = 0x43, kUnk20 = 1 << 5;  // of lowProcessFlags
    Actor_UnlockLockDoorsProcedure(actor);
    process->lowProcessFlags &= ~kUnk80;
    Actor_UpdatePackageStartLocation(actor);
    sub_1406f71b0(process, false);
    ClearTarget(process);
    if (const TESPackage* const running = (const TESPackage*)AIProcess_GetRunOncePackage(process)) {
        const unsigned long long kKeepsRunOnce = 1ull << 26 | 1ull << 39 | 1ull << 41;  // types
        const unsigned char type = running->packData.packType;
        if (type > 41 || !(kKeepsRunOnce >> type & 1))
            AIProcess_ClearRunOncePackage(process, actor);
    }
    process->lowProcessFlags &= ~kUnk43;
    AIProcess_ClearCurrentDataforProcess(process, actor);
    ForgetObjects(process);
    actor->RememberPackageStartLocation();
    AIProcess_StartNewPackage(process, actor, current);
    process->lowProcessFlags &= ~kUnk20;
}

}
namespace {
// Struct_1406f12b0_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f12b0_ptr {
    unsigned char _pad_0[0x455];
    unsigned char unk455;  // 455
    unsigned char _pad_456[0x2];
};
static_assert(sizeof(Struct_1406f12b0_ptr) == 0x458, "Struct_1406f12b0_ptr layout");
}
struct Actor;
struct PlayerCharacter;
extern "C" ProcessLists* DAT_14219e570;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int);  // 140154440
extern "C" void Actor_AttackAlarm_82e70(Actor*, Actor*, unsigned char);  // 140682e70
extern "C" void Actor_SetAngryAtPlayer(Actor*, unsigned char);  // 1406864b0
extern "C" float DAT_14209ea68;
namespace {
struct Struct_1406f3b70_list;
}
namespace {
// Struct_1406f3b70_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f3b70_holder {
    unsigned char _pad_0[0x10];
    Struct_1406f3b70_list* unk10;  // 10
};
static_assert(sizeof(Struct_1406f3b70_holder) == 0x18, "Struct_1406f3b70_holder layout");
}
namespace {
// Struct_1406f3b70_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f3b70_arr {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1406f3b70_arr) == 0x48, "Struct_1406f3b70_arr layout");
}
namespace {
// Struct_1406f3b70_lockState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f3b70_lockState {
    unsigned int unk00;                 // 00
    int unk04;                          // 04
};
static_assert(sizeof(Struct_1406f3b70_lockState) == 0x8, "Struct_1406f3b70_lockState layout");
}
// 1415a743c
namespace {
struct Node {
    char pad[0x28];
    __int64 key;
    Node* next;
};
}
namespace {
// Struct_1406f5e40_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f5e40_p2 {
    unsigned char _pad_0[0x2AC];
    float unk2AC;  // 2AC
};
static_assert(sizeof(Struct_1406f5e40_p2) == 0x2B0, "Struct_1406f5e40_p2 layout");
}
struct TESObjectCELL;
struct TESPackage;
namespace {
// Struct_1406f6560_owner_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1406f6560_owner::unk10; class not known)
struct Struct_1406f6560_owner_unk10 {
    unsigned char _pad_0[0x2D8];
    short unk2D8;  // 2D8
};
static_assert(sizeof(Struct_1406f6560_owner_unk10) == 0x2DA, "Struct_1406f6560_owner_unk10 layout");
}
namespace {
// Struct_1406f6560_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f6560_owner {
    unsigned char _pad_0[0x10];
    Struct_1406f6560_owner_unk10* high;  // 10  // src: FO4_PDB (confidence: medium) (AIProcess::pHigh)
};
static_assert(sizeof(Struct_1406f6560_owner) == 0x18, "Struct_1406f6560_owner layout");
}
extern "C" float Actor_IsPointDeepUnderWater(Actor* self, float thr, TESObjectCELL* p);  // 140685c30
extern "C" TESPackage* Actor_GetCurrentPackage_a15c0(Actor* a);  // 1406a15c0
extern "C" unsigned char Actor_Request360LOS(Actor* self, Actor* a, unsigned int b);  // 1406a2460
extern "C" char* DAT_1431a5720;
extern "C" char DAT_14331c458[];
namespace {
// Struct_1406f7280_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f7280_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1406f7280_self) == 0x18, "Struct_1406f7280_self layout");
}
namespace {
// Struct_1406fd960_p: a record only this function uses, as far as it is known; src: SHAPE (used as HighProcessData by the code it comes from or goes to, field names from there)
struct Struct_1406fd960_p {
    unsigned char _pad_0[0x3AC];
    unsigned char sceneHeadTrackTimer[0x4];  // 3AC  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406fd960_p) == 0x3B0, "Struct_1406fd960_p layout");
}
// Opaque_1406fe110_p3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406fe110_p3;
// Opaque_1406fe110_p4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406fe110_p4;
namespace {
// Struct_1406fe110_self_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1406fe110_self::unk10; used as HighProcessData by the code it comes from or goes to, field names from there)
struct Struct_1406fe110_self_unk10 {
    unsigned char _pad_0[0x138];
    unsigned long long fadeTrigger;  // 138
};
static_assert(sizeof(Struct_1406fe110_self_unk10) == 0x140, "Struct_1406fe110_self_unk10 layout");
}
namespace {
// Struct_1406fe110_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406fe110_self {
    unsigned char _pad_0[0x10];
    Struct_1406fe110_self_unk10* unk10;  // 10
};
static_assert(sizeof(Struct_1406fe110_self) == 0x18, "Struct_1406fe110_self layout");
}
extern "C" float DAT_141b5be28;
namespace {
// Struct_1406ffe80_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ffe80_p_2 {
    unsigned char _pad_0[0x3FA];
    short unk3FA;  // 3FA
};
static_assert(sizeof(Struct_1406ffe80_p_2) == 0x3FC, "Struct_1406ffe80_p_2 layout");
}
namespace {
// Struct_1406ffe80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ffe80_p {
    unsigned char _pad_0[0x3F8];
    short unk3F8;                       // 3F8
    short unk3FA;                       // 3FA
};
static_assert(sizeof(Struct_1406ffe80_p) == 0x3FC, "Struct_1406ffe80_p layout");
}
namespace {
// Struct_1406ffeb0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ffeb0_p_2 {
    unsigned char _pad_0[0x3FA];
    short unk3FA;  // 3FA
};
static_assert(sizeof(Struct_1406ffeb0_p_2) == 0x3FC, "Struct_1406ffeb0_p_2 layout");
}
namespace {
// Struct_1406ffeb0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ffeb0_p {
    unsigned char _pad_0[0x3F8];
    short unk3F8;                       // 3F8
    short unk3FA;                       // 3FA
};
static_assert(sizeof(Struct_1406ffeb0_p) == 0x3FC, "Struct_1406ffeb0_p layout");
}
// Reads float at +0x14 from the pointer at +0x10, or returns 0.0f if null.
namespace {
// Struct_1407000c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407000c0_p {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407000c0_p) == 0x18, "Struct_1407000c0_p layout");
}
extern "C" float DAT_1420a12d0;
extern "C" float DAT_1420a12e8;
extern "C" float DAT_1420a1300;
extern "C" char DAT_1431e7950[];
namespace {
// Struct_140700e70_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140700e70_p {
    unsigned char _pad_0[0x214];
    unsigned char unk214[0x4];  // 214  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140700e70_p) == 0x218, "Struct_140700e70_p layout");
}
// sub_140701230: returns *(float*)(*(char**)(this + 0x10) + 0xD4) or 0.0f if null
namespace {
struct Struct_140701230_p;
}
namespace {
// Struct_140701230_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140701230_a1 {
    unsigned char _pad_0[0x10];
    Struct_140701230_p* unk10;  // 10
};
static_assert(sizeof(Struct_140701230_a1) == 0x18, "Struct_140701230_a1 layout");
}
namespace {
// Struct_140701230_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140701230_p {
    unsigned char _pad_0[0xD4];
    float unkD4;  // D4
};
static_assert(sizeof(Struct_140701230_p) == 0xD8, "Struct_140701230_p layout");
}
namespace {
// Struct_140701290_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140701290_sub {
    unsigned char _pad_0[0xF8];
    unsigned int unkF8;  // F8
};
static_assert(sizeof(Struct_140701290_sub) == 0xFC, "Struct_140701290_sub layout");
}
namespace {
// Struct_140701290_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140701290_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140701290_self) == 0x18, "Struct_140701290_self layout");
}
struct AIProcess;
struct TESForm;
// Opaque_140701cf0_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140701cf0_guard;
namespace {
// Struct_140701cf0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140701cf0_record {
    unsigned char _pad_0[0x38];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140701cf0_record) == 0x40, "Struct_140701cf0_record layout");
}
extern "C" int BGSEquipType_GetEquipTypeID(TESForm* p);  // 1401d74a0
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(AIProcess* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(AIProcess* a);  // 1406eb4b0
// 1406eb4b0
namespace {
__forceinline void release_lock(void* lockWord /* src: GUESS (medium) */) {
    if (lockWord) {
        _mm_lfence();
        if (*(volatile long*)lockWord == (long)GetCurrentThreadId()) {
            if (((volatile long*)lockWord)[1] == 1) {
                *(volatile long*)lockWord = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)((char*)lockWord + 4), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)((char*)lockWord + 4));
            }
        }
    }
}
}
namespace {
// Struct_1407023c0_p: a record only this function uses, as far as it is known; src: SHAPE (used as HighProcessData by the code it comes from or goes to, field names from there)
struct Struct_1407023c0_p {
    unsigned char _pad_0[0x418];
    unsigned char animationDelta[0x8];  // 418  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407023c0_p) == 0x420, "Struct_1407023c0_p layout");
}
namespace {
struct NiRefObj {
    void (**vtbl)(NiRefObj*);
    volatile long refCount;
};

struct NiPtr {
    NiRefObj* p;
    __forceinline NiPtr(NiRefObj* obj) : p(obj) {
        if (p) _InterlockedIncrement(&p->refCount);
    }
    __forceinline NiPtr() : p(nullptr) {}
    __forceinline ~NiPtr() {
        if (p) refs::ReleaseAt((NiRefObject*&)p);
    }
};
}
extern "C" void ReturnObjectArrayToPool(void*, char);  // 1406bd610
namespace {
// Struct_140721370_sourceObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721370_sourceObj {
    unsigned char _pad_0[0xC0];
    void* unkC0;  // C0
};
static_assert(sizeof(Struct_140721370_sourceObj) == 0xC8, "Struct_140721370_sourceObj layout");
}
namespace {
// Struct_140721370_holder_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140721370_holder::unk08; used as MiddleHighProcessData by the code it comes from or goes to, field names from there)
struct Struct_140721370_holder_unk08 {
    unsigned char _pad_0[0x148];
    unsigned long long weaponNode;  // 148
};
static_assert(sizeof(Struct_140721370_holder_unk08) == 0x150, "Struct_140721370_holder_unk08 layout");
}
namespace {
// Struct_140721370_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140721370_holder {
    unsigned char _pad_0[0x8];
    Struct_140721370_holder_unk08* unk08;  // 08
};
static_assert(sizeof(Struct_140721370_holder) == 0x10, "Struct_140721370_holder layout");
}
struct Obj;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" bool RemoveScabbard_237f0(void* node);  // 1402237f0
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
struct BSFadeNode;
struct TESObjectREFR;
namespace {
// Struct_140722da0_owner: a record only this function uses, as far as it is known; src: SHAPE (used as AIProcess by the code it comes from or goes to, field names from there)
struct Struct_140722da0_owner {
    unsigned char _pad_0[0x8];
    long long middleHigh;  // 08
};
static_assert(sizeof(Struct_140722da0_owner) == 0x10, "Struct_140722da0_owner layout");
}
extern "C" long long BSFadeNode_GetFurnitureMarkerAt(BSFadeNode* obj, unsigned int idx);  // 14026eb30
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa60(TESObjectREFR* a);  // 1402ffa60
namespace {
// Struct_1407233b0_inner: a record only this function uses, as far as it is known; src: SHAPE (used as MiddleHighProcessData by the code it comes from or goes to, field names from there)
struct Struct_1407233b0_inner {
    unsigned char _pad_0[0xB0];
    unsigned char rotation[0x8];  // B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407233b0_inner) == 0xB8, "Struct_1407233b0_inner layout");
}
namespace {
// Struct_1407233b0_owner: a record only this function uses, as far as it is known; src: SHAPE (used as AIProcess by the code it comes from or goes to, field names from there)
struct Struct_1407233b0_owner {
    unsigned char _pad_0[0x8];
    void* middleHigh;  // 08
};
static_assert(sizeof(Struct_1407233b0_owner) == 0x10, "Struct_1407233b0_owner layout");
}
namespace {
// Struct_140724430_formData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140724430_formData {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
static_assert(sizeof(Struct_140724430_formData) == 0x8, "Struct_140724430_formData layout");
}
namespace {
// Struct_140724430_form: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140724430_form {
    unsigned char _pad_0[0x168];
    void* unk168;  // 168
    unsigned char _pad_170[0x2E];
    unsigned char unk19E;  // 19E
    unsigned char _pad_19F[0x1];
};
static_assert(sizeof(Struct_140724430_form) == 0x1A0, "Struct_140724430_form layout");
}
extern "C" float DAT_14207b160;
namespace {
// Struct_140726ee0_obj: a record only this function uses, as far as it is known; src: SHAPE (used as AIProcess by the code it comes from or goes to, field names from there)
struct Struct_140726ee0_obj {
    unsigned char _pad_0[0x8];
    void* middleHigh;  // 08
};
static_assert(sizeof(Struct_140726ee0_obj) == 0x10, "Struct_140726ee0_obj layout");
}
namespace {
// Struct_140726ee0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of MiddleHighProcessData at the same offsets
struct Struct_140726ee0_owner {
    unsigned char _pad_0[0x100];
    void* commandedActors;  // 100
    unsigned char _pad_108[0x8];
    unsigned int unk110;  // 110
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_140726ee0_owner) == 0x118, "Struct_140726ee0_owner layout");
}
extern "C" long DAT_1432442a0;
extern "C" long DAT_1432442a4;
// sub_1407270f0: returns float at [*(this+8) + 0x2cc], or 0.0f if null.
namespace {
// Struct_1407270f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407270f0_p {
    unsigned char _pad_0[0x2CC];
    unsigned char unk2CC[0x4];  // 2CC  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407270f0_p) == 0x2D0, "Struct_1407270f0_p layout");
}
namespace {
// Struct_140727eb0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140727eb0_obj {
    unsigned char _pad_0[0xEC];
    unsigned int unkEC;  // EC
};
static_assert(sizeof(Struct_140727eb0_obj) == 0xF0, "Struct_140727eb0_obj layout");
}
namespace {

struct Holder {
    void* vtbl;
    char* data;  // +0x08
};
static_assert(offsetof(Holder, data) == 0x8, "Holder::data");

}
extern "C" float DAT_1420a6f98;
extern "C" float DAT_1420a6fb0;

// sub_1406e96e0  name: AIProcess::GetCurrentActionComplete  // src: FO4_PDB (AIProcess::GetCurrentActionComplete, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
bool AIProcess::GetCurrentActionComplete() {
    SKD_FN(1406e96e0);
    return ((this->lowProcessFlags >> 1) & 1) != 0;
}

// sub_1406ea1c0  name: AIProcess::SetFollower  // src: GUESS (confidence: high) (Sets or clears bit 0x10 of lowProcessFlags, the follower flag; cleared when no longer following or escorting)
// sub_1406ea1c0: set or clear bit 4 of byte at +0x136
void AIProcess::SetFollower(bool enable /* src: GUESS (medium) */) {
    SKD_FN(1406ea1c0);
    uint8_t* p = &this->lowProcessFlags;
    if (enable)
        *p |= 0x10;
    else
        *p &= ~0x10;
}

// sub_1406ea970  name: AIProcess::SetGenericLocation  // src: FO4_PDB (order: between 1406e9fd0 and 1406ea9c0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 67, here 67)
// Resolves a 32-bit value from ref (or global fallback) and stores it at self+0x118.
unsigned int AIProcess::SetGenericLocation(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1406ea970);
    Struct_1406ea970_self* self /* src: GUESS (low) */ = (Struct_1406ea970_self*)this;
    unsigned int refHandle;  // src: GUESS (medium)
    if (!((long long)ref) || (ref->_refCount & 0x3FF) != 0) {
        unsigned int handle;  // src: GUESS (medium)
        CreateRefHandle(&handle, ref);
        refHandle = handle;
        self->genericLocationHandle = handle;
    } else {
        refHandle = BSUntypedPointerHandle_16_10_hNull;
        self->genericLocationHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    return refHandle;  // src: GUESS (low)
}

// sub_1406ece20  name: AIProcess::CheckforNewPackage_Priv  // src: FO4_PDB (order: between 1406ecc80 and 1406edb00; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2127, here 1778)
// Is the actor done with what they do (their package: eat, sleep, travel ...), and is there something else to do now? Then they begin it. Returns if they have begun.
// locals: src: GUESS (confidence: high) (named from their use)
bool AIProcess::CheckforNewPackage_Priv(Actor* actor, bool isForced) {
    SKD_FN(1406ece20);
    using namespace next_package;
    const float hour = Calendar_GetHour(Calendar_pInstance);
    if (!isForced && Actor_IsAlarmed(actor)) return false;
    TESPackage*& current = this->currentPackage.package;
    const unsigned int kOnlyUnseen = 1 << 9;  // ActorPackage::modifiedPackageFlag; src: GUESS (medium)
    const bool isOnlyUnseen = current && this->currentPackage.modifiedPackageFlag & kOnlyUnseen;
    const unsigned int kUnk1 = 1 << 0;
    if (actor->boolFlags & kUnk1) return false;
    TESPackage* old = current;
    if (!old) {
        AIProcess_SetCurrentPackageFromSchedule(this, actor);
        old = current;
        ClearTarget(this);
        this->lowProcessFlags &= ~kUnk1;
        if (!old) return false;
        BeginPackage(this, actor, old);
        return true;
    }
    TESPackage_GetUnlockDoorsAtEnd(old);  // the result is not used
    bool isNew;
    if (!IsOver(this, actor, old, hour, isForced, isNew)) return false;

    if (TESPackage_GetIsCreated(old)) {
        actor->EndInterruptPackage(false);
        if (old == current) {
            AIProcess_ClearCurrentDataforProcess(this, actor);
            ActorPackage_Clear(&this->currentPackage, actor);
        }
        old = nullptr;
    }
    if (!AIProcess_SetCurrentPackageFromSchedule(this, actor)) return false;
    if (!old || old == current || (current && current->IsInterruptPackage())) return false;
    if (isOnlyUnseen && g_pPlayer->parentCell == actor->parentCell) {
        if (ProcedureIndex(this)) sub_1406f71b0(this, true);
        AIProcess_SetCurrentPackage(this, old, actor);  // not while the player looks on
        return false;
    }
    if (isNew) BeginPackage(this, actor, old);
    return isNew;
}

// sub_1406f12b0  name: AIProcess::IsSubObjectFlagSet  // src: GUESS (confidence: low) (loads pointer at +0x10, returns byte +0x455 or 0 if null; owner class unknown)
// Reads byte flag at +0x455 from the sub-object pointer at +0x10 if present.
uint8_t AIProcess::IsSubObjectFlagSet() {
    SKD_FN(1406f12b0);
    const PackageProcedureContext* self = (const PackageProcedureContext*)this;
    const Struct_1406f12b0_ptr* ptr = (Struct_1406f12b0_ptr*)self->handle;
    if (ptr)
        return ptr->unk455;
    return 0;
}

// sub_1406f1f50  name: AIProcess::HandleDetectionActivation  // src: GUESS (confidence: low) (queries ProcessLists detection level for the object, then runs a three-step activation when positive)
// sub_1406f1f50 -- (unused, obj): if a form 0x164 exists and obj->vtbl[0x7c8](form) accepts it, do nothing;
// otherwise ask sub_140786350(DAT_14219e570, DAT_143230778, &1) and when positive run the
// three-step activation on obj (sub_140682e70, sub_1406864b0(true), obj->vtbl[0x6f0]).
void AIProcess::HandleDetectionActivation(Actor* obj /* src: GUESS (medium) */) {
    SKD_FN(1406f1f50);
    (void)this;
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0x164);  // src: GUESS (medium) form 0x164 lookup result
    if (form != 0 && VF_(char (*)(void*, void*), (void*)obj, 0x7c8)(obj, form) != 0)
        return;
    int flag = 1;  // src: GUESS (low) out-parameter passed as &1
    // RequestHighestDetectionLevelAgainstActor; positive result means activate
    int detectionLevel = ProcessLists_pInstance->RequestHighestDetectionLevelAgainstActor((TESObjectREFR*)g_pPlayer, &flag);  // src: GUESS (medium)
    if (0 < detectionLevel) {
        Actor_AttackAlarm_82e70(obj, obj, 0);
        Actor_SetAngryAtPlayer(obj, true);
        VF_(void (*)(void*), (void*)obj, 0x6f0)(obj);
    }
}

// sub_1406f2210  name: AIProcess::GetSandboxLocation  // src: FO4_PDB (AIProcess::GetSandboxLocation, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_1406f2210: *(this->[0x10] + 0x28), or null when this+0x10 is null.
long long AIProcess::GetSandboxLocation() {
    SKD_FN(1406f2210);
    HighProcessData* high = this->high;
    if (high)
        return *(long long*)&high->sandboxLocation;
    return 0;
}

// sub_1406f2750  name: AIProcess::InitDialogueHighData  // src: GUESS (confidence: low) (reads self->high, copies a global float into its +0x290 field, returns high; caller is InitiateDialo)
// sub_1406f2750: copies float global DAT_14209ea68 into *(+0x10)->+0x290 if non-null
HighProcessData* AIProcess::InitDialogueHighData() {
    SKD_FN(1406f2750);
    HighProcessData* result = this->high;
    if (result)
        result->aiTalkToNPCTimer = fAItalktoNPCtimer;
    return result;
}

// sub_1406f4030  name: AIProcess::GetSubtitleItem  // src: GUESS (confidence: high) (Returns the voiceSubtitle text of the high process; callers hand it to SubtitleManager and the dialogue menu)
// sub_1406f4030: returns *(*(void**)((char*)self + 0x10) + 0x218) or nullptr
void* AIProcess::GetSubtitleItem() {
    SKD_FN(1406f4030);
    HighProcessData* p = this->high;
    if (p)
        return p->voiceSubtitle.data;
    return nullptr;
}

// sub_1406f5140  name: AIProcess::GetHighProcessUnk358  // src: GUESS (confidence: low) (reads self->high, returns its field at 0x358 if non-null, else null)
// sub_1406f5140: returns *(void**)(*(char**)((char*)self + 0x10) + 0x358) if non-null, else nullptr
void* AIProcess::GetHighProcessUnk358() {
    SKD_FN(1406f5140);
    HighProcessData* p = this->high;
    if (p)
        return (void*)p->commandPackage;
    return p;
}

// sub_1406f63a0  name: AIProcess::fk03_GetParentByte472  // src: GUESS (confidence: low) (reads pointer at +0x10, returns byte at +0x472 or 0 if null; owner class unknown)
// sub_1406f63a0: returns byte at [*(this + 0x10) + 0x472] if *(this + 0x10) is non-null, else 0.
uint8_t AIProcess::fk03_GetParentByte472() {
    SKD_FN(1406f63a0);
    const HighProcessData* p = this->high;
    if (p)
        return (const uint8_t)p->aggroRadiusStarted;
    return 0;
}

// sub_1406f6560  name: AIProcess::CanForceGreet  // src: FO4_PDB (order: between 1406f6420 and 1406f6ba0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 373, here 263)
// sub_1406f6560: predicate over a1->+0x10 (object), a2 (candidate), and global 0x143230778; returns bool.
bool AIProcess::CanForceGreet(Actor* candidate /* src: GUESS (medium) */) {
    SKD_FN(1406f6560);
    Struct_1406f6560_owner* owner /* src: GUESS (low) */ = (Struct_1406f6560_owner*)this;
    bool ok = false;  // src: GUESS (low)
    if (owner->high) {
        // global at DAT_1431a5720 gates the check; nonzero dword at +0x20 means it is disabled
        if ((int)((VATS*)VATS_pInstance)->mode == 0) {
            if (Actor_Request360LOS(candidate, g_pPlayer, 3u)) {
                unsigned shapeBits = (g_pPlayer->actorState1.lifeState >> 0xe) & 0xf;  // src: GUESS (low)
                TESPackage* linked = Actor_GetCurrentPackage_a15c0(g_pPlayer);  // src: GUESS (low)
                if ((!linked || *(unsigned char*)((char*)Actor_GetCurrentPackage_a15c0(g_pPlayer) + 0x24) != 6) &&
                    (!shapeBits || shapeBits == 3) &&
                    Actor_IsPointDeepUnderWater(g_pPlayer, g_pPlayer->data.location.z, g_pPlayer->parentCell) < 0.875f &&
                    ((((int)owner->high->unk2D8 + 1) & (int)0xfffffff7) == 0)) {
                    unsigned flags = candidate->actorState1.lifeState;  // src: GUESS (medium)
                    if ((flags & 0x3c000) == 0 || (flags & 0x3c000) == 0xc000 || (flags & 0x3c000) == 0x1c000)
                        return true;
                }
            }
        }
    }
    return ok;  // src: GUESS (low)
}

// sub_1406f66f0  name: AIProcess::FaceGenKeyframe_GetSubBlockOrDefault  // src: GUESS (confidence: low) (returns a+0x10 pointer's sub-block at 0x2DC or 0x2E8 by bool, else static default)
// sub_1406f66f0: returns offset 0x2DC or 0x2E8 inside *(a1 + 0x10), or &DAT_14331c458 if null.
void* AIProcess::FaceGenKeyframe_GetSubBlockOrDefault(bool useAltBlock /* src: GUESS (high) */) {
    SKD_FN(1406f66f0);
    char* p = (char*)this->high;
    if (p)
        return p + (useAltBlock ? 0x2DC : 0x2E8);
    return NiPoint3_ZERO;
}

// sub_1406f6de0  name: AIProcess::GetLastExtDoorActivated  // src: GUESS (confidence: medium) (Returns the handle lastExtDoorActivated of the high process, or the null handle; callers compare it with doors)
// sub_1406f6de0: out-getter: *a2 = (*(a1+0x10)) ? *(unsigned*)(*(a1+0x10) + 0xd8) : DAT_14219e55c; returns a2.
unsigned* AIProcess::GetLastExtDoorActivated_f6de0(unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(1406f6de0);
    HighProcessData* high = this->high;
    if (high)
        *out = high->lastExtDoorActivated;
    else
        *out = BSUntypedPointerHandle_16_10_hNull;
    return out;  // src: GUESS (low)
}

// sub_1406f6fe0  name: AIProcess::GetDialogueSpeakerRef  // src: GUESS (confidence: low) (null-checked two-level pointer chain +0x10 then +0x330; only caller is SetDialogueWithPlayer)
// sub_1406f6fe0: null-checked nested pointer getter (+0x10 -> +0x330)
TESTopicInfo* AIProcess::GetDialogueSpeakerRef() {
    SKD_FN(1406f6fe0);
    HighProcessData* p = this->high;
    if (p)
        return p->lastGreeting;
    return (TESTopicInfo*)p;
}

// sub_1406f7020  name: AIProcess::GetDialogueDistanceOrZero  // src: GUESS (confidence: low) (null-checked pointer at +0x10, returns float at +0x318 or 0; caller is SetDialogueWithPlayer)
// sub_1406f7020: returns float at [this+0x10]+0x318, or 0.0f if null
float AIProcess::GetDialogueDistanceOrZero() {
    SKD_FN(1406f7020);
    HighProcessData* p = this->high;
    if (p)
        return p->exclusiveTimer;
    return 0.0f;
}

// sub_1406fd960  name: AIProcess::ActorProcessData_GetFloat3AC  // src: GUESS (confidence: low) (null-checks pointer at self+0x10 and returns float at +0x3AC, else 0.0f; owner class unclear)
// sub_1406fd960: returns float at [*(rcx + 0x10) + 0x3AC] or 0.0f if null.
float AIProcess::ActorProcessData_GetFloat3AC() {
    SKD_FN(1406fd960);
    const Struct_1406fd960_p* p = (Struct_1406fd960_p*)this->high;
    if (p)
        return *(const float*)&p->sceneHeadTrackTimer;
    return 0.0f;
}

// sub_1406fe110  name: AIProcess::FadeAndDisable  // src: FO4_PDB (order: between 1406fc370 and 1406fe1f0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 78, here 77)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406fe110: updates state on self->unk10 (+0x130, +0x134, +0x138) and tail-calls sub_1406a6050
void AIProcess::FadeAndDisable(Actor* actor, void* p3__p, void* p4__p) {
    SKD_FN(1406fe110);
    Struct_1406fe110_self* self = (Struct_1406fe110_self*)this;
    Opaque_1406fe110_p3* moveArgA = (Opaque_1406fe110_p3*)p3__p;
    Opaque_1406fe110_p4* moveArgB = (Opaque_1406fe110_p4*)p4__p;
    Struct_1406fe110* p = (Struct_1406fe110*)self->unk10;
    if (p) {
        p->unk130 = 5;
        _ReadWriteBarrier();
        self->unk10->fadeTrigger = 0;
        _ReadWriteBarrier();
        Struct_1406fe110* stateBlock = (Struct_1406fe110*)self->unk10;
        if (stateBlock->unk134 <= 0.0f) {
            stateBlock->unk134 = 1.0f;
        }
        actor->StopMoving(kFloat_1_copy10, (Opaque_1406a6050_arg3*)moveArgA, (Opaque_1406a6050_arg4*)moveArgB);
    }
}

// sub_1406ff3e0  name: AIProcess::GetCurrentProcessIdle  // src: LE_MAP (matched by hand, confidence: medium: body, callers; AIProcess::GetCurrentProcessIdle: gives currentProcessIdle of the high process, null without one; the end of a dialogue idle and the idle markers ask for it)
// sub_1406ff3e0: returns *(void**)(*(char**)((char*)a1 + 0x10) + 0x348) if +0x10 is non-null
TESForm* AIProcess::GetCurrentProcessIdle() {
    SKD_FN(1406ff3e0);
    HighProcessData* p = this->high;
    if (p)
        return (TESForm*)p->currentProcessIdle;
    return (TESForm*)p;
}

// sub_1406ffeb0  name: AIProcess::SetHighSlotIfUnset  // src: GUESS (confidence: low) (writes a 16-bit value to high-process slot 0x3F8 or 0x3FA only when it is -1; returns the high point)
// Sets a 16-bit slot at +0x3F8 (index 0) or +0x3FA (index 1) on *(this + 0x10) if currently -1.
HighProcessData* AIProcess::SetHighSlotIfUnset(int slotIndex /* src: GUESS (high) */, int16_t newIndex /* src: GUESS (high) */) {
    SKD_FN(1406ffeb0);
    HighProcessData* p = this->high;
    if (p) {
        if (slotIndex == 0) {
            if ((int16_t)*(short*)&p->replacedItemTypes == -1)
                *(short*)&p->replacedItemTypes = newIndex;
        } else if (slotIndex == 1) {
            if ((int16_t)(((Struct_1406ffeb0_p_2*)p)->unk3FA) == -1)
                (((Struct_1406ffeb0_p_2*)p)->unk3FA) = newIndex;
        }
    }
    return p;
}

// sub_140700060  name: AIProcess::GetCurrentShout  // src: GUESS (confidence: high) (Returns currentShout of the high process)
// sub_140700060: returns **(void***)((char*)self + 0x10) at +0x8 if non-null
TESShout* AIProcess::GetCurrentShout() {
    SKD_FN(140700060);
    HighProcessData* p = this->high;
    if (p)
        return p->currentShout;
    return nullptr;
}

// sub_140700180  name: AIProcess::fk03_SetSubObjectFloatByIndex  // src: GUESS (confidence: low) (switch maps indices 0x18-0x1A to float fields of the sub-object at +0x10; the folder gives no owner )
// sub_140700180: sets float field (+0x1C, +0x24, or +0x20) on sub-object at +0x10 by index (24..26)
void AIProcess::fk03_SetSubObjectFloatByIndex(int index, float value) {
    SKD_FN(140700180);
    HighProcessData* sub = this->high;
    if (!sub)
        return;

    switch (index) {
    case 0x18:
        sub->healthRegenDelay = value;
        break;
    case 0x19:
        sub->magickaRegenDelay = value;
        break;
    case 0x1A:
        sub->staminaRegenDelay = value;
        break;
    default:
        break;
    }
}

// sub_1407001c0  name: AIProcess::SetRegenDelay  // src: LE_MAP (matched by hand, confidence: medium: body, callers; AIProcess::SetRegenDelay: sets the delay of the regeneration of health, magicka or stamina in the high process, limited by the game settings)
// Updates one of three capped float fields (+0x1C/+0x20/+0x24) on *(this + 0x10) by key (0x18..0x1A).
void AIProcess::SetRegenDelay(int regenKind /* src: GUESS (high) */, float delaySeconds /* src: GUESS (high) */) {
    SKD_FN(1407001c0);
    HighProcessData* p = this->high;
    if (!p)
        return;

    switch (regenKind) {
    case 0x18:
        if (delaySeconds == 0.0f || delaySeconds > p->healthRegenDelay) {
            float cap = fHealthRegenDelayMax;
            p->healthRegenDelay = (delaySeconds < cap) ? delaySeconds : cap;
        }
        break;
    case 0x19:
        if (delaySeconds == 0.0f || delaySeconds > p->magickaRegenDelay) {
            float cap = fMagickaRegenDelayMax;
            p->magickaRegenDelay = (delaySeconds < cap) ? delaySeconds : cap;
        }
        break;
    case 0x1A:
        if (delaySeconds == 0.0f || delaySeconds > p->staminaRegenDelay) {
            float cap = fStaminaRegenDelayMax;
            p->staminaRegenDelay = (delaySeconds < cap) ? delaySeconds : cap;
        }
        break;
    default:
        break;
    }
}

// sub_140700c60  name: AIProcess::GetAttackData  // src: LE_MAP (matched by hand, confidence: medium: body, callers; AIProcess::GetAttackData: gives attackData of the high process by reference, a static null pointer without it; the attack functions of the actor read it)
// sub_140700c60: returns sub-object at +0x258 of member at +0x10, or fallback global DAT_1431e7950
void* AIProcess::GetAttackData() {
    SKD_FN(140700c60);
    HighProcessData* p = this->high;
    if (p)
        return &p->attackData;
    return g_Actor_pNiRefObject;
}

// sub_140700e70  name: AIProcess::GetPlayerActionReactionType  // src: FO4_PDB (?GetPlayerActionReactionType@AIProcess@@QEBA?AW4PLAYER_ACTION@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 2.1 above the next one)
// locals: src: GUESS (confidence: low) (named from their use)
uint32_t AIProcess::GetPlayerActionReactionType() {
    SKD_FN(140700e70);
    const void* procSelf = (const void*)this;
    const Struct_140700e70_p* p = (Struct_140700e70_p*)*(const char**)&((AIProcess*)procSelf)->high;
    if (p)
        return *(const uint32_t*)&p->unk214;
    return 0;
}

// sub_140701cf0  name: AIProcess::RefreshLockedState  // src: GUESS (confidence: low) (takes BSAutoLock on owner+0x1e8, conditionally refreshes when record+0x38 is set, then releases the )
// sub_140701cf0: guarded lock section over a1->[8]+0x1e8; conditional refresh, inline lock release, then sub_1406f2c20.
void AIProcess::RefreshLockedState(Actor* arg /* src: GUESS (low) */) {
    SKD_FN(140701cf0);
    char refreshed = 0;  // set when the conditional refresh path runs (src: GUESS (low))
    MiddleHighProcessData* lockOwner = this->middleHigh;  // src: GUESS (medium)
    if (lockOwner) {
        Opaque_140701cf0_guard* guard = 0;  // lock token filled by BSAutoLock (src: GUESS (medium))
        BSAutoLock_BSSpinLock_ctor(&guard, &lockOwner->lock);
        MiddleHighProcessData* owner = this->middleHigh;  // src: GUESS (medium)
        Struct_140701cf0_record* record = (Struct_140701cf0_record*)owner->subGraphHandles.data;  // src: GUESS (low)
        if (record->unk38) {
            TESBoundObject* target = (TESBoundObject*)AIProcess_GetEquippedLeftHand(this);  // src: GUESS (low)
            BGSEquipType_GetEquipTypeID(target);
            target = (TESBoundObject*)AIProcess_GetEquippedRightHand(this);
            BGSEquipType_GetEquipTypeID(target);
            refreshed = 1;
        }
        Opaque_140701cf0_guard* guardPtr = guard;  // src: GUESS (medium)
        release_lock(guardPtr);
        if (refreshed)
            this->RequestLoadAnimationsForWeaponChange(arg, (arg->actorState2.weaponState & 0xE0u) >= 0x60);
    }
}

// sub_1407023c0  name: AIProcess::GetMovementControllerOrDefault  // src: GUESS (confidence: low) (returns this+0x10 pointer's +0x418 subobject, else a static default; caller is movement code)
// sub_1407023c0: returns ptr+0x418 from *(this+0x10), or default DAT_14331c458 if null
void* AIProcess::GetMovementControllerOrDefault() {
    SKD_FN(1407023c0);
    Struct_1407023c0_p* p = (Struct_1407023c0_p*)this->high;
    if (p)
        return &p->animationDelta;
    return NiPoint3_ZERO;
}

// sub_1407024d0  name: AIProcess::GetHighProcessMovementData  // src: GUESS (confidence: low) (returns high-process pointer +0x424 or a static fallback when null)
// sub_1407024d0: returns pointer to offset +0x424 of object at [this+0x10], or fallback DAT_14331c458
void* AIProcess::GetHighProcessMovementData() {
    SKD_FN(1407024d0);
    HighProcessData* p = this->high;
    if (p)
        return &p->animationAngleMod;
    return NiPoint3_ZERO;
}

// sub_140702650  name: AIProcess::GetHighProcessRefPtr  // src: GUESS (confidence: low) (reads self+0x10 high data, returns refcounted pointer at +0x1E8; field meaning unknown)
// sub_140702650: retrieves a pointer at +0x1E8 of the child at +0x10 via temporary smart pointers
bhkRefObject* AIProcess::GetHighProcessRefPtr() {
    SKD_FN(140702650);
    HighProcessData* high = this->high;  // src: GUESS (high) (AIProcess::high at +0x10)
    return (bhkRefObject*)((high ? NiPtr((NiRefObj*)high->phantom) : NiPtr()).p);
}

// sub_140703010  name: AIProcess::QPathingDesiredOrientation  // src: FO4_PDB (AIProcess::QPathingDesiredOrientation, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_140703010: returns &block->+0xAC for the block at a1+0x10, or the global default (0x14331c458) if none.
char* AIProcess::QPathingDesiredOrientation() {
    SKD_FN(140703010);
    HighProcessData* block = this->high;  // src: GUESS (medium)
    if (block)
        return (char*)&block->pathingDesiredOrientation;
    return (char*)NiPoint3_ZERO;
}

// sub_140703030  name: AIProcess::QPathingDesiredMovementSpeed  // src: FO4_PDB (AIProcess::QPathingDesiredMovementSpeed, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
float* AIProcess::QPathingDesiredMovementSpeed() {
    SKD_FN(140703030);
    HighProcessData* sub = this->high;  // src: GUESS (medium) pointer at +0x10, kept as char* since no type headers were provided
    if (sub) return (float*)&sub->pathingDesiredMovementSpeed;
    return (float*)NiPoint3_ZERO;
}

// sub_140703bf0  name: AIProcess::ClearCurrentIdleAnimationData  // src: LE_MAP (?ClearCurrentIdleAnimationData@AIProcess@@AAEXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.4, 2.5 above the next one)
// sub_140703bf0 -- if this->+0x10 is set: zero the owner's (this->+8) counter dword at +0x200 and flag byte at
// +0x32f, then under its spin lock (+0x1e8) call sub_1406bd610(owner->+0x1b8 + 0x68, true).
void AIProcess::ClearCurrentIdleAnimationData() {
    SKD_FN(140703bf0);
    if (this->high != nullptr) {
        this->middleHigh->idleChangeClearTime = 0;
        this->middleHigh->isIdleClearTimerRunning = 0;
        SpinG33 lk((char*)&this->middleHigh->lock.owningThread);
        ReturnObjectArrayToPool(*(char**)&this->middleHigh->subGraphHandles.data + 0x68, true);
    }
}

// sub_140721370  name: AIProcess::StoreBonePointers  // src: LE_MAP (?StoreBonePointers@AIProcess@@QAEXPAVNiControllerManager@@PAVNiNode@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 3.0 above the next one)
// sub_140721370: dispatch on a2/a3 via vtable or sub_140fddac0, store result at node+0x148, then release it.
void AIProcess::StoreBonePointers(void* sourceObj__p, NiAVObject* keyObj /* src: GUESS (low) */) {
    SKD_FN(140721370);
    Struct_140721370_holder* self /* src: GUESS (medium) */ = (Struct_140721370_holder*)this;
    Struct_140721370_sourceObj* sourceObj /* src: GUESS (low) */ = (Struct_140721370_sourceObj*)sourceObj__p;
    Struct_140721370_holder* holder = self;  // src: GUESS (medium) holds the node pointer at +0x8
    if (holder->unk08) {
        unsigned long long result;  // src: GUESS (medium) value stored into node+0x148
        if (sourceObj) {
            void* vtblObj = sourceObj->unkC0;  // src: GUESS (low)
            FixedStrings* singleton = FixedStrings_GetSingleton();  // src: GUESS (high) FixedStrings singleton
            result = (*(unsigned long long (**)(void*, void*))(*(char**)vtblObj + 0x128))(vtblObj, (char*)singleton + 0xB0);
        } else {
            if (!keyObj)
                goto LABEL_7;
            FixedStrings* strings = FixedStrings_GetSingleton();  // src: GUESS (high) FixedStrings singleton
            result = BSUtilities_GetObjectByName((Obj*)keyObj, &strings->weapon, true);
        }
        holder->unk08->weaponNode = result;
    LABEL_7:
        RemoveScabbard_237f0((long long*)holder->unk08->weaponNode);
    }
}

// sub_140721f50  name: AIProcess::GetRunOncePackage  // src: FO4_PDB (AIProcess::GetRunOncePackage, confidence: high; stands at the same place in 17 paired functions; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_140721f50: returns *(a1+8)->+0x60, or null when the +8 member is null.
TESPackage* AIProcess::GetRunOncePackage() {
    SKD_FN(140721f50);
    Struct_1406e8240* owner /* src: GUESS (low) */ = (Struct_1406e8240*)this;
    Struct_140721f50* inner = owner->middleHigh;  // src: GUESS (medium) holds the +8 member, class not in shown headers
    if (inner)
        return (TESPackage*)inner->unk60;
    return (TESPackage*)inner;
}

// sub_140722da0  name: AIProcess::ShouldDisableCharController  // src: FO4_PDB (?ShouldDisableCharController@AIProcess@@QEBA_NPEBVTESObjectREFR@@I@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 5.6 above the next one)
// sub_140722da0: if a1->[+8] and a2 are non-null, return sub_1402ffa60(a2) || sub_14026eb30(a2->vfn[0x380](), a3).
bool AIProcess::ShouldDisableCharController(TESObjectREFR* target /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */) {
    SKD_FN(140722da0);
    Struct_140722da0_owner* owner /* src: GUESS (low) */ = (Struct_140722da0_owner*)this;
    bool result = false;
    if (owner->middleHigh) {
        if (target) {
            bool flagged = TESObjectREFR_IsFurniture_ffa60(target);  // src: GUESS (medium)
            BSFadeNode* childObj = (BSFadeNode*)target->Get3D2();  // src: GUESS (medium)
            if (flagged || BSFadeNode_GetFurnitureMarkerAt(childObj, slot))
                return true;
        }
    }
    return result;
}

// sub_1407233b0  name: AIProcess::GetMovementRotation  // src: FO4_PDB (order: between 140722210 and 140723620; same size, bytes alike, no other candidate close; FO4 size 24, here 24)
// sub_1407233b0: returns pointer to field at +0xB0 of [a1+8], or fallback global DAT_14331c458
void* AIProcess::GetMovementRotation() {
    SKD_FN(1407233b0);
    Struct_1407233b0_owner* owner /* src: GUESS (low) */ = (Struct_1407233b0_owner*)this;
    Struct_1407233b0_inner* inner = (Struct_1407233b0_inner*)owner->middleHigh;  // src: GUESS (medium)
    if (inner)
        return &inner->rotation;
    return NiPoint3_ZERO;
}

// sub_140724430  name: AIProcess::SetAttackSpeedMultiplier  // src: GUESS (confidence: medium) (writes 1/weapon-speed to proc+0x2a4 or 0 otherwise; both callers are use-weapon procedures)
// sub_140724430: on the object at a1+8 (callers pass an AIProcess-like owner; sub_140710480, sub_140491990): set the
// float at +0x2a4 to 1/speed when +0x260 and +0x268 are set, the form behind *(+0x260) has bit 1 of byte +0x19e and
// `enable` is set -- speed = *(float*)(form[+0x168] + 4), or DAT_14207b160 when +0x168 is null; otherwise 0.
// The body sits apart from the entry (retail: `mov rcx,[rcx+8]; test; jne 0x140734340; ret`, chunk at 0x140734340);
// a leaf, written from the retail asm (gaps3, 2026-11-22). Retail executed it in a recorded session (coverage).
void AIProcess::SetAttackSpeedMultiplier(bool enable /* src: GUESS (medium) */) {
    SKD_FN(140724430);
    MiddleHighProcessData* proc = this->middleHigh;  // src: GUESS (medium) -- AIProcess-like object at this+8
    if (!proc)
        return;
    InventoryEntryData* formRef = proc->rightHand;  // src: GUESS (medium) -- handle to the form
    if (formRef && proc->bothHands) {
        Struct_140724430_form* form = (Struct_140724430_form*)formRef->object;  // src: GUESS (low)
        if ((form->unk19E & 2) && enable) {
            Struct_140724430_formData* formData = (Struct_140724430_formData*)form->unk168;  // src: GUESS (low)
            if (formData)
                proc->equippedWeight = 1.0f / formData->unk04;
            else
                proc->equippedWeight = 1.0f / g_TESFile_LoadDNAMData_float;
            return;
        }
    }
    proc->equippedWeight = 0.0f;
}

// sub_1407245c0  name: AIProcess::IsChildFlagSet  // src: GUESS (confidence: low) (reads pointer at self+0x8, returns byte at +0x310 of it, else 0; owner class unclear)
// sub_1407245c0: returns byte at +0x310 of child pointer at +0x8 if present
uint8_t AIProcess::IsChildFlagSet() {
    SKD_FN(1407245c0);
    const MiddleHighProcessData* p = this->middleHigh;
    if (p)
        return (const uint8_t)p->unk310;
    return 0;
}

// sub_140726ee0  name: AIProcess::InvalidateCommandedActorEffect  // src: FO4_PDB (order: between 140725330 and 140727420; position, no other candidate close, 1 direct neighbour paired; FO4 size 171, here 180)
// sub_140726ee0: clear entries equal to a2 in obj->+8->+0x100 table under lock; release owner lock if held by this thread.
void AIProcess::InvalidateCommandedActorEffect(ReanimateEffect* target /* src: GUESS (medium) */) {
    SKD_FN(140726ee0);
    Struct_140726ee0_obj* obj /* src: GUESS (medium) */ = (Struct_140726ee0_obj*)this;
    if (obj->middleHigh) {
        // BSRecursiveLock::Lock on the owner's lock word
        ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(&CommandedActorDataSpinLock, 0);
        Struct_140726ee0_owner* owner = (Struct_140726ee0_owner*)obj->middleHigh;  // src: GUESS (medium)
        unsigned count = owner->unk110;  // src: GUESS (medium)
        if (count) {
            void** begin = (void**)owner->commandedActors;  // src: GUESS (medium)
            void** end = begin + 2 * count;  // src: GUESS (medium)
            if (begin != end) {
                void** slot = begin + 1;  // src: GUESS (medium)
                do {
                    // clear entries that match the target pointer
                    if (*slot == target)
                        *slot = 0;
                    slot += 2;
                } while (slot - 1 != end);
            }
        }
        _mm_lfence();
        // release the lock only if this thread owns it
        if (CommandedActorDataSpinLock == (long)GetCurrentThreadId()) {
            if (g_AIProcess_int == 1) {
                CommandedActorDataSpinLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_AIProcess_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_AIProcess_int);
            }
        }
    }
}

// sub_1407270f0  name: AIProcess::GetScriptRefractionPower  // src: FO4_PDB (?GetScriptRefractionPower@AIProcess@@QEBAMXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 3.0 above the next one)
// sub_1407270f0: returns float at [*(this+8) + 0x2cc], or 0.0f if null.
float AIProcess::GetScriptRefractionPower() {
    SKD_FN(1407270f0);
    const void* self = (const void*)this;
    const Struct_1407270f0_p* p = (Struct_1407270f0_p*)*reinterpret_cast<const char* const*>(static_cast<const char*>(self) + 0x8);
    if (p)
        return *(const float*)&p->unk2CC;
    return 0.0f;
}

// sub_140727e10  name: AIProcess::FK03_GetOwnerFloat2B0  // src: GUESS (confidence: low) (reads pointer at this+8, returns float at +0x2B0 or 0.0f if null)
// sub_140727e10: returns float at [this+8]+0x2b0, or 0.0f if [this+8] is null.
float AIProcess::FK03_GetOwnerFloat2B0() {
    SKD_FN(140727e10);
    MiddleHighProcessData* p = this->middleHigh;
    if (p)
        return p->explosionKnockStateExplodeDownTime;
    return 0.0f;
}

// sub_140727e50  name: AIProcess::GetMiddleHighUnk2B8  // src: GUESS (confidence: low) (reads middleHigh pointer from AIProcess, returns float at +0x2B8 or 0.0f if null)
// Returns float at +0x2b8 from sub-object at +0x8, or 0.0f if null.
float AIProcess::GetMiddleHighUnk2B8() {
    SKD_FN(140727e50);
    MiddleHighProcessData* p = this->middleHigh;
    if (p)
        return p->bleedoutMaxHealth;
    return 0.0f;
}

// sub_140727eb0  name: AIProcess::GetBleedoutAttacker  // src: FO4_PDB (order: between 140727ae0 and 140728620; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 38, here 38)
// sub_140727eb0: reads the 32-bit value at (*(this+8))+0xEC into *out, or the global default
// at 0x14219e55c when the pointer is null; returns out (hidden-return-buffer shape).
// Layout: no layout.csv row; callers sub_1406cef50 (game/actors/Actor) and sub_1406cf450
// (unattributed/6c0000) -> placed with the Actor caller.
uint32_t* AIProcess::GetBleedoutAttacker(uint32_t* out /* src: GUESS (high) (caller-supplied return buffer) */) {
    SKD_FN(140727eb0);
    Holder* self /* src: GUESS (medium) (holder whose data pointer may be null) */ = (Holder*)this;
    Struct_140727eb0_obj* obj = (Struct_140727eb0_obj*)self->data;  // src: GUESS (low) (object whose +0xEC holds the value)
    if (obj)
        *out = obj->unkEC;
    else
        *out = BSUntypedPointerHandle_16_10_hNull;  // global default used when there is no object
    return out;
}

// sub_1407286d0  name: AIProcess::ResetHeldFloatFromGlobal  // src: GUESS (confidence: low) (copies global DAT_1420a6f98 into float at +0x2d8 of sub-object at this+0x8; the caller name gives no)
// sub_1407286d0: updates float field at +0x2d8 of *(this + 0x8) from DAT_1420a6f98
void AIProcess::ResetHeldFloatFromGlobal() {
    SKD_FN(1407286d0);
    MiddleHighProcessData* p = this->middleHigh;
    if (p) {
        p->killMoveTimer = fKillMoveMaxDuration;
    }
}

// sub_1407286f0  name: AIProcess::ResetMiddleHighTimer  // src: GUESS (confidence: low) (reads AIProcess middleHigh, stores a global constant into its +0x2DC float; callers are load and imp)
// sub_1407286f0: sets float at +0x2DC on the sub-object at +0x8 to DAT_1420a6fb0 if non-null.
void AIProcess::ResetMiddleHighTimer() {
    SKD_FN(1407286f0);
    MiddleHighProcessData* p = this->middleHigh;
    if (p)
        p->staggerMaxDuration = fStaggerMaxDuration;
}
