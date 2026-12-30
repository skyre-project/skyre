// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/TESObjectREFR.h"
#include "polymorphic_object.h"
#include "types/PackageProcedureNodeState.h"
#include "types/Character.h"
#include "types/TESPackage.h"
#include "types/MemoryManager.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/HighProcessData.h"
#include "types/PlayerCharacter.h"
#include "field_ref_guard_lock_release.h"
#include "types/MiddleHighProcessData.h"
#include "types/InstantInteractionCallback.h"
#include "types/BGSActionData.h"
#include <windows.h>
#include "ref_handle.h"
#include "types/Pathing.h"
#include "types/PathingLockData.h"
#include "types/PathingRequest.h"
#include "types/Struct_1411f2e50.h"
#include "types/Struct_140650a90.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406e7fc0_DAT_143223e18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e7fc0_DAT_143223e18 {
    unsigned char _pad_0[0x340];
    unsigned int flags;  // 340  src: GUESS (low)
};
static_assert(sizeof(Struct_1406e7fc0_DAT_143223e18) == 0x344, "Struct_1406e7fc0_DAT_143223e18 layout");
}
extern "C" {
extern long long DAT_143223e18;
extern float DAT_143275608;
extern char vtbl_14191f648[];
extern char vtbl_141836cc8[];
void* AIProcess_GetRunOncePackage(void*);
void* AIProcess_GetActorPackage(void*);
bool AIProcess_CanProcessPackage(void*, void*, void*);
void BSAutoLock_BSSpinLock_ctor(void**, void*);
bool Actor_DoesFly(void*);
void AIProcess_VisitProcedureTree(void*, void*, void*, void*, float, bool, bool);
void BSReadWriteLock_LockForRead(void*);
void BSReadWriteLock_UnlockForRead(void*);
bool BaseExtraList_HasExtra(void*, int);
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Visitor {
    void* vtbl;
    Visitor() { vtbl = vtbl_14191f648; }
    ~Visitor() { vtbl = vtbl_141836cc8; }
};
struct Reentrant {
    volatile unsigned owner;
    volatile unsigned count;
};
struct LockRef {
    Reentrant* r;
    LockRef() : r(0) {}
    ~LockRef() {
        if (r) {
            _mm_lfence();
            if (r->owner == GetCurrentThreadId()) {
                if (r->count == 1) {
                    r->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&r->count, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&r->count);
                }
            }
        }
    }
};
struct ObjLock {
    void* p;
    explicit ObjLock(void* x) : p(x) { BSReadWriteLock_LockForRead(x); }
    ~ObjLock() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_14324430c;
extern "C" unsigned DAT_14219e55c;
#include <stdint.h>
#include "polymorphic_object.h"
#include "types/TESObjectCELL.h"
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, long long refr);  // 14017e640
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
struct Pt {
    float x, y, z;
    __forceinline Pt() : x(0.0f), y(0.0f), z(0.0f) {}
};
struct Rec {
    unsigned kind;
    Pt pos;
    float r;
    unsigned handle;
    static __forceinline void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static __forceinline void operator delete(void*) {}
    __forceinline Rec() {
        *(unsigned*)&r = 0xff7fffff;
        handle = 0;
        kind = 0;
        pos.x = NiPoint3_ZERO;
        pos.y = g_HighProcessData_ctor_float;
        pos.z = g_HighProcessData_ctor_float_2;
        *(unsigned*)&r = 0xff7fffff;
        handle = BSUntypedPointerHandle_16_10_hNull;
    }
};
struct Owner {
    char pad[0x3d8];
    Rec* rec;
};
struct Self {
    char pad[0x10];
    Owner* owner;
};
struct Ref {
    char pad[0x28];
    unsigned flags;
};
}
struct AIProcess;
struct Actor;
struct TESPackage;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" bool AIProcess_SetTargetForPackage(AIProcess*, Actor*);  // 1407200b0
extern "C" bool AIProcess_GetCurrentActionComplete(void*);  // 1406e96e0
extern "C" void Actor_SetHasBeenEaten(Actor*, unsigned char);  // 140686570
extern "C" void AIProcess_SetCurrentActionComplete(AIProcess*, char);  // 1406e96b0
extern "C" void Actor_AttackAlarm_82e70(Actor*, Actor*, unsigned char);  // 140682e70
extern "C" void AIProcess_SetRunOncePackage(AIProcess*, TESPackage*, Actor*);  // 140721f70
extern "C" void AIProcess_StopCurrentIdle(AIProcess*, Actor*, char);  // 1406f0e30
extern "C" PlayerCharacter* DAT_143230778;
namespace {
// Struct_1406f2770_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f2770_data {
    unsigned char _pad_0[0x80];
    void* animationRequest;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f2770_data) == 0x88, "Struct_1406f2770_data layout");
}
namespace {
// Struct_1406f2770_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f2770_child {
    unsigned char _pad_0[0x80];
    void* animationRequest;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f2770_child) == 0x88, "Struct_1406f2770_child layout");
}
namespace {
// Struct_1406f2770_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f2770_guard {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f2770_guard) == 0x8, "Struct_1406f2770_guard layout");
}
struct InstantInteractionCallback;
struct MemoryManager;
extern "C" void* BGSAnimationSystemUtils_RequestAnimationSet(void* a1, Actor* src, int a3, int a4, void* a5, void* a6, char a7);  // 1407da170
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" void* BSTSmartPointer_InstantInteractionCallback_assign(void* a, InstantInteractionCallback* b);  // 14071cb30
namespace {
// Struct_140700290_AskForPath_goal: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140700290_AskForPath_goal {
    unsigned char _pad_0[0x2B];
    signed char unk2B;  // 2B
};
static_assert(sizeof(Struct_140700290_AskForPath_goal) == 0x2C, "Struct_140700290_AskForPath_goal layout");
}
struct Opaque_140700290_srcData;
extern "C" Pathing* DAT_1431df208;
extern "C" float DAT_14209fe90;
extern "C" float DAT_14209fe78;
extern "C" float DAT_14209fea8;
extern "C" float DAT_1419216d0;
extern "C" int TESPackage_GetEscortFollowDistance(TESPackage*);  // 14049cf90
extern "C" Struct_140650a90* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, char* key);  // 1404d71a0
extern "C" float Actor_GetBoundRadius(char* obj);  // 140685900
extern "C" unsigned char Actor_IsPathing(char* obj);  // 1406a6980
extern "C" void ReleaseRefCountedArrayElements(int* self);  // 14071c030
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void BSPathingRequest_SetActorLockData(void* self, void* arg);  // 1411cbe20
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" float BSPathingSolution_ComputeTotalPathLength(char* p);  // 1411d8330
extern "C" char* MovementAvoidBoxResult_Init(char* a);  // 1411f29d0
extern "C" char BSActorPathingMessageQueue_Push(char* self, void* p);  // 1411f2ab0
extern "C" bool BSActorPathingMessageQueue_TryPop(char* self, void* arg);  // 1411f2cc0
extern "C" bool BSPathManager_BuildPath(Struct_1411f2e50* self, char** src, char** dst, bool immediate);  // 1411f30e0
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
// 1415a743c
namespace {

__forceinline void* Allocate(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct Counted {  // BSIntrusiveRefCounted behind a vtable: requests, locks
    void (**vtable)(Counted*, unsigned);
    volatile long referenceCount;
    __forceinline void Delete() { ((PolymorphicObject*)this)->DeletingDtor(1); }
};
struct Solution {  // BSPathingSolution
    volatile long referenceCount;
    unsigned char _pad_4[0xA4];
    bool isIncomplete;  // A8  src: GUESS (medium)
    __forceinline void Delete() {
        BSPathingSolution_dtor((char*)this);
        operator_delete_sized(this, 0xB0);
    }
};
struct Answer {  // where the solution arrives
    volatile long referenceCount;
    unsigned _pad_4;
    int listCapacityAndIsLocal;  // 08
    unsigned char _pad_C[0x14];
    unsigned listSize;  // 20
    unsigned _pad_24;
    void* unk28;  // 28
    __forceinline void Delete() {
        ReleaseRefCountedArrayElements(&listCapacityAndIsLocal);
        operator_delete_sized(this, sizeof(Answer));
    }
};
static_assert(sizeof(Answer) == 0x30, "path answer layout");

template <class T>
__forceinline void Release(T* object) {
    if (object && _InterlockedExchangeAdd(&object->referenceCount, -1) == 1) object->Delete();
}
template <class T>
struct Pointer {
    T* object;
    __forceinline explicit Pointer(T* itsObject) : object(itsObject) {
        if (object) _InterlockedIncrement(&object->referenceCount);
    }
    __forceinline ~Pointer() { Release(object); }
};
template <class T>
__forceinline void Assign(T*& pointer, T* object) {
    T* const old = pointer;
    if (old == object) return;
    if (object) _InterlockedIncrement(&object->referenceCount);
    pointer = object;
    Release(old);
}
template <class T>
__forceinline void Forget(T*& pointer) {
    T* const old = pointer;
    if (!old) return;
    pointer = nullptr;
    Release(old);
}

enum Walker { kGuide = 0,
              kFollower = 1 };
struct Queries {  // in the HighProcessData
    unsigned char _pad_0[0x180];
    Counted* requests[2];               // 180
    Answer* answers[2];                 // 190
};
__forceinline Queries& QueriesOf(AIProcess* process) { return *(Queries*)process->high; }

struct Path {
    void* unk00;
    Solution* solution;  // 08
    __forceinline Path() { MovementAvoidBoxResult_Init((char*)this); }
    __forceinline ~Path() { Release(solution); }
};

struct PathingLocation {
    char data[0x30];
    void* made;
    __forceinline explicit PathingLocation(TESObjectREFR* reference)
        : made(Pathing_MakePathingLocation_d71a0(Pathing_pInstance, data, (char*)reference)) {}
    __forceinline ~PathingLocation() { BSPathingLocation_dtor_b6ab0(data); }
};

__forceinline Counted* MakeRequest() {
    PathingRequest* const memory = (PathingRequest*)Allocate(0x100);
    return memory ? (Counted*)memory->Construct_1404e3260() : nullptr;
}
__forceinline Answer* MakeAnswer() {
    Answer* const answer = (Answer*)Allocate(sizeof(Answer));
    if (!answer) return nullptr;
    answer->referenceCount = 0;
    answer->listCapacityAndIsLocal = (int)0x80000000;
    BSTArrayBase_ctor((char*)&answer->listSize);
    answer->unk28 = nullptr;
    return answer;
}

__forceinline void AskForPath(AIProcess* process, Walker who, TESObjectREFR* walker, const void* destination, Counted* lock) {
    Assign(QueriesOf(process).requests[who], MakeRequest());
    const auto request = [&] { return (char*)QueriesOf(process).requests[who]; };
    {
        PathingLocation start(walker);
        BSPathingLocation_assign(request() + 0x10, start.made);
    }
    char* const goal = request() + 0x58;
    const char goalFlags = ((Struct_140700290_AskForPath_goal*)goal)->unk2B;  // these are the request's own
    BSPathingLocation_assign(goal, destination);
    ((Struct_140700290_AskForPath_goal*)goal)->unk2B = goalFlags;
    PathingRequest* const sized = (PathingRequest*)request();
    sized->actorAttributes.radius = Actor_GetBoundRadius((char*)walker);
    {
        Pointer<Counted> held(lock);
        BSPathingRequest_SetActorLockData(request(), &held.object);
    }
    Assign(QueriesOf(process).answers[who], MakeAnswer());
    Queries& queries = QueriesOf(process);
    BSPathManager_BuildPath((Struct_1411f2e50*)BSPathManager_GetSingleton(), (char**)&queries.requests[who], (char**)&queries.answers[who], true);
}

__forceinline void AskForPaths(AIProcess* process, TESObjectREFR* guide, TESObjectREFR* follower, const void* destination) {
    PathingLockData* const memory = (PathingLockData*)Allocate(0x48);
    Counted* made = nullptr;
    if (memory) {
        unsigned handle[2];
        made = (Counted*)memory->Construct_1404e2480(((Actor*)guide)->GetActorHandle(handle), 1);
    }
    Pointer<Counted> lock(made);
    AskForPath(process, kGuide, guide, destination, made);
    AskForPath(process, kFollower, follower, destination, made);
}

struct Wishes {
    float distance;  // 0: as the package says
    bool* isNearlyTooFar;
    float* guidesWay;
    float* followersWay;
};

__forceinline float AllowedDistance(TESPackage* package, TESObjectREFR* guide, bool followsPlayer, float wanted) {
    if (wanted != 0.0f) return wanted;
    const int kLeast = 200;
    const int ofPackage = TESPackage_GetEscortFollowDistance(package);
    const int distance = ofPackage > kLeast ? ofPackage : kLeast;
    if (followsPlayer) return (float)distance;
    const bool isInterior = (*(char*)&guide->parentCell->cellFlags & 1) != 0;  // TESObjectCELL::cellFlags
    return isInterior ? fAIEscortWaitDistanceInterior : (float)distance * fAIEscortWaitDistanceExterior;
}

enum class Verdict { kGoOn,
                     kWait,
                     kUnknown };  // kUnknown: look whether the guide walks

__forceinline Verdict Compare(TESObjectREFR* guide, const clib::NiPoint3& between, TESPackage* package, bool followsPlayer, const Path& guides,
                              const Path& followers, const Wishes& wishes) {
    const Pointer<Solution> guidesWay(guides.solution);
    const Pointer<Solution> followersWay(followers.solution);
    if (!guidesWay.object || !followersWay.object) return Verdict::kGoOn;
    if (guidesWay.object->isIncomplete) return Verdict::kUnknown;
    if (followersWay.object->isIncomplete) return Verdict::kWait;
    const float guidesLength = BSPathingSolution_ComputeTotalPathLength((char*)guides.solution);
    const float followersLength = BSPathingSolution_ComputeTotalPathLength((char*)followers.solution);
    if (wishes.followersWay) *wishes.followersWay = followersLength;
    if (wishes.guidesWay) *wishes.guidesWay = guidesLength;
    if (!(guidesLength < followersLength)) return Verdict::kGoOn;

    float allowed = AllowedDistance(package, guide, followsPlayer, wishes.distance);
    if (Actor_IsPathing((char*)guide)) allowed += fAIEscortHysteresisWidth;
    const float distance = between.x * between.x + between.y * between.y + between.z * between.z;  // squared, as the next one
    const float limit = allowed * allowed;
    if (wishes.isNearlyTooFar) *wishes.isNearlyTooFar = distance > limit * kFloat_0p44444;
    if (!(distance > limit)) return Verdict::kGoOn;
    if (wishes.isNearlyTooFar) *wishes.isNearlyTooFar = false;
    return Verdict::kWait;
}

__forceinline Verdict CompareIfAnswered(AIProcess* process, TESObjectREFR* guide, const clib::NiPoint3& between, TESPackage* package, bool followsPlayer,
                                        const Wishes& wishes) {
    Path guides, followers;
    if (!BSActorPathingMessageQueue_TryPop((char*)QueriesOf(process).answers[kGuide], &guides)) return Verdict::kUnknown;
    if (!BSActorPathingMessageQueue_TryPop((char*)QueriesOf(process).answers[kFollower], &followers)) {
        BSActorPathingMessageQueue_Push((char*)QueriesOf(process).answers[kGuide], &guides);
        return Verdict::kUnknown;
    }
    Forget(QueriesOf(process).requests[kGuide]);
    Forget(QueriesOf(process).requests[kFollower]);
    Forget(QueriesOf(process).answers[kGuide]);
    Forget(QueriesOf(process).answers[kFollower]);
    return Compare(guide, between, package, followsPlayer, guides, followers, wishes);
}

}

// sub_1406e7fc0  name: AIProcess::InitActorAnimPose  // src: FO4_PDB (order: between 1406e7560 and 1406e81d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 491, here 522)
// sub_1406e7fc0 -- run the "init actor anim pose" procedure visitor for (this, actor) under
// a reentrant lock handle, then if the actor lacks flag 0x204&2 and has property 0xa9
// (checked under its +0x88 lock) call actor vfunc +0x560. Alloc-tag 0x73 scoped.
void AIProcess::InitActorAnimPose(Actor* actor) {
    SKD_FN(1406e7fc0);
    if (this->middleHigh && actor && !actor->ShouldBeRagdolled()) {
        TagScope tag(0x73);  // src: GUESS (high) alloc-tag scope from the 0x73 argument
        TESPackage* proc = (TESPackage*)AIProcess_GetRunOncePackage(this);  // src: GUESS (medium) procedure object
        if (!proc) proc = this->currentPackage.package;
        PackageProcedureNodeState* extra = (PackageProcedureNodeState*)AIProcess_GetActorPackage(this);  // src: GUESS (medium) lock target for the visitor
        if (proc && extra && AIProcess_CanProcessPackage(this, actor, proc)) {
            LockRef lock;  // src: GUESS (medium) reentrant handle guarding extra
            BSAutoLock_BSSpinLock_ctor((void**)&lock.r, extra);
            if (Actor_DoesFly(actor)) {
                unsigned char t = (char)proc->packData.packType;  // src: GUESS (medium) procedure type byte
                if ((t == 0x1a || t == 0x27) &&
                    actor->Get3D2() &&
                    (((Struct_1406e7fc0_DAT_143223e18*)pSaveLoadGame)->flags & 2) == 0)
                    actor->StartFlight(2);
            }
            Visitor vis;  // src: GUESS (medium) procedure visitor passed to sub_1406e7dd0
            AIProcess_VisitProcedureTree(this, actor, extra, &vis, appTimer_2, true, false);
        }
        if (!((actor->boolFlags >> 1) & 1)) {
            bool has;  // src: GUESS (high) property 0xa9 presence result
            {
                ObjLock g((char*)&actor->extraList._lock);  // src: GUESS (medium) scoped lock on actor +0x88
                has = BaseExtraList_HasExtra(&actor->extraList, 0xa9);
            }
            if (has) actor->PutActorOnMountQuick();
        }
    }
}

// sub_1406f2560  name: AIProcess::SetActorsDetectionEvent  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406f2560 -- lazily create and refresh a 0x18-byte position/handle record on owner->[+0x10]->[+0x3d8]
void AIProcess::SetActorsDetectionEvent(void*, const unsigned* pos /* src: GUESS (medium) */, unsigned kind /* src: GUESS (medium) */, TESObjectREFR* ref__p) {
    SKD_FN(1406f2560);
    AIProcess* self = this;
    TESObjectREFR* ref /* src: GUESS (medium) */ = ref__p;
    Owner* owner = (Owner*)self->high;  // src: GUESS (high)
    if (!owner) return;
    Rec* rec = owner->rec;
    if (!rec) rec = new Rec();
    rec->kind = kind;
    ((unsigned*)&rec->pos)[0] = pos[0];
    ((unsigned*)&rec->pos)[1] = pos[1];
    ((unsigned*)&rec->pos)[2] = pos[2];
    rec->r = AITimer_fTimer;
    unsigned handle;  // src: GUESS (medium) -- RefHandle built from ref, or the default handle
    if (ref == 0 || (ref->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&handle, (long long)ref);
    } else {
        handle = BSUntypedPointerHandle_16_10_hNull;
    }
    rec->handle = handle;
    ((Owner*)self->high)->rec = rec;
}

// sub_1406f1fd0  name: AIProcess::ProcessCannibal  // src: FO4_PDB (?ProcessCannibal@AIProcess@@QEAAXPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1406f1fd0 -- resolve the target ref (handle at self+0x114) for actor a2; if unusable run the cancel path,
// else transfer/animate and release.
void AIProcess::ProcessCannibal(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1406f1fd0);
    if (!this->high) return;
    if (F_(unsigned char, (char*)actor, 0xcc) & 0xE0) {
        actor->DrawWeaponMagicHands(false);
        return;
    }
    RefG targetHandle;  // src: GUESS (medium) out-param filled by BSPointerHandle::GetAndInvalidate
    targetHandle.p = 0;
    Actor* target = 0;  // src: GUESS (medium) resolved ref, set below when usable
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &targetHandle.p);
    if (!targetHandle.p) {
        this->SetTargetForPackage(actor);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &targetHandle.p);
    }
    if (!targetHandle.p || (F_(unsigned, targetHandle.p, 0x10) & 0x820)) {
        AIProcess_StopCurrentIdle(actor->currentProcess, actor, true);
        this->AddToProcedureIndexRunning(actor, 1);
        goto L18;
    }
    {
        if ((actor->actorState2.weaponState & 0xE0u) >= 0x60)
            actor->DrawWeaponMagicHands(false);
        if (F_(char, targetHandle.p, 0x1a) == 0x3E) target = (Actor*)targetHandle.p;
        if (!AIProcess_GetCurrentActionComplete(this)) {
            HighProcessData* highNode = this->high;  // src: GUESS (low) high-process node
            if (highNode) highNode->activationHeight = target->data.location.z - actor->data.location.z;
            this->SetupSpecialIdle(actor, 0x40, 0, true, false, 0);
            target->SetHasBeenEaten(true);
            AIProcess_SetCurrentActionComplete(this, true);
            return;
        }
        this->AddToProcedureIndexRunning(actor, 1);
        if (target) {
            Actor_AttackAlarm_82e70(target, actor, 0);
            target->currentProcess->SetRunOncePackage(0, target);
        L18:
            AIProcess_SetRunOncePackage((AIProcess*)((*(void**)&actor->currentProcess)), 0, g_pPlayer);
            g_pPlayer->SetAIDriven(0);
        }
    }
}

// sub_1406f2770  name: AIProcess::LoadInstantInteractionAnimations  // src: LE_MAP (?LoadInstantInteractionAnimations@AIProcess@@QAE_NAAVActor@@AAVTESActionData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 5.2)
// sub_1406f2770: guarded init of a0/a1 sub-object with lock-release on a3; returns bool.
bool AIProcess::LoadInstantInteractionAnimations(Actor* animSource /* src: GUESS (low) */, BGSActionData* actionData /* src: GUESS (medium) */) {
    SKD_FN(1406f2770);
    bool initialized = false;  // src: GUESS (medium)
    MiddleHighProcessData* inner = this->middleHigh;  // src: GUESS (low)
    if (inner && !inner->instantInteractionCallback) {
        actionData->flags = 1;
        actionData->Process();
        Struct_1406f2770_guard* guard;  // src: GUESS (medium)
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&guard, &this->middleHigh->lock);
        if (BSFixedString_length(&actionData->animEvent)) {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            InstantInteractionCallback* allocated = (InstantInteractionCallback*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
            InstantInteractionCallback* newObj;  // src: GUESS (low)
            if (allocated)
                newObj = allocated->Construct(animSource, (void* const*)&actionData->animEvent);
            else
                newObj = 0;
            BSTSmartPointer_InstantInteractionCallback_assign(&this->middleHigh->instantInteractionCallback, newObj);
            MiddleHighProcessData* inner2 = this->middleHigh;  // src: GUESS (low)
            Struct_1406f2770_child* child = (Struct_1406f2770_child*)inner2->subGraphHandles.data;  // src: GUESS (low)
            child->animationRequest = BGSAnimationSystemUtils_RequestAnimationSet(&actionData->animEvent, animSource, 4, 5, inner2->instantInteractionCallback, &inner2->lock, 1);
            initialized = ((Struct_1406f2770_data*)this->middleHigh->subGraphHandles.data)->animationRequest != 0;
        }
        Struct_1406f2770_guard* lockHeld = guard;  // src: GUESS (low)
        if (lockHeld) {
            _mm_lfence();
            if (*(volatile unsigned int*)&lockHeld->owningThread == (unsigned int)GetCurrentThreadId()) {
                if (*(volatile int*)&lockHeld->lockCount == 1) {
                    lockHeld->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockHeld->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockHeld->lockCount);
                }
            }
        }
    }
    return initialized;  // src: GUESS (low)
}

// sub_140700290  name: AIProcess::ShouldWaitForEscortTarget  // src: LE_MAP (?ShouldWaitForEscortTarget@AIProcess@@QAE_NPAVActor@@0AAVBSPathingLocation@@MPA_N2PAM3@Z, matched within its source file (tools: small pool), confidence: medium: score 25.6, gap 14.8)
// sub_140700290: somebody shows somebody else the way: do they have to wait? Has the ways of both to the destination looked for, and compares them when both
// are there: true when the guide is nearer to it and further away from the other one than the package allows, or when only the other one has no way.
// As long as there is no answer: true if the guide stands.
// locals: src: GUESS (confidence: high) (named from their use)
bool AIProcess::ShouldWaitForEscortTarget(TESObjectREFR* guide /* src: GUESS (high) */, TESObjectREFR* follower /* src: GUESS (high) */, void* destination__p, float distance /* src: GUESS (medium) */, bool* isNearlyTooFar /* src: GUESS (medium) */, bool* isAnswered /* src: GUESS (high) */, float* guidesWay /* src: GUESS (high) */, float* followersWay /* src: GUESS (high) */) {
    SKD_FN(140700290);
    const Opaque_140700290_srcData* destination /* src: GUESS (high) */ = (const Opaque_140700290_srcData*)destination__p;
    Verdict verdict = Verdict::kGoOn;
    bool isDone = false;
    if (this->high) {
        refhandle::ReferencePointer target;
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)((unsigned*)&this->target, (char**)&target.object);
        TESPackage* const package = this->GetPackageThatIsRunning();
        const clib::NiPoint3 &from = guide->data.location, &to = follower->data.location;
        const clib::NiPoint3 between = {from.x - to.x, from.y - to.y, from.z - to.z};
        PathingLocation unusedGuide(guide), unusedFollower(follower);
        if (QueriesOf(this).requests[kGuide] && QueriesOf(this).requests[kFollower]) {
            const bool followsPlayer = (char*)target.object == (*(char**)&g_pPlayer);
            const Wishes wishes = {distance, isNearlyTooFar, guidesWay, followersWay};
            verdict = CompareIfAnswered(this, guide, between, package, followsPlayer, wishes);
            isDone = verdict != Verdict::kUnknown;
        } else {
            AskForPaths(this, guide, follower, destination);
            verdict = Verdict::kUnknown;
        }
        if (verdict == Verdict::kUnknown) verdict = Actor_IsPathing((char*)guide) ? Verdict::kGoOn : Verdict::kWait;
    }
    if (isAnswered) *isAnswered = isDone;
    return verdict == Verdict::kWait;
}
