// ProcessLists: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessLists.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with ProcessLists.cpp.
#include "ref_handle.h"
#include "types/CombatController.h"
#include "types/PackageProcedureNodeState.h"
#include "types/Actor.h"
#include "types/ProcessLists.h"
#include "types/_enums.h"
#include "types/AIProcess.h"
#include "types/TESPackage.h"
#include "types/TESForm.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/PlayerCharacter.h"
#include "types/PackageLocation.h"
#include "types/PackageTargetCriteria.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "types/BaseExtraList.h"
#include "global_names.h"  // global names
#include "types/BSTempEffect.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "spin_guard_recursive_lock_call.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "placeholder_slots.h"

namespace {
// Struct_HitAndRemove_proc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HitAndRemove_proc {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* h, void* outPtr);  // 14018ff80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* h, void* outPtr);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* h, void* outPtr);  // 1402676c0
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" char* ExtraDataList_GetFollowerExtra(void* p);  // 140162d00
extern "C" int Actor_GetProcessLevel_af250(void* ref);  // 1406af250
extern "C" void sub_1406f44c0(AIProcess* proc, void* who);
extern "C" TESPackage* AIProcess_GetRunOncePackage(void* proc);  // 140721f50
extern "C" char* AIProcess_GetActorPackage(AIProcess* proc);  // 1407220d0
extern "C" unsigned* DialoguePackage_GetTargetOfConversation(void* a, void* tmp);  // 1407b9450
extern "C" char* Actor_GetCurrentPackage_a15c0(void* ref);  // 1406a15c0
extern "C" void PackageLocation_SetLocReference(void* c, char*);  // 1404a36b0
extern "C" void sub_1405610b0(void* c, void* who);
extern "C" unsigned* AIProcess_GetTarget(void* proc, void* tmp);  // 1406e9700
extern "C" unsigned* Actor_GetCurrentPackageTarget(void* ref, void* tmp);  // 14067f580
extern "C" unsigned* PackageTarget_GetTargReference(PackageTargetCriteria* c, void* tmp);  // 1404a6610
extern "C" bool Actor_IsinDialogue(Actor* ref);  // 1406a15e0
extern "C" bool TESPackage_GetIsCreated(void* x);  // 140497360
extern "C" void AIProcess_ClearCurrentPackage(void* proc, void* ref);  // 1406e99e0
extern "C" void AIProcess_SetGreetingFlag(void* proc, int z);  // 1406f5270
extern "C" void AIProcess_ClearMovementStopped(void* proc);  // 1406f6dc0
extern "C" void AIProcess_ClearObjectFromAcquireList_ea540(void* proc, void* who);  // 1406ea540
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned DAT_14219e55c;
namespace {
// Struct_14077f8d0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077f8d0_item {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_14077f8d0_item) == 0x10, "Struct_14077f8d0_item layout");
}
extern "C" void* AIProcess_GetCrimeReaction(AIProcess* comp);  // 140701340
extern "C" void AIProcess_SetCrimeReaction(void* comp, char*);  // 140701320
extern "C" void Crime_RemoveActorKnowList(void* item, unsigned* h);  // 1407b72f0
extern "C" void BSSimpleList_delete_7bfd0(void* node, int flags);  // 14017bfd0
extern "C" void Crime_dtor(void* item);  // 1407b6e80
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
namespace {
struct LNode {
    void* item;
    LNode* next;
};
}

namespace {

struct ReadLock {
    void* lock;
    __forceinline explicit ReadLock(void* it) : lock(it) { BSReadWriteLock_LockForRead(lock); }
    __forceinline ~ReadLock() {
        if (lock) BSReadWriteLock_UnlockForRead(lock);
    }
};
struct WriteLock {
    void* lock;
    __forceinline explicit WriteLock(void* it) : lock(it) { BSReadWriteLock_LockForWrite(lock); }
    __forceinline ~WriteLock() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};
using refhandle::ReferencePointer;

struct Followers {  // ExtraFollower: those who come with somebody
    struct Item {
        unsigned handle;
        unsigned _pad_4;
    };
    unsigned char _pad_0[0x10];
    Item* items;  // 10  a BSTArray
    unsigned char _pad_18[8];
    unsigned count;  // 20
};
__forceinline const Followers* FollowersOf(Actor* actor) { return (const Followers*)ExtraDataList_GetFollowerExtra(&actor->extraList); }

__forceinline bool Is(const TESForm* reference, const TESForm* gone) { return reference == gone; }
__forceinline bool IsUnusable(const TESObjectREFR* reference) {
    const unsigned kUnk21 = 1 << 21;  // src: GUESS (low)
    return !reference || (reference->formFlags & kUnk21);
}

// A package that has to do with the place where the gone one was.
__forceinline void ForgetPlace(TESPackage* package, const TESForm* gone) {
    PackageLocation* const place = package ? ((TESPackage*)package)->packLoc : nullptr;
    if (place && (const TESForm*)place->GetLocReference() == gone) PackageLocation_SetLocReference(((TESPackage*)package)->packLoc, 0);
}
__forceinline TESPackage* CurrentPackageOf(Actor* actor) { return (TESPackage*)Actor_GetCurrentPackage_a15c0(actor); }

__forceinline bool HasTarget(Actor* actor, TESPackage* package, const TESForm* gone, ReferencePointer* target) {
    unsigned handle;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(Actor_GetCurrentPackageTarget(actor, &handle), &target->object);
    if (Is(target->object, gone)) return true;
    PackageTargetCriteria* const criteria = package ? *(PackageTargetCriteria**)&package->packTarg : nullptr;
    if (!criteria) return false;
    unsigned wantedHandle;
    ReferencePointer wanted;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(PackageTarget_GetTargReference(criteria, &wantedHandle), &wanted.object);
    return Is(wanted.object, gone);
}

__forceinline void StopPackage(Actor* actor, AIProcess* process) {
    if (Actor_IsinDialogue(actor)) {
        actor->EndDialogue();
    } else if (TESPackage_GetIsCreated(CurrentPackageOf(actor))) {
        actor->EndInterruptPackage(0);
    } else {
        AIProcess_ClearCurrentPackage(process, actor);
        process->ClearRunOncePackage(actor);
    }
}

// What somebody near the player does with the gone one: watching them, following them, talking to them.
__forceinline void StopHighProcess(Actor* actor, AIProcess* process, TESForm* gone) {
    sub_1406f44c0(process, gone);
    if (gone->formType == FormType::kActorCharacter) process->RemoveSpokenToActor((Actor*)gone);
    TESPackage* const package = AIProcess_GetRunOncePackage(process);
    if (!package) return;
    const unsigned char kDialogue = 0x1C;  // src: GUESS (medium)
    ReferencePointer target;
    if (const PackageProcedureNodeState* const state = (const PackageProcedureNodeState*)AIProcess_GetActorPackage(process)) {
        unsigned handle = state->targetHandle;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &target.object);
        if (Is(target.object, gone)) actor->EndInterruptPackage(0);
    } else if (package->packData.packType == kDialogue) {
        unsigned handle;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(DialoguePackage_GetTargetOfConversation(package, &handle), &target.object);
        if (Is(target.object, gone)) actor->EndDialogue();
    }
}

struct Targets {
    ReferencePointer ofProcess, ofPackage;
};
__forceinline void Forget(Actor* actor, AIProcess* process, TESForm* gone, bool isPlaceGone, Targets* targets) {
    const int kMiddleHigh = 1;
    if (Actor_GetProcessLevel_af250(actor) <= kMiddleHigh) StopHighProcess(actor, process, gone);
    if (isPlaceGone) {
        ForgetPlace(CurrentPackageOf(actor), gone);
        ForgetPlace((TESPackage*)process->currentPackage.package, gone);
    }
    if (actor->combatController) sub_1405610b0(actor->combatController, gone);
    unsigned handle;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(AIProcess_GetTarget(process, &handle), &targets->ofProcess.object);  // not used
    TESPackage* const package = AIProcess_GetRunOncePackage(process);
    if (HasTarget(actor, package, gone, &targets->ofPackage)) StopPackage(actor, process);
}

// The same for one who waits to be moved to another place.
__forceinline bool ForgetSpeaker(Actor* actor, AIProcess* process, TESForm* gone) {
    unsigned handle = actor->dialogueItemTarget;
    {
        ReferencePointer speaker;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &speaker.object);
        const bool isGone = Is(speaker.object, gone);
        speaker.Reset();
        if (!isGone) return process != nullptr;
    }
    actor->dialogueItemTarget = BSUntypedPointerHandle_16_10_hNull;  // nobody
    if (!process) return false;
    AIProcess_SetGreetingFlag(process, 0);
    AIProcess_ClearMovementStopped(process);
    return true;
}
__forceinline void ForgetMoving(Actor* actor, AIProcess* process, TESForm* gone) {
    AIProcess_ClearObjectFromAcquireList_ea540(process, gone);
    ForgetPlace(CurrentPackageOf(actor), gone);
    ForgetPlace((TESPackage*)process->currentPackage.package, gone);
    if (actor->combatController) sub_1405610b0(actor->combatController, gone);
    TESPackage* const package = AIProcess_GetRunOncePackage(process);
    bool isTarget;
    {
        ReferencePointer target;
        isTarget = HasTarget(actor, package, gone, &target);
    }
    if (isTarget) StopPackage(actor, process);
}

}  // namespace
namespace {
// Struct_140780240_HitAndRemove_p3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140780240_HitAndRemove_p3 {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_140780240_HitAndRemove_p3) == 0x48, "Struct_140780240_HitAndRemove_p3 layout");
}
namespace {
// Struct_140780240_extraEntry: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140780240_extraEntry {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_140780240_extraEntry) == 0x1C, "Struct_140780240_extraEntry layout");
}
namespace {
// Struct_140780240_ref_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140780240_ref_p {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140780240_ref_p) == 0x14, "Struct_140780240_ref_p layout");
}
namespace {
// Struct_140780240_handleList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140780240_handleList {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140780240_handleList) == 0x18, "Struct_140780240_handleList layout");
}
extern "C" unsigned* Actor_GetActorHandle(void* ref, void* tmp);  // 140687400
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(void* ref, void* tmp);  // 1402f60c0
extern "C" char* AIProcess_GetPackageThatIsRunning(void* proc);  // 1406e9a80
extern "C" char* Actor_GetPackageSetAsPcurrent(void* ref);  // 14067f680
extern "C" void TESPackage_SetPackageTarget(char* self, void* p);  // 1404982d0
extern "C" void* TESPackage_GetLocationReference(void* x, void* ref);  // 14049a590
extern "C" void TESPackage_SetPackageLocation(char* self, void* p);  // 140497dd0
extern "C" void Actor_EndInterruptPackage(void* ref, int z);  // 140687080
extern "C" void AIProcess_ClearRunOncePackage(void* proc, void* ref);  // 140722000
extern "C" void AIProcess_ClearPathLookTarget(void* proc, unsigned* h);  // 1406ff500
extern "C" void ExtraDataList_RemoveFollower(BaseExtraList* list, unsigned* h);  // 140162d80
extern "C" void AIProcess_ClearTarget(void* proc);  // 1406e97b0
extern "C" unsigned* Actor_GetCurrentTarget(void* ref, void* tmp);  // 14067f470
extern "C" void Actor_SetCurrentTarget(char* self, char* form);  // 14067f510
namespace {
// resolve a handle (through sub_14017ed00) and report whether it is `who`; the temporary ref is released here
static __forceinline bool EqHandle(void* h, void* who) {
    RefGuard g;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &g.p);
    return g.p == who;
}
// target / package scrub for a combat-group style object x
static __forceinline void ScrubObj(char* x, char* ref, char* who) {
    if (x && TESPackage_GetIsCreated(x)) {
        PackageTargetCriteria* t = (PackageTargetCriteria*)(void*)((TESPackage*)x)->packTarg;
        bool hit = false;
        if (t) {
            char tmp[4];
            hit = EqHandle(((unsigned* (*)(void* c, void* tmp))PackageTarget_GetTargReference)(t, tmp), who);
        }
        if (hit) TESPackage_SetPackageTarget(x, 0);
        if (TESPackage_GetLocationReference(x, ref) == who) TESPackage_SetPackageLocation(x, 0);
    }
}
// "does this process reference who" test + removal, shared by both phases
static __forceinline void HitAndRemove(char* ref, char* proc, char* who) {
    char t1[4], t2[4];
    bool hit;
    {
        RefGuard o;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(Actor_GetCurrentPackageTarget(ref, t1), &o.p);
        hit = true;
        if (o.p != who) {
            hit = false;
            if (((char* (*)(void* proc))AIProcess_GetRunOncePackage)(proc)) {
                void* c = ((Struct_HitAndRemove_proc*)(((char* (*)(void* proc))AIProcess_GetRunOncePackage)(proc)))->unk40;
                if (c) {
                    Struct_140780240_HitAndRemove_p3* p3 = (Struct_140780240_HitAndRemove_p3*)((char* (*)(void* proc))AIProcess_GetRunOncePackage)(proc);
                    hit = EqHandle(((unsigned* (*)(void* c, void* tmp))PackageTarget_GetTargReference)(p3->unk40, t2), who);
                }
            }
        }
    }
    if (hit) {
        if (((bool (*)(void* ref))Actor_IsinDialogue)(ref)) {
            ((void (*)(void*))(*(const Actor_vtbl**)ref)->EndDialogue)(ref);  // class: GUESS (confidence: low) (read, not recorded)
        } else if (Actor_GetCurrentPackage_a15c0(ref) && TESPackage_GetIsCreated(Actor_GetCurrentPackage_a15c0(ref))) {
            Actor_EndInterruptPackage(ref, 0);
        } else {
            AIProcess_ClearCurrentPackage(proc, ref);
            AIProcess_ClearRunOncePackage(proc, ref);
        }
    }
}
struct LockA {
    void* l;
    __forceinline explicit LockA(void* p) : l(p) { BSReadWriteLock_LockForRead(p); }
    __forceinline void Release() {
        if (l) BSReadWriteLock_UnlockForRead(l);
        l = 0;
    }
};
}
namespace {
// Struct_1406b84a0_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b84a0_o {
    void* unk00;  // 00
    unsigned char _pad_8[0x128];
    unsigned int unk130;  // 130
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_1406b84a0_o) == 0x138, "Struct_1406b84a0_o layout");
}
extern "C" unsigned long long ReferenceEffect_GetTargetActor(void*);  // 1405db670
namespace {
// Struct_1406b8570_outArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8570_outArr {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406b8570_outArr) == 0x20, "Struct_1406b8570_outArr layout");
}
extern "C" extern char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" bool Actor_IsBeingRidden(void*);  // 1406be200
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // 140ce0a20
namespace {
template <int B>
struct BitF {
    unsigned lo : B;
    unsigned v : 1;
    unsigned hi : 31 - B;
};
template <>
struct BitF<31> {
    unsigned lo : 31;
    unsigned v : 1;
};
template <int B>
static __forceinline bool Bit(const void* p) { return ((const BitF<B>*)p)->v; }
struct ActorPtr {
    char* p;
    __forceinline ActorPtr() : p(0) {}
    __forceinline ~ActorPtr() {
        if (p) {
            char* s = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)s)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)s)->DeleteThis();
        }
    }
};
struct Functor {
    void* vtbl;
    void* arr;
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};
struct Ctx {
    char* out;
    char* attacker;
    char* other;
};
}

// sub_14077efb0  name: ProcessLists::NullOutTargetRef  // src: FO4_PDB (order: between 14077ece0 and 14077fb90; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2420, here 2328)
// Something or somebody is about to be gone from the game: everybody who had to do with them stops that.
// locals: src: GUESS (confidence: high) (named from their use)
void ProcessLists::NullOutTargetRef(TESForm* gone /* src: GUESS (high) */, bool isPlaceGone /* src: GUESS (medium) */) {
    SKD_FN(14077efb0);
    struct Handles {  // a BSTArray
        unsigned* items;
        unsigned _pad_8[2];
        unsigned count;
    };
    const Handles* const* const lists = (const Handles* const*)&this->allProcesses[0];
    for (int level = 0; level < 4; ++level) {
        const Handles* const list = lists[level];
        if (!list) continue;
        for (unsigned i = 0; i < list->count; ++i) {
            ReferencePointer reference;
            unsigned handle = list->items[i];
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &reference.object);
            if (IsUnusable(reference.object)) continue;
            const WriteLock writeLock(&g_pPlayer->extraList._lock);
            const ReadLock readLock(&g_pPlayer->extraList._lock);
            const Followers* const followers = FollowersOf((Actor*)reference.object);
            unsigned next = 0;
            while (reference.object) {  // first the one, then those who follow them
                Actor* const actor = (Actor*)reference.object;
                if (!actor->currentProcess) {
                    reference.Reset();
                    break;
                }
                Targets targets;
                Forget(actor, actor->currentProcess, gone, isPlaceGone, &targets);
                if (followers && next < followers->count) {
                    ReferencePointer follower;
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0((void*)&followers->items[next++], &follower.object);
                    reference.Set(follower.object);
                } else {
                    reference.Reset();
                }
            }
        }
    }

    for (unsigned i = 0; i < this->tempShouldMoves.size; ++i) {
        ReferencePointer reference;
        BSPointerHandleManagerInterface_GetSmartPointer((char*)&((unsigned*)this->tempShouldMoves.data)[i], &reference.object);
        if (IsUnusable(reference.object)) continue;
        Actor* actor = reference.object->formType == FormType::kActorCharacter ? (Actor*)reference.object : nullptr;
        const Followers* const followers = actor ? FollowersOf(actor) : nullptr;
        unsigned next = 0;
        while (actor) {
            const ReadLock lock(&actor->extraList._lock);
            AIProcess* const process = actor->currentProcess;
            Actor* follower = nullptr;
            if (ForgetSpeaker(actor, process, gone)) {
                ForgetMoving(actor, process, gone);
                if (followers && next < followers->count) {
                    ReferencePointer held;  // not held any longer than here, in retail too
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0((void*)&followers->items[next++], &held.object);
                    follower = (Actor*)held.object;
                }
            }
            actor = follower;
        }
    }
}

// sub_14077f8d0  name: ProcessLists::NullOutActorInCrimeList  // src: FO4_PDB (order: between 14077ece0 and 14077fb90; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1133, here 688)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14077f8d0 -- walk the 7 intrusive singly linked lists at this+0xb0..0xe8 (each list head is an inline node
// {item, next}; the previous-node pointer is kept so removals can relink).  For every 0x78-byte item resolve its two
// handle fields (+0xc and +8) to ref-counted objects.  Items that reference neither `who` nor each other-side
// object equal to `who` are re-announced (sub_1407b72f0(item, &handleOf(who))) after clearing a matching
// back-reference on who's +0xf8 component; items that DO reference `who` are unlinked, destroyed
// (sub_1407b6e80) and freed (0x78).  Compile: -EHs with the RefGuard release scopes.
void ProcessLists::NullOutActorInCrimeList(TESForm* who /* src: GUESS (medium) */) {
    SKD_FN(14077f8d0);
    LNode** slot = (LNode**)&this->globalCrimes[0];  // src: GUESS (medium)
    s64 left = 7;  // src: GUESS (medium)
    Actor* player = 0;  // src: GUESS (medium)  // last actor seen in `who` slot, reused for re-announce
    do {
        LNode* cur = *slot;  // src: GUESS (medium)
        LNode* prev = 0;  // src: GUESS (medium)
        if (cur) {
            while (cur->next || cur->item) {
                Struct_14077f8d0_item* item = (Struct_14077f8d0_item*)cur->item;  // src: GUESS (medium)
                bool removed = false;  // src: GUESS (medium)
                unsigned primaryId = item->unk0C;  // src: GUESS (medium)
                RefGuard primaryRef;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&primaryId, &primaryRef.p);
                unsigned secondaryId = item->unk08;  // src: GUESS (medium)
                RefGuard secondaryRef;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&secondaryId, &secondaryRef.p);
                if (primaryRef.p != ((char*)who) && secondaryRef.p != (char*)who) {
                    if (who) {
                        if (who->formType == FormType::kActorCharacter) player = (Actor*)who;
                        if (player) {
                            AIProcess* comp = player->currentProcess;  // src: GUESS (medium)
                            if (comp && AIProcess_GetCrimeReaction(comp) == item) AIProcess_SetCrimeReaction(player->currentProcess, 0);
                            unsigned h;  // src: GUESS (medium)
                            if ((player->_refCount & 0x3ff) != 0)
                                BSPointerHandleManager_GetHandle(&h, player);
                            else
                                h = BSUntypedPointerHandle_16_10_hNull;
                            Crime_RemoveActorKnowList(item, &h);
                        }
                        player = 0;
                    }
                    goto L19;
                }
                if (prev) {
                    LNode* n = prev->next;  // src: GUESS (medium)
                    if (n || prev->item) {
                        LNode* p = prev;  // src: GUESS (medium)
                        LNode* pp = prev;  // src: GUESS (low)  // trailing node, relinked on removal
                        while (p->item != item) {
                            pp = p;
                            p = p->next;
                            if (!p) {
                                cur = prev->next;
                                goto L50;
                            }
                        }
                        if (p == prev) {
                            if (n) {
                                prev->next = n->next;
                                prev->item = n->item;
                                n->next = 0;
                                BSSimpleList_delete_7bfd0(n, 1);
                            } else {
                                prev->item = 0;
                            }
                            cur = prev->next;
                            goto L50;
                        }
                        pp->next = p->next;
                        p->next = 0;
                        p->item = 0;
                        operator_delete_sized(p, 0x10);
                    }
                    cur = prev->next;
                } else {
                    LNode* n = cur->next;  // src: GUESS (medium)
                    if (n) {
                        cur->next = n->next;
                        cur->item = n->item;
                        n->next = 0;
                        n->item = 0;
                        operator_delete_sized(n, 0x10);
                    } else {
                        cur->item = 0;
                    }
                }
            L50:
                Crime_dtor(item);
                operator_delete_sized(item, 0x78);
                removed = true;
            L19: {
                LNode* keep = cur;  // src: GUESS (medium)
                if (removed)
                    keep = prev;
                else
                    cur = cur->next;
                prev = keep;
            }
                if (!cur) break;
            }
        }
        ++slot;
        --left;
    } while (left);
}

// sub_140780240  name: ProcessLists::ReferDestructorNullOut  // src: FO4_PDB (order: between 14077fe30 and 140780ec0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 3169, here 3176)
// sub_140780240 -- purge every reference to actor/ref `who` from the combat/AI owner (this): the four handle
// lists at this+0x90..0xa8 (phase 1) and the character handle array at this+0x158 (count +0x168, phase 2).
// For each live (flag bit 21 clear) ref: clear its +0x100 handle if it resolves to `who`, notify its middle-high
// process (+0xf8: sub_1406f5270/sub_1406f6dc0 then target / package / combat-group scrubs), drop `who` from the
// ref's extra-data entries, optionally re-stamp the ref's handle list with the player's handle, and clear any of the
// process' secondary handles that resolve to `who`.  Also resets the player's +0x100 handle when it is `who`.
// Phase 1 runs the hit-test/removal block only for the first list; phase 2 takes the ref's lock around the
// extra-data lookup.  Compile: -EHs; temporaries are RefGuards.
void ProcessLists::ReferDestructorNullOut(TESForm* who) {
    SKD_FN(140780240);
    TESForm* player = 0;
    if (who->formType == FormType::kActorCharacter) player = who;
    unsigned playerHandle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) -- player's handle, restamped into lists
    if (player) {
        char tmp[4];
        playerHandle = *Actor_GetActorHandle(player, tmp);
        unsigned h = g_pPlayer->dialogueItemTarget;
        RefGuard g;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &g.p);
        void* resolved = g.p;  // src: GUESS (medium)
        g.p = 0;
        RelRef(resolved);
        if (resolved == (char*)who) g_pPlayer->dialogueItemTarget = BSUntypedPointerHandle_16_10_hNull;
    }
    unsigned whoHandle = playerHandle;  // src: GUESS (medium) -- handle of `who`
    if (playerHandle == BSUntypedPointerHandle_16_10_hNull) {
        char tmp[4];
        whoHandle = *TESObjectREFR_GetHandle_f60c0(who, tmp);
    }

    // ---- phase 1: the four handle lists
    char** lists = (char**)&this->allProcesses[0];
    for (int listIndex = 0; listIndex < 4; ++listIndex) {  // src: GUESS (high) -- loop over four lists
        Struct_140780240_handleList* handleList = (Struct_140780240_handleList*)lists[listIndex];  // src: GUESS (medium)
        if (!handleList) continue;
        if (handleList->unk10 == 0) continue;
        unsigned i = 0;
        do {
            RefGuard ref;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&((unsigned int*)handleList->unk00)[i], &ref.p);
            if (ref.p && !(((Struct_140780240_ref_p*)ref.p)->unk10 & 0x200000)) {
                char* refPtr = (char*)ref.p;  // src: GUESS (medium)
                char* midProc = (char*)((Actor*)refPtr)->currentProcess;  // src: GUESS (medium) -- middle-high process
                unsigned refHandle = ((Actor*)refPtr)->dialogueItemTarget;  // src: GUESS (medium)
                bool sameAsWho;  // src: GUESS (high)
                {
                    RefGuard g;
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&refHandle, &g.p);
                    void* resolved = g.p;  // src: GUESS (medium)
                    g.p = 0;
                    RelRef(resolved);
                    sameAsWho = (resolved == (char*)who);
                }
                bool runNotify = true;  // src: GUESS (low)
                if (sameAsWho) {
                    ((Actor*)refPtr)->dialogueItemTarget = BSUntypedPointerHandle_16_10_hNull;
                    if (midProc) {
                        AIProcess_SetGreetingFlag(midProc, 0);
                        AIProcess_ClearMovementStopped(midProc);
                    } else {
                        runNotify = false;
                    }
                }
                if (runNotify && midProc) {
                    TESPackage* procSecondary = (TESPackage*)AIProcess_GetPackageThatIsRunning(((Actor*)refPtr)->currentProcess);  // src: GUESS (low) [retyped procSecondary -> TESPackage: GUESS (confidence: medium), read off the code]
                    char* refSecondary = Actor_GetPackageSetAsPcurrent(refPtr);  // src: GUESS (low)
                    ScrubObj((char*)procSecondary, refPtr, (char*)who);
                    ScrubObj(refSecondary, refPtr, (char*)who);
                    if (listIndex == 0) HitAndRemove(refPtr, midProc, (char*)who);
                    unsigned procHandleArg = whoHandle;  // src: GUESS (low)
                    AIProcess_ClearPathLookTarget(midProc, &procHandleArg);
                    char* extraEntry = BaseExtraList_GetExtraByType(&((Actor*)refPtr)->extraList, 0x19);  // src: GUESS (medium)
                    if (extraEntry && ((Struct_140780240_extraEntry*)extraEntry)->unk18 == whoHandle) ((Struct_140780240_extraEntry*)extraEntry)->unk18 = BSUntypedPointerHandle_16_10_hNull;
                    void* container = ((Actor*)refPtr)->combatController;  // src: GUESS (low)
                    if (container) sub_1405610b0(container, who);
                    if (player) {
                        unsigned playerHandleArg = playerHandle;  // src: GUESS (low)
                        ExtraDataList_RemoveFollower((BaseExtraList*)&((Actor*)refPtr)->extraList, &playerHandleArg);
                    }
                    char tmpHandle[4];  // src: GUESS (low)
                    if (EqHandle(AIProcess_GetTarget(midProc, tmpHandle), who)) AIProcess_ClearTarget(midProc);
                    char tmpHandle2[4];  // src: GUESS (low)
                    if (EqHandle(Actor_GetCurrentTarget(refPtr, tmpHandle2), who)) Actor_SetCurrentTarget(refPtr, 0);
                }
            }
            ++i;
        } while (i < handleList->unk10);
    }

    // ---- phase 2: the character handle array
    unsigned i = 0;
    if (this->tempShouldMoves.size) {
        do {
            RefGuard ref;
            BSPointerHandleManagerInterface_GetSmartPointer(&((unsigned int*)this->tempShouldMoves.data)[i], &ref.p);
            char* refPtr = (char*)ref.p;  // src: GUESS (medium)
            if (refPtr) {
                char* charRef = 0;  // src: GUESS (low)
                if (((Actor*)refPtr)->formType == 0x3e) charRef = refPtr;
                if (charRef && !(((Actor*)refPtr)->formFlags & 0x200000)) {
                    char* midProc = (char*)((Actor*)refPtr)->currentProcess;  // src: GUESS (medium)
                    unsigned refHandle = ((Actor*)refPtr)->dialogueItemTarget;  // src: GUESS (medium)
                    bool sameAsWho;  // src: GUESS (high)
                    {
                        RefGuard g;
                        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&refHandle, &g.p);
                        void* resolved = g.p;  // src: GUESS (medium)
                        g.p = 0;
                        RelRef(resolved);
                        sameAsWho = (resolved == (char*)who);
                    }
                    bool runNotify = true;  // src: GUESS (low)
                    if (sameAsWho) {
                        ((Actor*)refPtr)->dialogueItemTarget = BSUntypedPointerHandle_16_10_hNull;
                        if (midProc) {
                            AIProcess_SetGreetingFlag(midProc, 0);
                            AIProcess_ClearMovementStopped(midProc);
                        } else {
                            runNotify = false;
                        }
                    }
                    if (runNotify && midProc) {
                        TESPackage* procSecondary = (TESPackage*)AIProcess_GetPackageThatIsRunning(((Actor*)refPtr)->currentProcess);  // src: GUESS (low)
                        char* refSecondary = Actor_GetPackageSetAsPcurrent(refPtr);  // src: GUESS (low)
                        ScrubObj((char*)procSecondary, refPtr, (char*)who);
                        ScrubObj(refSecondary, refPtr, (char*)who);
                        if (Actor_GetProcessLevel_af250(refPtr) < 2) HitAndRemove(refPtr, midProc, (char*)who);
                        AIProcess_ClearObjectFromAcquireList_ea540(midProc, who);
                        BaseExtraList* extraList = (BaseExtraList*)&((Actor*)refPtr)->extraList;  // src: GUESS (medium)
                        LockA listLock(&((Actor*)refPtr)->extraList._lock);  // src: GUESS (high) -- ref lock around extra-data lookup
                        char* extraEntry = (char*)extraList->GetComponentByTypeId(0x19);  // src: GUESS (medium)
                        listLock.Release();
                        if (extraEntry) {
                            RefGuard g;
                            BSPointerHandleManagerInterface_GetSmartPointer(&((Struct_140780240_extraEntry*)extraEntry)->unk18, &g.p);
                            if (g.p == (char*)who) ((Struct_140780240_extraEntry*)extraEntry)->unk18 = BSUntypedPointerHandle_16_10_hNull;
                        }
                        void* container = ((Actor*)refPtr)->combatController;  // src: GUESS (low)
                        if (container) sub_1405610b0(container, who);
                        if (player) {
                            unsigned playerHandleArg = playerHandle;  // src: GUESS (low)
                            ExtraDataList_RemoveFollower(extraList, &playerHandleArg);
                        }
                        char tmpHandle[4];  // src: GUESS (low)
                        if (EqHandle(AIProcess_GetTarget(midProc, tmpHandle), who)) AIProcess_ClearTarget(midProc);
                        char tmpHandle2[4];  // src: GUESS (low)
                        if (EqHandle(Actor_GetCurrentTarget(refPtr, tmpHandle2), who)) Actor_SetCurrentTarget(refPtr, 0);
                    }
                }
            }
            ++i;
        } while (i < this->tempShouldMoves.size);
    }
}

// sub_1406b84a0  name: ProcessLists::SetFlag4OnMatchingEntries  // src: GUESS (confidence: low) (walks entry array under spin lock at +0x120, matches type 10 and id, sets flag bit 4)
// sub_1406b84a0 -- under the spin lock at this+0x120, walk the pointer array (data @+0x108, count @+0x118)
// and for every non-null entry whose virtual slot 0x160 returns 10 and whose id (sub_1405db670) equals
// *param_2, set bit 4 in its flags word at +0x130.
void ProcessLists::SetFlag4OnMatchingEntries(u64* key /* src: GUESS (medium) */) {
    SKD_FN(1406b84a0);
    Actor* self /* src: GUESS (high) */ = (Actor*)this;
    SpinG33 lk((char*)&self->timerOnAction);  // src: GUESS (medium) -- spin lock guard at +0x120
    unsigned n = self->thiefCrimeStamp;  // src: GUESS (medium) -- entry count at +0x118
    if (n != 0) {
        void** p = *(void***)&self->myKiller;  // src: GUESS (medium) -- entry array cursor
        void** e = p + n;  // src: GUESS (medium) -- one past the last entry
        for (; p != e; p++) {
            Struct_1406b84a0_o* o = (Struct_1406b84a0_o*)*p;  // src: GUESS (medium) -- current entry object
            if (o != 0 && ((int (*)(void*))(*(const BSTempEffect_vtbl**)o)->GetType)(o) == 10 && ReferenceEffect_GetTargetActor(o) == *key)  // class: RECORDED (receiver seen in the original game)
                o->unk130 |= 4;
        }
    }
}

// sub_1406b8570  name: ProcessLists::AlertWitnesses  // src: GUESS (confidence: medium) (iterates handle list, calls RequestDetectionLevel on each witness, appends to scrap array; called by)
// sub_1406b8570 -- for every actor handle in the list at +0x30 (count +0x40): resolve it
//   (sub_1402676c0); skip actors that are disabled/dead (sub_1406be200, life-state field
//   0x1e00000 == 0x600000), flagged (+0xe8 bit31 / bit26, +0x10 bit11), the attacker itself, those
//   vfunc +0x4c8(false) rejects, or those already holding a valid target handle (process +0xf8 ->
//   sub_140726eb0). The rest get sub_1406a2520(actor, attacker, 5) (and again for the secondary
//   ref when it is an Actor) and their handle is appended to the caller's scrap array.
void ProcessLists::AlertWitnesses(void* ctx__p) {
    SKD_FN(1406b8570);
    Ctx* ctx /* src: GUESS (medium) witness-alert context */ = (Ctx*)ctx__p;
    for (unsigned handleIndex = 0; handleIndex < this->highActorHandles.size; ++handleIndex) {  // src: GUESS (medium) list index
        unsigned* handle = (unsigned*)(this->highActorHandles.data) + handleIndex;  // src: GUESS (medium) list entry
        ActorPtr actorRef;  // src: GUESS (medium) resolved handle, released on scope exit
        ((void (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(handle, &actorRef);
        Actor* actor = (Actor*)(actorRef.p);  // src: GUESS (medium) resolved actor
        if (actor && !Actor_IsBeingRidden(actor) && (actor->actorState1.lifeState & 0x1e00000) != 0x600000 &&
            !Bit<31>(&actor->boolBits) && ((char*)actor) != ctx->attacker &&
            !actor->IsDead(false) && !Bit<11>(&actor->formFlags)) {
            unsigned targetHandle;  // src: GUESS (medium) current target handle of process
            if (actor->currentProcess) {
                actor->currentProcess->GetCommandingActor(&targetHandle);
                if (targetHandle != BSUntypedPointerHandle_16_10_hNull) goto next;
            } else {
                targetHandle = BSUntypedPointerHandle_16_10_hNull;
            }
            if (!Bit<26>(&actor->boolBits)) {
                actor->RequestDetectionLevel((Actor*)ctx->attacker, 5);
                TESForm* other = (TESForm*)ctx->other;  // src: GUESS (medium) secondary ref
                if (other->formType == 0x3e ? other : 0) actor->RequestDetectionLevel((Actor*)(other->formType == 0x3e ? other : 0), 5);
                Struct_1406b8570_outArr* outArr = (Struct_1406b8570_outArr*)ctx->out;  // src: GUESS (medium) caller's scrap array
                unsigned slot;  // src: GUESS (medium) index returned by array append
                {
                    Functor allocFunctor;  // src: GUESS (medium) array allocator functor
                    allocFunctor.vtbl = vtbl_1417efb40;
                    allocFunctor.arr = outArr;
                    slot = BSTArrayBase_AddUninitialized(&outArr->unk18, &allocFunctor, outArr->unk10, 4);
                }
                if (slot != 0xffffffff) ((unsigned*)outArr->unk08)[slot] = *handle;
            }
        }
    next:;
    }
}

// sub_14077e400  name: ProcessLists::GetAliveActorList  // src: FO4_PDB (ProcessLists::GetAliveActorList; confidence: medium; stands at the same place in 1 paired function; size 1.0)
char* ProcessLists::GetAliveActorList() {
    SKD_FN(14077e400);
    char* a = (char*)this;
    return a + 0x170;
}

// sub_14077ee70  name: ProcessLists::ToggleMovement  // src: FO4_PDB (ProcessLists::ToggleMovement; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
bool ProcessLists::ToggleMovement() {
    SKD_FN(14077ee70);
    char* a = (char*)this;
    unsigned char previous = *(unsigned char*)(a + 0x1e5);
    *(unsigned char*)(a + 0x1e5) = (unsigned char)((previous == 0));
    return (previous == 0);
}

// sub_14077ee90  name: ProcessLists::ToggleAnimation  // src: FO4_PDB (ProcessLists::ToggleAnimation; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: high) (named from their use)
bool ProcessLists::ToggleAnimation() {
    SKD_FN(14077ee90);
    char* a = (char*)this;
    unsigned char oldState = *(unsigned char*)(a + 0x1e6);
    *(unsigned char*)(a + 0x1e6) = (unsigned char)((oldState == 0));
    return (oldState == 0);
}
