// ProcessLists: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessLists.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with ProcessLists.cpp.
#include "types/SyncQueueObj.h"
#include "polymorphic_object.h"
#include "types/TESFullName.h"
#include "types/BSHandleRefObject.h"
#include "types/GarbageCollector.h"
#include "types/ProcessLists.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
#include <intrin.h>
#include "array_functor.h"
#include "bs_spin_lock.h"
#include "bst_array_raw.h"
#include "ref_handle.h"
#include "types/_enums.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/BGSEncounterZone.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectCELL.h"
#include "types/TESPackage.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/Struct_140645ef0.h"
#include "types/ExtraFollower.h"
#include "types/NiRefObject.h"
#include <math.h>
#include <float.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/TESForm.h"
#include "types/Struct_14077c280.h"
#include "types/Struct_1406e8240.h"
#include "types/MemoryManager.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/TESFaction.h"
#include "types/ActorAlarmRecord.h"
#include "types/Struct_1401bb0c0.h"
#include "types/BSTempEffect.h"
#include "types/ReferenceEffect.h"
#include "ref28_spin_guards.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/ProcessLists__GetActorsFilter.h"
#include "types/Struct_14078a860.h"
#include <new>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_assign_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_assign_a0 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_Ref_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_AddRef_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AddRef_a0_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14077e050_p_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14077e050_p_b {
    unsigned char _pad_0[0x4];
    unsigned char lockCount[0x8];  // 04  src: GUESS (medium)
};
}
namespace {
// Struct_14077a890_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077a890_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char entryCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14077a890_arr) == 0x18, "Struct_14077a890_arr layout");
}
extern "C" char DAT_143245560[];
extern "C" unsigned BSTArrayBase_AddUninitialized(void* a, void* functor, unsigned n, int sz);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
namespace {
struct Lock {
    void* l;
    __forceinline Lock(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    __forceinline ~Lock() { BSReadWriteLock_UnlockForWrite(l); }
};
struct Functor {
    void* vtbl;
    void* arr;
    Functor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
};
}
struct Calendar;
struct GarbageCollector;
struct TES;
struct TESFile;
using HandleList = clib::BSSimpleList<unsigned int>;
using ExtraList = clib::ExtraDataList;
extern "C" Actor* DAT_14324ea20;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" TES* DAT_1432303b8;
extern "C" Calendar* DAT_1421a05d0;
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" clib::BSSpinLock DAT_143245558;
extern "C" char DAT_1417e16e8[];
extern "C" void BSRecursiveLock_Lock(clib::BSSpinLock* lock, unsigned int maxPauses);  // 1401b4d80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(const unsigned int* handle, refhandle::ReferencePointer* result);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(const unsigned int* handle, refhandle::ReferencePointer* result);  // 14017ed00
extern "C" long long BSTArrayBase_RemoveRange_7f2e0(void* array, unsigned int first, unsigned int count);  // 14017f2e0
extern "C" void BSSimpleList_delete_dc830(HandleList* node, unsigned int flags);  // 1402dc830
extern "C" bool PlayerCharacter_IsSleepingorResting(PlayerCharacter* player);  // 140741350
extern "C" bool Actor_GetEssential(Actor* actor, bool orEssential);  // 140674000
extern "C" bool TESObjectREFR_GetRefRespawns(TESObjectREFR* reference);  // 1402f3830
extern "C" bool TES_IsCellLoaded(TES* tes, TESObjectCELL* cell, bool whileLoading);  // 1401a2200
extern "C" long long Calendar_GetHoursPassed(Calendar* calendar);  // 140646040
extern "C" bool Actor_ShouldReset(Actor* actor, unsigned int hoursPassed, bool force);  // 1406a0e40
extern "C" bool TESObjectREFR_GetEditorDead(TESForm* actor);  // 1402e3c90
extern "C" HandleList* ExtraDataList_GetDroppedItemList(ExtraList* extraList);  // 140166270
extern "C" bool BSSimpleList_IsEmpty(const HandleList* list);  // 1402fa300
extern "C" void ExtraDataList_SetItemDropper(ExtraList* extraList, TESObjectREFR* dropper);  // 140166140
extern "C" void ExtraDataList_RemoveExtraIfPresent(ExtraList* extraList);  // 1401662a0
extern "C" bool TESObjectREFR_GetQuestObject(TESObjectREFR* reference);  // 1402e5a50
extern "C" void TESObjectREFR_MarkAsDeleted(TESObjectREFR* reference);  // 1402f3980
extern "C" int Actor_GetCurrentProcessType(Actor* actor);  // 140675520
extern "C" void TESForm_SetNeedToChangeProcess(TESForm* form, bool hasTempChange);  // 1401e5ee0
extern "C" TESFile* TESForm_GetFile(TESForm* form, int index);  // 1401e5ae0
extern "C" bool TESObjectREFR_GetRefPersists(const TESForm* form);  // 1402e4ac0
extern "C" bool AIProcess_IsAFollower(const AIProcess* process);  // 1406ea1a0
extern "C" void AIProcess_SetFollower(AIProcess* process, bool value);  // 1406ea1c0
extern "C" bool Actor_ChangeProcessLevel_88740(Actor* actor, bool* outOfProcess, bool deferred, bool flush);  // 140688740
namespace {
const unsigned int kDeleted = 0x20;
const unsigned int kDisabled = 0x800;
const unsigned int kHasTempChange = 0x20000;
const unsigned int kFormFlagBit21 = 0x200000;
const unsigned int kInTempChangeList = 1 << 9;  // Actor::boolBits
const uint16_t kNeverResets = 1;  // BGSEncounterZone's flags

BSTArrayRaw& ChangeList(ProcessLists* lists) { return reinterpret_cast<BSTArrayRaw&>(lists->tempShouldMoves); }

__forceinline void LeaveProcessLevel(ProcessLists* lists) {
    unsigned int handle;
    const int level = Actor_GetCurrentProcessType(g_pActor);
    lists->RemoveReference(((Actor*)g_pActor)->GetActorHandle(&handle), level);
}

__forceinline void EnterProcessLevel(ProcessLists* lists) {
    const int level = (int)g_pActor->GetProcessLevel();
    unsigned int buffer;
    const unsigned int* handle = ((Actor*)g_pActor)->GetActorHandle(&buffer);
    ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)(&(*(volatile unsigned long*)&ProcessArraysLock));
    BSTArrayRaw* actors = reinterpret_cast<BSTArrayRaw*>(lists->allProcesses[level]);
    BSTArrayAllocatorFunctorImage grow = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, actors};
    const unsigned int slot = ((unsigned int (*)(unsigned int* size, BSTArrayAllocatorFunctorImage* grow, unsigned int capacity, unsigned int elementSize))BSTArrayBase_AddUninitialized)(&actors->size, &grow, actors->capacity, sizeof(unsigned int));
    if (slot != 0xFFFFFFFF)
        static_cast<unsigned int*>(actors->data)[slot] = *handle;
    ((void (*)(volatile unsigned long* lock))BSReadWriteLock_UnlockForWrite)(&(*(volatile unsigned long*)&ProcessArraysLock));
}

// What the actor dropped while it was alive goes away when it respawns.
__forceinline void RemoveDroppedItems(ExtraList* extraList) {
    HandleList* dropped = ExtraDataList_GetDroppedItemList(extraList);
    if (!dropped)
        return;
    while (!BSSimpleList_IsEmpty(dropped)) {
        refhandle::ReferencePointer item;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&dropped->item, &item);
        if (item.object) {
            ExtraDataList_SetItemDropper(&item.object->extraList, nullptr);
            if (!TESObjectREFR_GetQuestObject(item.object))
                TESObjectREFR_MarkAsDeleted(item.object);
        }
        if (HandleList* second = dropped->next) {
            dropped->next = second->next;
            dropped->item = second->item;
            second->next = nullptr;
            BSSimpleList_delete_dc830(second, 1);
        } else {
            dropped->item = 0;
        }
    }
    ExtraDataList_RemoveExtraIfPresent(extraList);
}

__forceinline bool IsDueToRespawn(Actor* actor) {
    return actor->IsDead(false) && !Actor_GetEssential(actor, true) && TESObjectREFR_GetRefRespawns(actor) &&
           !TES_IsCellLoaded(g_tes, actor->parentCell, false) &&
           Actor_ShouldReset(actor, Calendar_GetHoursPassed(Calendar_pInstance), false);
}

// For an actor that has left the list.
__forceinline void ClearInListFlag() {
    if (g_pActor)
        g_pActor->boolBits &= ~kInTempChangeList;
}

// sub_1406ea1a0  name: AIProcess::IsAFollower  // src: GUESS (confidence: high) (Tests bit 0x10 of lowProcessFlags, the follower flag; ProcessLists keeps such actors in their level)
__forceinline void MoveToFittingLevel(ProcessLists* lists) {
    Actor* actor = g_pActor;
    if ((actor->formFlags & kDeleted) && !TESForm_GetFile(actor, -1) && !TESObjectREFR_GetRefPersists(g_pActor)) {
        // Deleted, made during the game and not persistent: nothing needs it any more.
        if (g_pActor->currentProcess)
            LeaveProcessLevel(lists);
        g_pGarbageCollector->Add(g_pActor, true);
        return;
    }
    actor = g_pActor;
    if (actor->formFlags & (kDeleted | kDisabled)) {
        if (actor->currentProcess) {
            actor->MovetoLow();
            LeaveProcessLevel(lists);
            g_pActor->DeleteCurrentProcess();
        }
        return;
    }
    if (actor->currentProcess && AIProcess_IsAFollower(actor->currentProcess)) {
        AIProcess* process = g_pActor->currentProcess;
        const TESPackage* package = process->currentPackage.package;
        const bool isFollowingOrEscorting = package && (package->packData.packType == 1 || package->packData.packType == 2);
        if (!isFollowingOrEscorting) {
            AIProcess_SetFollower(process, false);
            EnterProcessLevel(lists);
        }
        return;
    }
    bool isOutOfProcess;
    Actor_ChangeProcessLevel_88740(g_pActor, &isOutOfProcess, false, true);
    if (isOutOfProcess) {
        if (TESObjectCELL* cell = g_pActor->parentCell)
            cell->RemoveReference(g_pActor);
        g_pGarbageCollector->Add(g_pActor, true);
    } else if (g_pActor && (g_pActor->formFlags & kHasTempChange)) {
        TESForm_SetNeedToChangeProcess(g_pActor, false);
    }
}

// Returns whether the entry has been taken out of the list.
__forceinline bool UpdateEntry(ProcessLists* lists, unsigned int slot) {
    BSTArrayRaw& list = ChangeList(lists);
    refhandle::ReferencePointer reference;
    BSPointerHandleManagerInterface_GetSmartPointer(&static_cast<unsigned int*>(list.data)[slot], &reference);
    g_pActor = nullptr;
    if (reference.object && reference.object->formType == FormType::kActorCharacter)
        g_pActor = static_cast<Actor*>(reference.object);
    Actor* actor = g_pActor;
    if (!actor) {
        list.RemoveRange(slot, 1, sizeof(unsigned int));
        return true;
    }
    if (actor->formFlags & kFormFlagBit21)
        return false;

    if (IsDueToRespawn(actor)) {
        const BGSEncounterZone* zone = actor->GetEncounterZone();
        if (zone && (zone->data.flags & kNeverResets))
            return false;
        if (!TESObjectREFR_GetEditorDead(actor))
            actor->Resurrect(true, false);
        RemoveDroppedItems(&actor->extraList);
        BSTArrayBase_RemoveRange_7f2e0(&list, slot, 1);
        ClearInListFlag();
        return true;
    }
    actor = g_pActor;
    if (actor->formFlags & kDisabled) {
        if (actor->currentProcess)
            LeaveProcessLevel(lists);
        g_pActor->DeleteCurrentProcess();
        list.RemoveRange(slot, 1, sizeof(unsigned int));
        ClearInListFlag();
        return true;
    }
    if (!(actor->formFlags & kHasTempChange))
        return false;
    TESForm_SetNeedToChangeProcess(actor, false);
    BSTArrayBase_RemoveRange_7f2e0(&list, slot, 1);
    ClearInListFlag();
    MoveToFittingLevel(lists);
    return true;
}
}
extern "C" char* Actor_GetCurrentPackageTarget(char* a, char* b);  // 14067f580
extern "C" void Actor_AddFollower(void** self, char* p, float f);  // 14069fea0
namespace {
// Drops one reference (refcount at +0x28, handle object at +0x20); the object's vtable slot 1 frees it at zero.
__forceinline void release_ref(TESObjectREFR* refObj /* src: GUESS (medium) */) {
    if (((_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*refObj)))->DeleteThis();
}
}
namespace {
}
extern "C" char* ExtraDataList_GetFollowerExtra(char* a);  // 140162d00
extern "C" void ExtraDataList_RemoveFollowerExtra(long long self);  // 140162d10
extern "C" void ExtraFollower_RemoveNonFollowers(ExtraFollower* self, Actor* predicateArg);  // 140180a90
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void* BSDoorHavokController_ReenableDoors();  // 140737d40
extern "C" unsigned int PlayerCharacter_GetRecentAction(char* a);  // 140756c90
extern "C" long long LowListIndex_ctor(long long self, float a2, float a3, char a4, float a5, unsigned int maxIndex);  // 14078b450
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" float Calendar_GetHour(void* self);  // 140645fe0
extern "C" unsigned int Calendar_GetYear(void* self);  // 140645ef0
extern "C" unsigned int Calendar_GetMonth(void* self);  // 140645fa0
extern "C" char Calendar_GetDay(void* self);  // 140645fc0
extern "C" void CommentOnPlayerAction(unsigned int a1, char* a2, float* a3, float a4);  // 140788c60
extern "C" void ProcessLists_UpdateMiddleHighList(char* self, void* budget, char* abortFlag, float deltaTime, char forceReset);  // 14077c5f0
extern "C" void ProcessLists_DoUpdateLowList(char* self, bool forceUpdate);  // 14077be80
extern "C" float DAT_141b5be28;
extern "C" unsigned int DAT_1420b6ec8;
extern "C" float DAT_1420b7fa0;
extern "C" float DAT_1420b7fb8;
extern "C" float DAT_1420b7fd0;
extern "C" float DAT_1420b7fe8;
extern "C" float DAT_1420ccad4;
extern "C" float DAT_1420ccad8;
extern "C" unsigned int DAT_14323042c;
extern "C" float DAT_143244174;
extern "C" char DAT_143244178;
extern "C" unsigned int DAT_14324417c;
extern "C" float DAT_143245510;
extern "C" unsigned int DAT_143245514;
extern "C" char DAT_143245518;
extern "C" char DAT_143245519;
extern "C" long long DAT_14324e9a0;
extern "C" long long DAT_14324e9a8;
extern "C" unsigned int DAT_14324e9b8;
extern "C" long long DAT_14324e9bc;
extern "C" volatile long DAT_14324e9c4;
extern "C" HANDLE DAT_14324e9c8;
extern "C" HANDLE DAT_14324e9d0;
extern "C" float DAT_14324ea18;
extern "C" float DAT_143275608;
namespace {

struct TagScope_14077b470 {
    unsigned old;
    __forceinline TagScope_14077b470(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14077b470() {
        core1_tlsAllocTag = old;
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct LockGuard1 {
    char* lock;
    __forceinline LockGuard1(char* l) : lock(l) {
        ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)l);
    }
    __forceinline ~LockGuard1() {
        if (lock) {
            BSReadWriteLock_UnlockForWrite(lock);
        }
    }
};

struct LockGuard2 {
    unsigned* lock;
    __forceinline LockGuard2(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard2() {
        BSReadWriteLock_UnlockForRead(lock);
    }
};

struct TimerPair {
    long long t0;
    long long t1;
    unsigned int f2;
};

}
namespace {
// Struct_14077b9b0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077b9b0_holder {
    void* movementController;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14077b9b0_holder) == 0x8, "Struct_14077b9b0_holder layout");
}
extern "C" char DAT_143246580[];
extern "C" char DAT_14324a590[];
extern "C" unsigned int DAT_14219e55c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" void BSTLocklessQueue_PtrMultiProdCons_BSPointerHandle_2048_0_Add(char* q, void* item);  // 14078bc10
extern "C" void MovementControllerNPC_ProcessMessages(char* self);  // 1407977b0
extern "C" void* BSTLocklessQueue_PtrMultiProdCons_BSPointerHandle_2048_0_Next(char* q);  // 14078c090
namespace {
// Struct_14077c280_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14077c280_p {
    unsigned char _pad_0[0xCC];
    unsigned int stateFlags;  // CC  src: GUESS (low)
    unsigned char _pad_D0[0x28];
    char* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14077c280_p) == 0x100, "Struct_14077c280_p layout");
}
extern "C" float Calendar_GetTimeScale(char* a);  // 140646160
extern "C" void sub_140675490(char* a);
extern "C" void Actor_Process(void** self, float delta);  // 140679d50
extern "C" bool AIProcess_CheckCombatDelayTimer(char* a);  // 1406e98c0
extern "C" unsigned ProcessLists_AddActorToTempChangeList(long long listOwner, long long actor);  // 1407812e0
extern "C" uint32_t DAT_1421a4280[];
namespace {

struct HandleEntry {
    uint32_t flags;
    uint32_t pad;
    char* ptr;
};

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
                _InterlockedIncrement((volatile long*)&((Struct_assign_a0*)np)->unk28[0]);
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

    __forceinline void reset() {
        if (p) {
            char* old = p;
            p = nullptr;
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

__forceinline bool test_bit(uint32_t val, int bit) {
    return ((uint8_t)(val >> bit) & 1) != 0;
}

}
extern "C" char Actor_UpdateLowMovement(void* p /* src: GUESS (low) */, float f /* src: GUESS (low) */);  // 14067be00
namespace {
struct HandleRef {
    char* p;  // src: GUESS (medium) (refcounted BSHandleRefObject, +0x28 refcount)
    __forceinline ~HandleRef() {
        if (p) {
            // Drop the reference taken by the handle lookup; free via vtbl slot 1 at zero.
            int remaining = _InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1) - 1;  // src: GUESS (low)
            if ((remaining & 0x3FF) == 0)
                ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis();
        }
    }
};
}
namespace {
// Struct_14077cd80_handleArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077cd80_handleArray {
    long long handleBase;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int handleCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14077cd80_handleArray) == 0x18, "Struct_14077cd80_handleArray layout");
}
extern "C" bool ModelLoader_IsReferenceQueued(char* a, char* b);  // 140196600
struct TESObjectCELL;
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0
extern "C" bool AIProcess_CheckforNewPackage(Struct_1406e8240* self, Actor* a, unsigned char force);
extern "C" void Actor_InitializeChairBedQuickPosition(Actor* p);  // 1406790a0
extern "C" char* DAT_14219e5e8;
namespace {
// Struct_14077e050_releasing: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077e050_releasing {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14077e050_releasing) == 0x10, "Struct_14077e050_releasing layout");
}
namespace {
// Struct_14077e050_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14077e050_p {
    unsigned char _pad_0[0x4];
    int lockCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14077e050_p) == 0x8, "Struct_14077e050_p layout");
}
namespace {
// Struct_14077e050_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077e050_entry {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14077e050_entry) == 0xC, "Struct_14077e050_entry layout");
}
namespace {
struct LockHold {
    char* p;
    ~LockHold() {}
};
}
namespace {
// Struct_14077e410_allocated: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077e410_allocated {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14077e410_allocated) == 0x10, "Struct_14077e410_allocated layout");
}
namespace {
// Struct_14077e410_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077e410_listHead {
    int formId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14077e410_listHead) == 0x10, "Struct_14077e410_listHead layout");
}
namespace {
// Struct_14077e4e0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077e4e0_prev {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14077e4e0_prev) == 0x10, "Struct_14077e4e0_prev layout");
}
// Opaque_14078c2b0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078c2b0_arg;
namespace {
// Struct_14077e4e0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077e4e0_cur {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14077e4e0_cur) == 0x10, "Struct_14077e4e0_cur layout");
}
struct L;
extern "C" void BSSimpleList_RemoveAll_8c2b0(L* self, void (*cb)(void*, void*), Opaque_14078c2b0_arg* arg) throw(...);
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
// Struct_14077fb90_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077fb90_obj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of Actor)
    unsigned char _pad_14[0x2C];
    long long baseForm;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x28];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14077fb90_obj) == 0x78, "Struct_14077fb90_obj layout");
}
extern "C" long long ExtraDataList_GetLevCreaOriginalBase(void*);  // 140169670
namespace {
struct Holder {
    char* p;
    Holder() : p(0) {}
    ~Holder() { RelRef(p); }
};
}
extern "C" bool Crime_DoesActorKnowaboutCrime(Crime* crime, unsigned int* witness);  // 1407b7180
// whether the reference saw the crime
// src: SHAPE (CommonLib has the class without members)
struct Crime {
    unsigned int unk00;
    unsigned int type;                  // 04  // src: GUESS (confidence: high) (compared with the kind of crime)
    unsigned int victimHandle;          // 08  // src: GUESS (confidence: medium) (the one that GetCrimeKnown may leave open)
    unsigned int criminalHandle;        // 0C  // src: GUESS (confidence: medium) (resolved as an actor)
    unsigned char unk10[0x38];
    int unk48;  // 48
    unsigned char unk4C[0x2C];
};
static_assert(sizeof(Crime) == 0x78, "Crime layout");
namespace {
const int kAnyValue = -1;
const unsigned int kCrimeTypes = 7;

__forceinline bool IsSeenBy(Crime* crime, TESObjectREFR* witness) {
    unsigned int handle = refhandle::Of(witness, BSUntypedPointerHandle_16_10_hNull);
    return Crime_DoesActorKnowaboutCrime(crime, &handle);
}

__forceinline bool IsSameCrime(Crime* crime, TESObjectREFR* victim, TESObjectREFR* criminal, TESObjectREFR* witness, int unk48) {
    unsigned int criminalHandle = crime->criminalHandle;
    refhandle::ReferencePointer criminalOfCrime;
    ((bool (*)(unsigned int* handle, TESObjectREFR** object))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&criminalHandle, &criminalOfCrime.object);
    unsigned int victimHandle = crime->victimHandle;
    refhandle::ReferencePointer victimOfCrime;
    ((bool (*)(unsigned int* handle, TESObjectREFR** object))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&victimHandle, &victimOfCrime.object);
    if (criminalOfCrime.object != criminal || (victimOfCrime.object != victim && victim))
        return false;
    if (unk48 != kAnyValue && unk48 != crime->unk48)
        return false;
    return !witness || IsSeenBy(crime, witness);
}
}
namespace {
// Struct_140782350_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140782350_p {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140782350_p) == 0x1B, "Struct_140782350_p layout");
}
namespace {
// Struct_140782350_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140782350_e {
    unsigned char _pad_0[0x8];
    unsigned int linkedHandle;                 // 08  src: GUESS (low)
    unsigned int offenderHandle;                 // 0C  src: GUESS (low)
    unsigned char _pad_10[0x50];
    void* faction;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140782350_e) == 0x68, "Struct_140782350_e layout");
}
extern "C" unsigned char ProcessLists_IsEnemyFactionofOtherCrime(void* mgr, char* obj, char* entry);  // 140782550
extern "C" void TESFaction_SetPCAnEnemy(TESFaction* obj, int on);  // 1403b4b40
extern "C" void Actor_SetAngryAtPlayer(Actor* actor, int on);  // 1406864b0
extern "C" void BSSimpleList_delete_7bfd0(void* node, int flags);  // 14017bfd0
extern "C" ProcessLists* DAT_14219e570;
namespace {
// BSTSmartPointer over a handle-ref object (count at +0x28, low 10 bits; sub-vtable at +0x20, slot 1 = delete)
struct HandleRef_140782350 {
    char* p;
    __forceinline HandleRef_140782350() : p(0) {}
    __forceinline ~HandleRef_140782350() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
struct Node {
    char* item;
    Node* next;
};
}
namespace {
// Struct_140782900_handleObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140782900_handleObj {
    unsigned char _pad_0[0x20];
    long long handleRefObject;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140782900_handleObj) == 0x28, "Struct_140782900_handleObj layout");
}
namespace {
// Struct_140782900_entryTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140782900_entryTarget {
    unsigned char _pad_0[0x20];
    long long fullName;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140782900_entryTarget) == 0x28, "Struct_140782900_entryTarget layout");
}
namespace {
// Struct_140782900_bucketHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140782900_bucketHead {
    long long crime;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140782900_bucketHead) == 0x10, "Struct_140782900_bucketHead layout");
}
struct Tracker;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void Crime_dtor(Tracker* self);  // 1407b6e80
extern "C" void Crime_ClearActorKnowList(char* self);  // 1407b73d0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, Struct_1401bb0c0* ctx, bool dedupe);  // 140991a30
extern "C" bool Crime_ShouldCrimeBeRemoved(ActorAlarmRecord* self);  // 1407b7550
extern "C" unsigned char Crime_IsCrimeViolent(char* self);  // 1407b7810
extern "C" const char* DAT_1420af9e0;
extern "C" const char* DAT_1420af9f8;
extern "C" char DAT_14192d5d8[];
extern "C" char str_1417e3be0[];
namespace {
struct Ref {
    char* p;
    ~Ref() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_Ref_p*)p)->unk28[0], -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_Ref_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1407839c0_targetVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407839c0_targetVtbl {
    unsigned char _pad_0[0x3E8];
    unsigned char unk3E8[0x8];  // 3E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407839c0_targetVtbl) == 0x3F0, "Struct_1407839c0_targetVtbl layout");
}
extern "C" float VATS_GetPlayerUpdateMult(char* self);  // 1408082d0
extern "C" char* DAT_1431a5720;
// Opaque_140783c60_dispatcher: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140783c60_dispatcher;
// Opaque_140783c60_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140783c60_obj;
extern "C" unsigned sub_140789400(int handle);
extern "C" void BSJobs_JobList_AddJob(char** self, void* a, void* b);  // 140ebb070
namespace {
struct RefGuard_140783c60 {
    char* p;  // src: GUESS (medium)
    __forceinline RefGuard_140783c60() : p(nullptr) {}
    __forceinline ~RefGuard_140783c60() {
        // Drop the reference taken by GetSmartPointer when the scope ends.
        if (p) {
            char* rcObj = (char*)&((Struct_Ref_p*)p)->unk20[0];  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" volatile long DAT_143244aa4;
namespace {
// Struct_140785130_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140785130_unk00 {
    unsigned char _pad_0[0x160];
    unsigned char unk160[0x8];  // 160  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140785130_unk00) == 0x168, "Struct_140785130_unk00 layout");
}
namespace {
// Struct_140785130_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140785130_entry {
    Struct_140785130_unk00* unk00;  // 00
    unsigned char _pad_8[0x30];
    int target;  // 38  src: GUESS (low) (field of ReferenceEffect)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140785130_entry) == 0x40, "Struct_140785130_entry layout");
}
extern "C" void CreateRefHandle(int*, TESObjectREFR*);  // 14017e640
namespace {
struct LockGuard_140785130 {
    volatile unsigned* l;
    __forceinline LockGuard_140785130(void* p) : l((volatile unsigned*)p) { ((void (*)(void*, int))BSRecursiveLock_Lock)(p, 0); }
    __forceinline ~LockGuard_140785130() {
        volatile unsigned* p = l;
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}
namespace {
// Struct_140785a00_handleArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140785a00_handleArray {
    void* handles;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int handleCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140785a00_handleArray) == 0x18, "Struct_140785a00_handleArray layout");
}
namespace {
struct RefGuard_140785a00 {
    char* p;
    __forceinline ~RefGuard_140785a00() {
        if (p) {
            if (((unsigned)_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF)
                return;
            ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
struct PlayerCharacter;
extern "C" long long Actor_GetCrimeTrackingFaction(void*);  // 14067ea40
extern "C" int Actor_RequestDetectionLevel(void*, void*, int);  // 1406a2520
extern "C" void Actor_StartCombat(void*, void*, char*);  // 1406c93b0
namespace {
// Struct_140786930_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140786930_node {
    void* crime;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140786930_node) == 0x10, "Struct_140786930_node layout");
}
extern "C" void Crime_SaveGame(void* p, BGSSaveGameBuffer* buf);  // 1407b7830
namespace {
// Struct_140786c50_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140786c50_child {
    long long item;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140786c50_child) == 0x10, "Struct_140786c50_child layout");
}
extern "C" void BGSDecalManager_SaveAllDecals(void* mgr, BGSSaveGameBuffer* buf);  // 140200010
extern "C" void ConditionedSaveGameArray_8bf40(BGSSaveGameBuffer* buf, char* arr, __int64 a3, __int64 a4);  // 14078bf40
extern "C" void* DAT_1421a3df8;
extern "C" unsigned int DAT_1420b2ea0;
namespace {
struct SpinLock {
    volatile unsigned int ownerThread;
    volatile long lockCount;

    __forceinline void Lock_140786d80() {
        ((void (*)(unsigned* lock, unsigned spins))BSRecursiveLock_Lock)((unsigned*)this, 0);
    }

    __forceinline void Unlock() {
        _mm_lfence();
        if (ownerThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lockCount);
            }
        }
    }
};

struct SpinLockGuard {
    SpinLock* lock;

    __forceinline explicit SpinLockGuard(SpinLock* l) : lock(l) {
        l->Lock_140786d80();
    }

    __forceinline void Assign(SpinLock* other) {
        other->Lock_140786d80();
        if (other != lock) {
            if (lock)
                lock->Unlock();
            lock = other;
        } else if (other) {
            other->Unlock();
        }
    }

    __forceinline ~SpinLockGuard() {
        if (lock)
            lock->Unlock();
    }
};
}
namespace {
// Struct_140787750_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140787750_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140787750_vftable) == 0x10, "Struct_140787750_vftable layout");
}
extern "C" void BGSDecalManager_RemoveAllDecals(char* self, bool keepLive);  // 1401ff9d0
extern "C" void BSTempEffectWeaponBlood_ClearAllEffects();  // 1404b5de0
extern "C" unsigned DAT_1431eca70;
extern "C" void* DAT_1431eca78;
extern "C" unsigned DAT_1431eca88;
namespace {

struct RefObject {
    Struct_140787750_vftable* vftable;
    volatile long refCount;
};

struct RefArray {
    RefObject** data;
    uint64_t unk08;
    unsigned size;
    unsigned pad14;
};

struct SpinLock_140787750 {
    unsigned threadId;
    volatile long count;

    __forceinline void Unlock() noexcept {
        _mm_lfence();
        if (threadId == GetCurrentThreadId()) {
            if (count == 1) {
                threadId = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                _InterlockedDecrement(&count);
            }
        }
    }
};

struct SpinLockGuard_140787750 {
    SpinLock_140787750* lock;

    __forceinline explicit SpinLockGuard_140787750(SpinLock_140787750* l /* src: GUESS (high) */) : lock(l) {
        ((void (*)(unsigned* lock, unsigned spins))BSRecursiveLock_Lock)(&l->threadId, 0);
    }

    __forceinline void ReLock(SpinLock_140787750* next /* src: GUESS (high) */) {
        ((void (*)(unsigned* lock, unsigned spins))BSRecursiveLock_Lock)(&next->threadId, 0);
        if (next != lock) {
            if (lock) {
                lock->Unlock();
            }
            lock = next;
        } else {
            if (next) {
                next->Unlock();
            }
        }
    }

    __forceinline ~SpinLockGuard_140787750() noexcept {
        if (lock) {
            lock->Unlock();
        }
    }
};

// Notifies every live element, then drops one reference from each and frees the array storage.
__forceinline void NotifyAndClearArray(RefArray* arr /* src: GUESS (high) */) {
    RefObject** it /* src: GUESS (medium) */ = nullptr;
    if (arr->size) {
        it = arr->data;
    }
    for (;;) {
        unsigned count /* src: GUESS (medium) */ = arr->size;
        RefObject** end /* src: GUESS (medium) */ = count ? (arr->data + count) : nullptr;
        if (end == it) {
            break;
        }
        RefObject* obj /* src: GUESS (medium) */ = *it;
        if (obj) {
            ((void (*)(void*))(*(const BSTempEffect_vtbl**)obj)->Detach)(obj);  // class: GUESS (confidence: low) (read, not recorded)
        }
        ++it;
    }
    RefObject** p /* src: GUESS (medium) */ = arr->data;
    if (p) {
        unsigned count /* src: GUESS (medium) */ = arr->size;
        if (count) {
            uint64_t rem /* src: GUESS (medium) */ = count;
            do {
                RefObject* obj /* src: GUESS (medium) */ = *p;
                if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                    ((NiRefObject*)obj)->DeleteThis();
                }
                ++p;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate(&arr->data);
        arr->size = 0;
    }
}

}
namespace {
// Struct_14078a860_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078a860_arr {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char size[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14078a860_arr) == 0x20, "Struct_14078a860_arr layout");
}
// Opaque_14078a860_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078a860_item;
namespace {
// Struct_14078a860_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078a860_slot {
    void* actor;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078a860_slot) == 0x8, "Struct_14078a860_slot layout");
}
struct IAllocatorFunctor;
extern "C" void sub_14078b910(Struct_14078a860* self, long long* item);
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
struct IAllocatorFunctor {
    void* vt;
    __forceinline IAllocatorFunctor() : vt(vtbl_1417e1408) {}
    __forceinline ~IAllocatorFunctor() { vt = vtbl_1417e1408; }
};
namespace {

struct ScrapAllocFunctor : IAllocatorFunctor {
    void* alloc;
    __forceinline explicit ScrapAllocFunctor(void* a /* src: GUESS (medium) */) {
        vt = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~ScrapAllocFunctor() {}
};

__forceinline void ReleaseRef(char* p /* src: GUESS (medium) */) {
    if (p) {
        char* base = (char*)&((Struct_AddRef_a0_2*)p)->unk20[0];  // src: GUESS (medium)
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)base)->DeleteThis();
        }
    }
}

__forceinline void AddRef(char* p /* src: GUESS (medium) */) {
    _InterlockedIncrement((volatile long*)&((Struct_AddRef_a0_2*)p)->unk28[0]);
}

struct RefPtr_14078a860 {
    char* p;
    __forceinline RefPtr_14078a860() : p(nullptr) {}
    __forceinline explicit RefPtr_14078a860(char* r /* src: GUESS (medium) */) : p(r) {
        if (r)
            AddRef(r);
    }
    __forceinline RefPtr_14078a860(const RefPtr_14078a860& o /* src: GUESS (medium) */) : p(o.p) {
        if (p)
            AddRef(p);
    }
    __forceinline ~RefPtr_14078a860() { ReleaseRef(p); }
};

}
namespace {
// Struct_1407861a0_refr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407861a0_refr {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1407861a0_refr) == 0x100, "Struct_1407861a0_refr layout");
}
extern "C" void sub_1406f26a0(char* obj /* src: GUESS (low) */);
namespace {
struct RefRel {
    char* p;  // src: GUESS (medium) refcounted object, released in dtor
    __forceinline ~RefRel() {
        if (p) {
            // refcount at +0x28; the last release calls the vtable slot at +8 of the object at +0x20
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_AddRef_a0_2*)p)->unk20[0])->DeleteThis();
        }
    }
};
}

// sub_14077a890  name: ProcessLists::AddReference  // src: LE_MAP (?AddReference@ProcessLists@@QAEXV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@W4PROCESS_TYPE@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14077a890 -- under global lock DAT_143245560 (sub_140ce32d0/sub_140ce3520): arr = self->+0x90[idx];
// i = sub_140ce0a20(arr+0x10, &{vtbl_1417e16e8, arr}, arr->+8, 4); if i != -1: arr->data[i] = *val.
void ProcessLists::AddReference(int* val /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */) {
    SKD_FN(14077a890);
    Lock lk(ProcessArraysLock);
    Struct_14077a890_arr* arr = (Struct_14077a890_arr*)((char**)(&this->allProcesses[0]))[(long long)idx];  // src: GUESS (medium) per-index entry list at this+0x90
    Functor functor(((char*)arr));
    unsigned index;  // src: GUESS (medium) search result, -1 means not found
    try {
        index = BSTArrayBase_AddUninitialized(&arr->entryCount, &functor, arr->capacity, 4);
    } catch (...) { throw; }
    if (index != 0xFFFFFFFFu) {
        int* dst = (int*)*(char**)arr + index;  // src: GUESS (medium) element slot
        *dst = *val;
    }
}

// sub_14077abd0  name: ProcessLists::ChangeProcessLevelTempList  // src: LE_MAP (?ChangeProcessLevelTempList@ProcessLists@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.4, gap 8.7)
// Works through the actors that are waiting for a change of process level: dead ones that respawn are reset, disabled
// ones lose their AI process, the others move to the level that fits where they are. Skipped while the player's
// counter at +0x8F4 runs. The actors still in the list afterwards get the "has a temporary change" flag back.
void ProcessLists::ChangeProcessLevelTempList() {
    SKD_FN(14077abd0);
    BSRecursiveLock_Lock(&TempChangeListLock, 0);
    if (!PlayerCharacter_IsSleepingorResting(g_pPlayer)) {
        const BSTArrayRaw& list = ChangeList(this);
        for (unsigned int slot = 0; slot < list.size;) {
            if (!UpdateEntry(this, slot))
                ++slot;
        }
        for (unsigned int slot = 0; slot < list.size; ++slot) {
            refhandle::ReferencePointer reference;
            BSPointerHandleManagerInterface_GetSmartPointer(&static_cast<const unsigned int*>(list.data)[slot], &reference);
            if (reference.object)
                TESForm_SetNeedToChangeProcess(reference.object, true);
        }
    }
    spinlock::Unlock(&TempChangeListLock);
}

// sub_14077b2a0  name: ProcessLists::UpdateFollowerTempList  // src: FO4_PDB (?UpdateFollowerTempList@ProcessLists@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Iterates self's handle array (+0x158, count +0x168), resolves each entry's actor/package pair and dispatches via 0x1406e9350 / 0x14069fea0, releasing refcounted handles.
void ProcessLists::UpdateFollowerTempList() {
    SKD_FN(14077b2a0);
    unsigned handleIndex;  // src: GUESS (high) (loop counter over handle array)
    int handleScratch;  // src: GUESS (low) (scratch slot whose address is passed on)
    Actor* resolvedRef;  // src: GUESS (medium) (result of sub_14017ebe0)
    TESObjectREFR* target;  // src: GUESS (medium) (result of sub_14017ed00)
    for (handleIndex = 0; handleIndex < this->tempShouldMoves.size; ++handleIndex) {
        char* handleArray = (char*)this->tempShouldMoves.data;  // src: GUESS (medium)
        resolvedRef = 0;
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&((unsigned*)handleArray)[(size_t)handleIndex], (char**)&resolvedRef);
        Actor* actor = resolvedRef;  // src: GUESS (medium) (actor handle, released at loop end)
        if (resolvedRef) {
            Actor* actorChecked = 0;  // src: GUESS (medium)
            if ((char)resolvedRef->formType == 0x3e)
                actorChecked = resolvedRef;
            if (actorChecked) {
                int actorFlags = resolvedRef->boolBits;  // src: GUESS (low)
                if ((actorFlags & 0x200) == 0 && ((int)resolvedRef->formFlags & 0x200000) == 0 && (actorFlags & 2) != 0) {
                    AIProcess* pkg = resolvedRef->currentProcess;  // src: GUESS (medium)
                    if (pkg) {
                        if (pkg->GetPackageThatIsRunning()) {
                            char* handleOut = Actor_GetCurrentPackageTarget((char*)actor, (char*)&handleScratch);  // src: GUESS (low)
                            target = 0;
                            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)((unsigned*)handleOut, (char**)&target);
                            TESPackage* pkgData = actor->currentProcess->GetPackageThatIsRunning();  // src: GUESS (medium)
                            TESObjectREFR* targetRef = target;  // src: GUESS (medium)
                            if (target) {
                                if (pkgData && (char)pkgData->packData.packType == 2) {
                                    TESObjectREFR* targetActor = 0;  // src: GUESS (medium)
                                    if ((char)target->formType == 0x3e)
                                        targetActor = target;
                                    if (targetActor)
                                        actor->currentProcess->CreateFollowforEscort(actor, pkgData);
                                } else {
                                    TESObjectREFR* targetActor2 = 0;  // src: GUESS (medium)
                                    if ((char)target->formType == 0x3e)
                                        targetActor2 = target;
                                    if (targetActor2 && (char*)target != ((char*)g_pPlayer)) {
                                        float weight = pkgData->GetPackageRadiusActorToRefTarget((long long*)targetActor2, 0, 0);  // src: GUESS (low)
                                        Actor_AddFollower((void**)actor, (char*)targetActor2, weight);
                                    }
                                }
                            }
                            if (targetRef) {
                                release_ref(targetRef);
                                actor = resolvedRef;
                            }
                        }
                    }
                }
            }
        }
        if (actor)
            release_ref(actor);
    }
}

namespace process_update {

struct PeriodicTimer {  // PeriodicUpdateTimer; src: LE_MAP (the name)
    long long start;
    long long length;
    unsigned int unk10;
};

// The game time, for the actors that are far away (src: LE_MAP: UpdateLowProcessStaticGameTimeValues)
__forceinline void NoteTime() {
    AIProcess_fCurrentGameHour = Calendar_GetHour(Calendar_pInstance);
    g_ProcessLists_UpdateProcessLists_int_2 = Calendar_GetYear(Calendar_pInstance);
    g_ProcessLists_UpdateProcessLists_int = Calendar_GetMonth(Calendar_pInstance);
    g_ProcessLists_UpdateProcessLists_flag = Calendar_GetDay(Calendar_pInstance);
}

// A clock in seconds that starts again after a good day
__forceinline void AdvanceClock() {
    const float kLongest = 100000.0f;
    float now = appTimer_2 + fSystemTimeClock;
    fSystemTimeClock = now;
    if (now > kLongest) {
        fSystemTimeClock = 0.0f;
        now = 0.0f;
    }
    if (_isnan(now) || !_finite(fSystemTimeClock))
        fSystemTimeClock = 0.0f;
}

// Followers who are not processed at the highest level count as last processed an hour ago.
__forceinline void HurryFollowers(PlayerCharacter* player) {
    const LockGuard1 lock((char*)&player->extraList._lock);
    ExtraFollower* const followers = (ExtraFollower*)ExtraDataList_GetFollowerExtra((char*)&g_pPlayer->extraList);
    if (!followers)
        return;
    ExtraFollower_RemoveNonFollowers(followers, g_pPlayer);
    for (unsigned int i = 0; i < followers->actorFollowers.size; ++i) {
        RefGuard pointer;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned int*)&((unsigned long long*)followers->actorFollowers.data)[i], &pointer.p);
        Actor* const follower = (Actor*)pointer.p;
        if (follower && (void*)follower != (void*)g_pPlayer && follower->currentProcess && Actor_GetCurrentProcessType(follower)) {
            AIProcess* const process = follower->currentProcess;
            process->hourLastProcessed = Calendar_GetHour(Calendar_pInstance) - 1.0f;
        }
    }
    if (!followers->actorFollowers.size)
        ExtraDataList_RemoveFollowerExtra((long long)&g_pPlayer->extraList);
}

// How long the actors further off may take in this frame: the less, the fewer frames there are in a second
__forceinline float UpdateTime(float frameRate) {
    if (!(frameRate < fProcessListsUpdateHighFrameRate_General))
        return fProcessListsUpdateTimeMax_General;
    if (!(frameRate >= fProcessListsUpdateLowFrameRate_General))
        return fProcessListsUpdateTimeMin_General;
    const float times = fProcessListsUpdateTimeMin_General + fProcessListsUpdateTimeMax_General;
    return times * (frameRate / (fProcessListsUpdateLowFrameRate_General + fProcessListsUpdateHighFrameRate_General));
}

__forceinline void LetThreadWait() {
    _InterlockedDecrement(&BSTAtomicValue_unsigned_int_LowListIndex_Active);
    SetEvent(LowListIndex_EndEvent);
}

// There is time left: the actors far away are done here.
__forceinline void UpdateFar(ProcessLists* lists, const PeriodicTimer& timer) {
    const LockGuard2 lock((unsigned int*)ProcessArraysLock);
    const unsigned int numFar = lists->lowActorHandles.size;
    Calendar* const calendar = Calendar_pInstance;
    const long long left = timer.length + timer.start - BSPrecisionTimer_GetTimer();
    const float milliseconds = (float)left * BSPrecisionTimer_fFrequencyMSRecip;
    char result;
    LowListIndex_ctor((long long)&result, milliseconds, Calendar_GetHour(calendar), 0, 0.0f, numFar);
    ProcessLists_DoUpdateLowList((char*)lists, true);
    LetThreadWait();
}

// There is none: the thread is to do them.
__forceinline void StartFarUpdate() {
    const float hour = Calendar_GetHour(Calendar_pInstance);
    LowListIndex_Timer = BSPrecisionTimer_GetTimer();
    g_ProcessLists_qword = 0;
    _InterlockedIncrement(&BSTAtomicValue_unsigned_int_LowListIndex_Active);
    g_ProcessLists_qword_2 = 0;
    BSTWrappingIndex_unsigned_int_LowListIndex_Wrapper = 0;
    g_ProcessLists_float = hour;
    g_ProcessLists_float_2 = 0;
    g_ProcessLists_flag = 0;
    LowListIndex_bTimeout = 0;
    SetEvent(LowListIndex_StartEvent);
    LetThreadWait();
}

}  // namespace process_update

// sub_14077b470  name: ProcessLists::UpdateProcessLists  // src: LE_MAP (?UpdateProcessLists@ProcessLists@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// What happens to all actors once a frame: the clocks go on, those who follow the player are processed soon, and as many of the actors further off are
// processed as there is time for. A thread does the actors far away; it is woken when the nearer ones are done, or has to wait.
// locals: src: GUESS (confidence: high) (named from their use)
void ProcessLists::UpdateProcessLists() {
    SKD_FN(14077b470);
    using namespace process_update;
    const TagScope_14077b470 tag(0x73);
    if (!this->runSchedules) return;

    NoteTime();
    if (this->playerActionCommentTimer >= 0.0f) this->playerActionCommentTimer -= appTimer_2;
    if (this->playerKnockObjectCommentTimer >= 0.0f) this->playerKnockObjectCommentTimer -= appTimer_2;
    unsigned int handle;
    refhandle::ReferencePointer about;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(g_pPlayer->GetRecentActionObject(&handle), &about);
    if (Main_iSceneIsComplex == 0)
        CommentOnPlayerAction(PlayerCharacter_GetRecentAction((char*)g_pPlayer), (char*)about.object, &this->playerActionCommentTimer, this->playerKnockObjectCommentTimer);
    BSDoorHavokController_ReenableDoors();
    AdvanceClock();
    HurryFollowers(g_pPlayer);
    if (Main_iSceneIsComplex != 0) return;

    PeriodicTimer timer;
    timer.unk10 = 0;
    const float milliseconds = UpdateTime(appTimer_2 <= 0.0f ? 0.0f : 1.0f / appTimer_2);
    timer.start = BSPrecisionTimer_GetTimer();
    timer.length = BSPrecisionTimer_fFrequencyMS * milliseconds;
    bool isOver = false;
    ProcessLists_UpdateMiddleHighList((char*)this, &timer, (char*)&isOver, 0.0f, 0);
    if (!isOver) this->UpdateMiddleLowList((Struct_14077c280*)&timer, &isOver, 0.0f, 0);
    if (isOver)
        StartFarUpdate();
    else
        UpdateFar(this, timer);

    this->crimeUpdateTimer -= appTimer_2;
    if (this->crimeUpdateTimer <= 0.0f) this->UpdateTheCrimeList();
}

// sub_14077b9b0  name: ProcessLists::LowMovementMessages  // src: FO4_PDB (?LowMovementMessages@ProcessLists@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 12.2)
// sub_14077b9b0: if a1->flag[0x1E4], drain DAT_143246580 list, release refs and reset each node's dword.
void ProcessLists::LowMovementMessages() {
    SKD_FN(14077b9b0);
    // flag at +0x1E4 gates the whole drain
    if (this->runSchedules) {
        int* node = (int*)BSTLocklessQueue_PtrMultiProdCons_BSPointerHandle_2048_0_Next(g_ProcessLists_lock);  // src: GUESS (medium)
        while (node) {
            TESObjectREFR* resolved = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)node, (char**)&resolved);
            TESObjectREFR* refObj = resolved;  // src: GUESS (medium)
            if (refObj && *(void**)Actor_QMovementControllerNPC((char*)refObj)) {
                Struct_14077b9b0_holder* holder = (Struct_14077b9b0_holder*)Actor_QMovementControllerNPC((char*)refObj);  // src: GUESS (low)
                MovementControllerNPC_ProcessMessages((char*)holder->movementController);
            }
            *node = BSUntypedPointerHandle_16_10_hNull;
            BSTLocklessQueue_PtrMultiProdCons_BSPointerHandle_2048_0_Add(g_ProcessLists_lock_2, node);
            if (refObj) {
                // release one reference: decrement the count at +0x28; on reaching zero (low 10 bits), call the embedded object's dtor slot
                if (((_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1) & 0x3FF) == 0)
                    static_cast<BSHandleRefObject&>(*refObj).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
            }
            node = (int*)BSTLocklessQueue_PtrMultiProdCons_BSPointerHandle_2048_0_Next(g_ProcessLists_lock);
        }
    }
}

// sub_14077baa0  name: ProcessLists::QueueLowMovementMessage  // src: FO4_PDB (ProcessLists::QueueLowMovementMessage, exact hash of the masked bytes, unique on both sides)
// sub_14077baa0 -- (unused, obj): resolve obj's id slot (sub_140687400((TESObjectREFR*)obj, &tmp)); try to take a pooled entry from
// the free list sub_14078c090(&DAT_14324a590): if got, store the id in it and queue it on DAT_143246580
// (sub_14078bc10); otherwise, if obj's handle slot (sub_1406a51b0(obj)) is set, release it via sub_1407977b0.
void ProcessLists::QueueLowMovementMessage(Actor* obj) {
    SKD_FN(14077baa0);
    void* unused = this;
    (void)unused;
    char idBuffer[16];  // src: GUESS (low)
    unsigned* objId = ((Actor*)obj)->GetActorHandle((unsigned*)idBuffer);  // src: GUESS (low)
    unsigned* pooled = ((unsigned* (*)(void*))BSTLocklessQueue_PtrMultiProdCons_BSPointerHandle_2048_0_Next)(g_ProcessLists_lock_2);  // src: GUESS (medium)
    if (pooled != 0) {
        *pooled = *objId;
        BSTLocklessQueue_PtrMultiProdCons_BSPointerHandle_2048_0_Add(g_ProcessLists_lock, pooled);
        return;
    }
    s64* handle = ((long long* (*)(void*))Actor_QMovementControllerNPC)(obj);  // src: GUESS (medium)
    if (*handle != 0) {
        s64* handle2 = ((long long* (*)(void*))Actor_QMovementControllerNPC)(obj);  // src: GUESS (medium)
        ((void (*)(long long))MovementControllerNPC_ProcessMessages)(*handle2);
    }
}

// sub_14077c280  name: ProcessLists::UpdateMiddleLowList  // src: FO4_PDB (?UpdateMiddleLowList@ProcessLists@@QEAAX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14077c280: iterates handle array on object, resolves refs from DAT_1421a4280 table, and updates or queues actors within time budget
void ProcessLists::UpdateMiddleLowList(Struct_14077c280* budget /* src: GUESS (medium) */, bool* stop /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */, bool forceReset /* src: GUESS (medium) */) {
    SKD_FN(14077c280);
    RefPtr ref;  // src: GUESS (high)
    uint32_t count = this->middleLowActorHandles.size;  // src: GUESS (medium)
    uint32_t idx = this->currentMiddleLowActor;  // src: GUESS (medium)
    if (idx >= count || forceReset) {
        this->currentMiddleLowActor = 0;
        idx = 0;
    }
    if (idx < count) {
        HandleEntry* table = (HandleEntry*)BSPointerHandleManager_5_HandleEntries;  // src: GUESS (medium)
        do {
            if (*stop)
                break;
            uint32_t handle = ((uint32_t*)this->middleLowActorHandles.data)[idx];  // src: GUESS (medium)
            if (!handle) {
                ref.reset();
            } else {
                uint32_t index = handle & 0xFFFFF;  // src: GUESS (medium)
                uint32_t seq = handle & 0x3F00000;  // src: GUESS (medium)
                HandleEntry* entry = &table[index];  // src: GUESS (medium)
                char* raw = entry->ptr;  // src: GUESS (medium)
                char* obj = raw ? (raw - 0x20) : nullptr;  // src: GUESS (medium)
                ref.assign(obj);

                uint32_t eflags = entry->flags;  // src: GUESS (medium)
                if (_bittest((const long*)&eflags, 26) &&
                    (eflags & 0x3F00000) == seq &&
                    (((TESObjectREFR*)ref.p)->_refCount >> 11) == index) {
                    uint32_t flagsE8 = ((Actor*)ref.p)->boolBits;  // src: GUESS (medium)
                    if (!test_bit(flagsE8, 9)) {
                        uint32_t flags10 = ((TESForm*)ref.p)->formFlags;  // src: GUESS (medium)
                        if (!test_bit(flags10, 21) && test_bit(flagsE8, 1) && ((Actor*)ref.p)->currentProcess != nullptr) {
                            if ((flags10 & 0x820) != 0 || ((unsigned int (*)(char* a))Actor_GetCurrentProcessType)(ref.p) != 2) {
                                ((Struct_14077c280_p*)ref.p)->stateFlags |= 0x4000u;
                                ProcessLists_AddActorToTempChangeList((long long)this, (long long)ref.p);
                            } else {
                                float savedValue = ((AIProcess*)(((Actor*)ref.p)->currentProcess))->hourLastProcessed;  // src: GUESS (low)
                                float currentTime = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (low)
                                if (savedValue == -1.0f) {
                                    sub_140675490(ref.p);
                                } else {
                                    float diff = currentTime - savedValue;  // src: GUESS (low)
                                    float thresh = 0.15000001f / Calendar_GetTimeScale(((char*)Calendar_pInstance));  // src: GUESS (low)
                                    if ((diff >= thresh || savedValue > currentTime || fabsf(delta) > 0.000099999997f) &&
                                        AIProcess_CheckCombatDelayTimer(((Struct_14077c280_p*)ref.p)->currentProcess)) {
                                        Actor_Process((void**)ref.p, delta);
                                    }
                                }
                            }
                            if (budget) {
                                uint32_t c = budget->iterationCount + 1;  // src: GUESS (low)
                                budget->iterationCount = c;
                                if (c >= 0xAu) {  // every 10 updates, check the clock
                                    budget->iterationCount = 0;
                                    if (BSPrecisionTimer_GetTimer() - *(int64_t*)budget > *(int64_t*)&budget->unk08) {
                                        *stop = true;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    ref.reset();
                }
            }
            idx = this->currentMiddleLowActor + 1;
            this->currentMiddleLowActor = idx;
            table = (HandleEntry*)BSPointerHandleManager_5_HandleEntries;
        } while (idx < this->middleLowActorHandles.size);
    }
}

// sub_14077ccc0  name: ProcessLists::UpdateActorsMovementPlayerSleepWait  // src: FO4_PDB (?UpdateActorsMovementPlayerSleepWait@ProcessLists@@QEBAXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14077ccc0: for each handle in self->[+0x30][0..self->[+0x40]), resolve it, call sub_14067be00 with a2, and release the ref.
int ProcessLists::UpdateActorsMovementPlayerSleepWait(float value /* src: GUESS (low) */) {
    SKD_FN(14077ccc0);
    char result = 0;  // src: GUESS (medium) (holds the last call's return value)
    if (this->runMovement) {
        for (unsigned i = 0; i < this->highActorHandles.size; ++i) {  // src: GUESS (medium) (loop index over handle array)
            Actor* refObj = nullptr;  // src: GUESS (medium) (out param of handle resolve)
            result = ((bool (*)(unsigned* handle /* src: GUESS (low) */, char** out /* src: GUESS (low) */))BSPointerHandleManagerInterface_GetSmartPointer_676c0)((unsigned*)(this->highActorHandles.data) + i, (char**)&refObj);
            HandleRef g;  // src: GUESS (low) (RAII guard releasing refObj)
            g.p = (char*)refObj;
            if (refObj)
                result = Actor_UpdateLowMovement(refObj, value);
        }
    }
    return result;
}

// sub_14077cd80  name: ProcessLists::Update3DAfterResting  // src: LE_MAP (?Update3DAfterResting@ProcessLists@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Walks four handle arrays at a1+0x90, resolves each entry, runs its vtable/owner logic under a per-object thread-owned lock, and releases the refcount.
void ProcessLists::Update3DAfterResting() {
    SKD_FN(14077cd80);
    long long** handleArrayPtr = (long long**)&this->allProcesses[0];  // src: GUESS (medium)
    int arrayCount = 4;  // src: GUESS (high)
    do {
        Struct_14077cd80_handleArray* handleArray = (Struct_14077cd80_handleArray*)*handleArrayPtr;  // src: GUESS (medium)
        if (handleArray) {
            for (unsigned index = 0; index < handleArray->handleCount; ++index) {  // src: GUESS (medium)
                long long handleBase = handleArray->handleBase;  // src: GUESS (medium)
                Actor* resolved = nullptr;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)(handleBase + 4 * (long long)index), (char**)&resolved);
                Actor* obj = resolved;  // src: GUESS (medium)
                if (obj) {
                    // linked data hung off the object at +0xF8; released before the owner checks
                    Struct_1406e8240* linkedData = (Struct_1406e8240*)(obj->currentProcess);  // src: GUESS (low)
                    if (linkedData) {
                        AIProcess_CheckforNewPackage(linkedData, obj, 1);
                    }
                    Actor_ClearPath(obj);
                    TESObjectCELL* owner = obj->parentCell;  // src: GUESS (medium)
                    if (owner && (owner->formFlags & 0x2000) != 0) {
                        if (obj->TryChangeSkyCellActorsProcessLevel())  // src: GUESS (confidence: medium) (read off the code: vcall Actor)
                            goto LABEL_30;
                    } else {
                        if (!(long long)obj->Get3D2() || (owner && ((unsigned char (*)(long long, TESObjectCELL* obj, unsigned char flag))TES_IsCellLoaded)(((long long)g_tes), owner, 0))) {
                            if ((long long)obj->Get3D2())
                                goto LABEL_31;
                            if (ModelLoader_IsReferenceQueued(ModelLoader_pInstance, (char*)obj))
                                goto LABEL_31;
                            unsigned formFlags = obj->formFlags;  // src: GUESS (medium)
                            if ((formFlags & 0x800) != 0 || (formFlags & 0x20) != 0 || !owner || !((unsigned char (*)(long long, TESObjectCELL* obj, unsigned char flag))TES_IsCellLoaded)(((long long)g_tes), owner, 1))
                                goto LABEL_31;
                            owner->AddReference(obj, 0);
                            Actor_InitializeChairBedQuickPosition(obj);
                        LABEL_30:
                            index = 0;
                            goto LABEL_31;
                        }
                        volatile long* lock = (volatile long*)&obj->referenceLock.owningThread;  // src: GUESS (medium)
                        unsigned threadId = GetCurrentThreadId();  // src: GUESS (high)
                        _mm_lfence();
                        if (obj->referenceLock.owningThread == threadId) {
                            _InterlockedIncrement((volatile long*)&obj->referenceLock.lockCount);
                        } else {
                            if (_InterlockedCompareExchange((volatile long*)&obj->referenceLock.lockCount, 1, 0))
                                goto LABEL_22;
                            obj->referenceLock.owningThread = threadId;
                            _mm_sfence();
                        }
                        obj = resolved;
                        ((void (*)(void*, unsigned long long, unsigned long long))(*(const Actor_vtbl**)resolved)->Set3D)(resolved, 0, 0);
                        _mm_lfence();
                        if (*(volatile unsigned*)lock == GetCurrentThreadId()) {
                            if (*((volatile long*)lock + 1) != 1) {
                                _InterlockedDecrement((volatile long*)lock + 1);
                            LABEL_22:
                                obj = resolved;
                                goto LABEL_31;
                            }
                            *(volatile unsigned*)lock = 0;
                            _mm_mfence();
                            _InterlockedCompareExchange((volatile long*)lock + 1, 0, 1);
                            obj = resolved;
                        }
                    }
                }
            LABEL_31:
                if (obj) {
                    if ((_InterlockedDecrement((volatile long*)&obj->_refCount) & 0x3FF) == 0)
                        static_cast<BSHandleRefObject&>(*obj).DeleteThis();
                }
            }
        }
        ++handleArrayPtr;
        --arrayCount;
    } while (arrayCount);
}

// sub_14077d080  name: ProcessLists::UpdateLowProcessStaticGameTimeValues  // src: FO4_PDB (ProcessLists::UpdateLowProcessStaticGameTimeValues, exact hash of the masked bytes, unique on both sides)
// sub_14077d080: caches four getter results from DAT_1421a05d0 into globals; returns the byte getter result.
// static
unsigned char ProcessLists::UpdateLowProcessStaticGameTimeValues() {
    SKD_FN(14077d080);
    AIProcess_fCurrentGameHour = Calendar_GetHour(Calendar_pInstance);
    g_ProcessLists_UpdateProcessLists_int_2 = ((int (*)(void*))Calendar_GetYear)(Calendar_pInstance);
    g_ProcessLists_UpdateProcessLists_int = ((int (*)(void*))Calendar_GetMonth)(Calendar_pInstance);
    unsigned char cachedByte = ((unsigned char (*)(void*))Calendar_GetDay)(Calendar_pInstance);  // src: GUESS (medium) (value stored to (*(unsigned char*)&DAT_143244178) and returned)
    g_ProcessLists_UpdateProcessLists_flag = cachedByte;
    return cachedByte;  // src: GUESS (low)
}

// sub_14077e050  name: ProcessLists::ProcessInitPackageLocationsQueue  // src: FO4_PDB (?ProcessInitPackageLocationsQueue@ProcessLists@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.7, gap 5.0)
unsigned long ProcessLists::ProcessInitPackageLocationsQueue() {
    SKD_FN(14077e050);
    LockHold guard;  // src: GUESS (medium) (lock holder)
    guard.p = (char*)&this->packageLocationsQueueLock;
    unsigned long ret;  // src: GUESS (medium) (return status)
    try {
        ((void (*)(unsigned* lock, unsigned spins))BSRecursiveLock_Lock)((unsigned*)guard.p, 0);
    } catch (...) { throw; }
    unsigned idx = 0;  // src: GUESS (medium) (loop index into pointer array)
    if (this->syncPositionQueue.size) {
        do {
            long long byteOff = 8LL * idx;  // src: GUESS (medium) (element byte offset)
            volatile Struct_14077e050_entry* entry = (Struct_14077e050_entry*)*(volatile long**)((char*)this->syncPositionQueue.data + byteOff);  // src: GUESS (medium)
            volatile long* entryRc = (volatile long*)&entry->refCount;  // src: GUESS (medium) (refcount slot)
            int moveCount;  // src: GUESS (low) (number of entries to shift)
            if (entry) {
                _InterlockedIncrement(entryRc);
                ret = ((long (*)(void*))(*(const SyncQueueObj_vtbl**)entry)->QueuedSync)((void*)entry);  // class: GUESS (confidence: medium) (read, not recorded)
                if (ret == 1) {
                    ++idx;
                    goto tail;
                }
            }
            moveCount = 1;
            if ((int)this->syncPositionQueue.size - (int)idx == 1)
                moveCount = (int)this->syncPositionQueue.size - (int)idx - 1;
            {
                Struct_14077e050_releasing* releasing = (Struct_14077e050_releasing*)*(char**)((char*)this->syncPositionQueue.data + byteOff);  // src: GUESS (medium)
                if (releasing && _InterlockedExchangeAdd((volatile long*)&releasing->refCount, -1) == 1)
                    ((PolymorphicObject*)releasing)->DeletingDtor(1);
            }
            ((void (*)(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&this->syncPositionQueue.size, (char*)this->syncPositionQueue.data, idx,
                                                                                                                        (int)this->syncPositionQueue.size - moveCount, moveCount, 8);
            --*(int*)&this->syncPositionQueue.size;
        tail:
            if (entry) {
                ret = _InterlockedExchangeAdd(entryRc, -1);
                if (ret == 1)
                    ((PolymorphicObject*)entry)->DeletingDtor(1);
            }
        } while (idx < (unsigned)(int)this->syncPositionQueue.size);
    }
    if (guard.p) {
        _mm_lfence();
        ret = GetCurrentThreadId();
        if (*(unsigned*)guard.p == ret) {
            if (((Struct_14077e050_p*)guard.p)->lockCount == 1) {
                *(unsigned*)guard.p = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&((Struct_14077e050_p_b*)guard.p)->lockCount[0], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&((Struct_14077e050_p_b*)guard.p)->lockCount[0]);
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_14077e410  name: ProcessLists::InsertAliveActor  // src: FO4_PDB (?InsertAliveActor@ProcessLists@@QEAAXV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.4, 2.7 above the next one)
void ProcessLists::InsertAliveActor(int* entryId /* src: GUESS (medium) */) {
    SKD_FN(14077e410);
    int formId = *entryId;  // src: GUESS (medium) value read from the pointer argument
    if (formId) {
        Struct_14077e410_listHead* listHead = (Struct_14077e410_listHead*)&this->aliveActorList;  // src: GUESS (medium) inline head node at 0x170
        Struct_14077e410_listHead* node = listHead;  // src: GUESS (medium) walking cursor
        do {
            if (node->formId == formId) return;  // duplicate: nothing to add
            node = (Struct_14077e410_listHead*)node->next;
        } while (node);
        if (listHead->formId != 0) {
            // Lazy one-time init of the memory manager before the first allocation.
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_14077e410_listHead* newNode = (Struct_14077e410_listHead*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) allocated list node
            Struct_14077e410_allocated* allocated = (Struct_14077e410_allocated*)newNode;  // src: GUESS (medium) node pointer, null on failure
            if (newNode) {
                newNode->formId = listHead->formId;
                newNode->next = 0;
            } else {
                allocated = 0;
            }
            // Splice the new node in right after the inline head.
            allocated->next = (char*)listHead->next;
            listHead->next = allocated;
            listHead->formId = *entryId;
        } else {
            listHead->formId = formId;  // head slot is empty: store the id inline
        }
    }
}

namespace {
// a node of the alive-actor list; the first node is stored inside ProcessLists
struct AliveNode {
    unsigned int item;
    AliveNode* next;
    ~AliveNode() { BSSimpleList_RemoveAll_8c2b0((L*)this, 0, 0); }
    static void operator delete(void* node, size_t size) { ((void (*)(void*, size_t))operator_delete_sized)(node, size); }
};
}

// sub_14077e4e0  name: ProcessLists::RemoveMoveToEntry  // src: GUESS (confidence: medium) (walks a linked list at this+0x170 by uint key, unlinks the matching 16-byte node, frees it; MoveTo c)
// body: MUDCRAB (skyrim/ai/ProcessLists_77e4e0.cpp)
void ProcessLists::RemoveMoveToEntry(unsigned int* keyPtr /* src: GUESS (medium) */) throw(...) {
    SKD_FN(14077e4e0);
    AliveNode* const head = (AliveNode*)&this->aliveActorList;
    const unsigned int key = *keyPtr;
    if (key == 0)
        return;
    AliveNode* const headNext = head->next;
    if (!headNext && head->item == 0)
        return;
    AliveNode* cur = head;
    AliveNode* prev = head;
    while (cur && cur->item != key) {
        prev = cur;
        cur = cur->next;
    }
    if (cur) {
        if (cur == head) {
            // the match is the head slot itself: pull the next node into it
            if (headNext) {
                head->next = headNext->next;
                head->item = headNext->item;
                headNext->next = nullptr;
                delete headNext;
            } else {
                head->item = 0;
            }
        } else {
            prev->next = cur->next;
            cur->next = nullptr;
            delete cur;
        }
    }
}

// sub_14077fb90  name: ProcessLists::GetActorRefInHigh  // src: FO4_PDB (order: between 14077d080 and 140780ec0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 288, here 229)
// sub_14077fb90 -- find the first entry of the id array (+0x30, count +0x40) whose resolved object (sub_1402676c0) is live, not flagged
// (bit21 of +0x10) and matches `target` (its +0x40 or sub_140169670(obj+0x70)); *out = that id (sentinel DAT_14219e55c if none).
unsigned* ProcessLists::GetActorRefInHigh(unsigned* out /* src: GUESS (medium) receives the found id */, long long target /* src: GUESS (medium) form id or owner id to match */) {
    SKD_FN(14077fb90);
    *out = (BSUntypedPointerHandle_16_10_hNull);
    unsigned index = 0;  // src: GUESS (high) loop index over the id array
    if (this->highActorHandles.size != 0) {
        do {
            if (*out != 0) return out;
            Holder handle;  // src: GUESS (medium) holds the resolved BSPointerHandle target
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&((unsigned int*)this->highActorHandles.data)[(unsigned long long)index], &handle.p);
            Struct_14077fb90_obj* obj = (Struct_14077fb90_obj*)handle.p;  // src: GUESS (medium) resolved object pointer
            if (obj && !((obj->formFlags >> 0x15) & 1) &&
                (target == obj->baseForm || ExtraDataList_GetLevCreaOriginalBase(&obj->extraList) == target))
                *out = F_(unsigned, this->highActorHandles.data, (unsigned long long)index * 4);
            index++;
        } while (index < this->highActorHandles.size);
    }
    return out;
}

// sub_1407820d0  name: ProcessLists::IsCrimeinGlobalCrimeList  // src: LE_MAP (matched by call graph; Fallout 4 has the same name)
// sub_1407820d0: tells whether a crime of some kind by some criminal is on the list of the crimes that people know of. The victim and
// the witness may be left open.
bool ProcessLists::IsCrimeinGlobalCrimeList(TESObjectREFR* victim /* src: GUESS (medium) */, TESObjectREFR* criminal /* src: GUESS (medium) */, TESObjectREFR* witness /* src: GUESS (medium) */, int type /* src: GUESS (high) */, void* /*unused*/, int unk48) {
    SKD_FN(1407820d0);
    if ((unsigned int)type > kCrimeTypes)  // one too many, as in retail
        return false;
    const clib::BSSimpleList<Crime*>* node = this->globalCrimes[type];  // src: GUESS (high)
    while (node && node->item) {
        Crime* crime = node->item;  // src: GUESS (high)
        node = node->next;
        if (crime->type == (unsigned int)type && IsSameCrime(crime, victim, criminal, witness, unk48))
            return true;
    }
    return false;
}

// sub_140782350  name: ProcessLists::RemoveAllCrimesforAnActor  // src: FO4_PDB (order: between 1407820d0 and 140782610; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 785, here 497)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140782350 -- drop every entry that belongs to `owner` from the seven simple lists at +0xB0..+0xE0.
// An entry (list item) carries two handles (+0x8, +0xC) and an object at +0x60. For each entry whose +0xC handle
// resolves to `owner`: unless sub_140782550 still claims the +0x60 object, sub_1403b4b40(obj, 0); if the +0x8 handle
// resolves to a form of type 0x3E, sub_1406864b0(form, 0); then the entry's node is unlinked from the list
// (BSSimpleList: the head node is embedded in the list block, so removing the head copies its successor in and
// frees the successor) and the walk restarts at the head. Retail 0x140782350, 497 bytes.
void ProcessLists::RemoveAllCrimesforAnActor(char* owner /* src: GUESS (medium) */) {
    SKD_FN(140782350);
    Node** list = (Node**)&this->globalCrimes[0];  // src: GUESS (medium) current simple list in the block
    for (s64 n = 7; n; --n, ++list) {  // src: GUESS (high) loop counter over seven lists
        Node* head = *list;  // src: GUESS (high) embedded head node of the list
        Node* it = head;  // src: GUESS (medium) walk cursor
        while (it) {
            Struct_140782350_e* e = (Struct_140782350_e*)it->item;  // src: GUESS (medium) current entry
            if (!e)
                break;
            unsigned h = e->offenderHandle;  // src: GUESS (medium) handle at +0xC (owner handle)
            HandleRef_140782350 own;  // src: GUESS (medium) resolved owner pointer
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &own.p);
            if (own.p == owner) {
                TESFaction* obj = (TESFaction*)e->faction;  // src: GUESS (medium) object at +0x60
                if (obj && !ProcessLists_IsEnemyFactionofOtherCrime(ProcessLists_pInstance, (char*)obj, (char*)e))
                    TESFaction_SetPCAnEnemy(obj, 0);
                unsigned linkedHandle = e->linkedHandle;  // src: GUESS (medium) handle at +0x8 (form handle)
                HandleRef_140782350 ref;  // src: GUESS (medium) resolved form reference
                ((void (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&linkedHandle, &ref.p);
                if (ref.p) {
                    Actor* actor = (Actor*)(((Struct_140782350_p*)ref.p)->formType == 0x3E ? ref.p : 0);  // src: GUESS (medium) actor-type form
                    if (actor)
                        Actor_SetAngryAtPlayer(actor, 0);
                }
                Node* second = head->next;  // src: GUESS (medium) successor of the embedded head
                if (second || head->item) {
                    Node* cur = head;  // src: GUESS (medium) search cursor
                    Node* prev = head;  // src: GUESS (medium) node before cur
                    bool found = true;  // src: GUESS (medium) entry located in the list
                    while (cur->item != (char*)e) {
                        prev = cur;
                        cur = cur->next;
                        if (!cur) {
                            found = false;
                            break;
                        }
                    }
                    if (found) {
                        if (cur == head) {
                            if (second) {
                                head->next = second->next;
                                head->item = second->item;
                                second->next = 0;
                                BSSimpleList_delete_7bfd0(second, 1);
                            } else {
                                head->item = 0;
                            }
                        } else {
                            prev->next = cur->next;
                            cur->next = 0;
                            cur->item = 0;
                            ((void (*)(void* p))operator_delete_sized)(cur);
                        }
                    }
                }
                it = head;
            } else {
                it = it->next;
            }
        }
    }
}

// sub_140782900  name: ProcessLists::UpdateTheCrimeList  // src: LE_MAP (?UpdateTheCrimeList@ProcessLists@@QAEXXZ, matched by unique string "%s %d %s %s")
// sub_140782900: sweep 7 bucket lists at a1+0xB0, release matching entries, log summary, set a1+0x14 = 1.0f.
char* ProcessLists::UpdateTheCrimeList() {
    SKD_FN(140782900);
    int releasedSum = 0;  // src: GUESS (medium) // sum of counts from released entries
    Struct_140782900_entryTarget* lastTarget = 0;  // src: GUESS (low) // last entry target used for the summary label
    long long** bucketSlot = (long long**)&this->globalCrimes[0];  // src: GUESS (medium) // cursor over the 7 bucket heads
    s64 bucketsLeft = 7;  // src: GUESS (medium) // loop counter over buckets
    s64 bucketsLeftSaved = 7;  // src: GUESS (low) // copy of counter kept across the walk
    do {
        Struct_140782900_bucketHead* bucketHead = (Struct_140782900_bucketHead*)*bucketSlot;  // src: GUESS (medium) // sentinel node of this bucket
        Struct_140782900_bucketHead* cursor = (Struct_140782900_bucketHead*)*bucketSlot;  // src: GUESS (medium) // walks the bucket list
        if (*bucketSlot) {
            do {
                ActorAlarmRecord* entry = (ActorAlarmRecord*)cursor->crime;  // src: GUESS (medium) // current list entry
                if (!cursor->crime)
                    break;
                if (Crime_ShouldCrimeBeRemoved(entry)) {
                    unsigned entryKey = entry->criminalHandle;  // src: GUESS (medium) // handle id
                    s64* handleRef = nullptr;  // src: GUESS (low) // handle resolved from entryKey
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&entryKey, (char**)&handleRef);
                    Struct_140782900_entryTarget* entryTarget = (Struct_140782900_entryTarget*)entry->crimeFaction;  // src: GUESS (low) // target object
                    volatile Struct_140782900_handleObj* handleObj = (Struct_140782900_handleObj*)handleRef;  // src: GUESS (medium) // refcounted handle object
                    if (entryTarget) {
                        if (handleRef) {
                            long long vtblPtr = *handleRef;  // src: GUESS (low) // handle vtable
                            unsigned negCount = -entry->crimeGold;  // src: GUESS (low) // negated count
                            unsigned char flagByte = Crime_IsCrimeViolent((char*)entry);  // src: GUESS (low) // flags of entry
                            ((void (*)(volatile long*, long long, unsigned char, unsigned int))((const Actor_vtbl*)vtblPtr)->RemoveCrimeGoldValue)((volatile long*)handleObj, (long long)entryTarget, flagByte, negCount);  // class: GUESS (confidence: medium) (read, not recorded)
                            lastTarget = (Struct_140782900_entryTarget*)entry->crimeFaction;
                            if (entry->actorHandles.size || entry->crimeType == 3)
                                releasedSum += entry->crimeGold;
                        }
                    }
                    Crime_ClearActorKnowList((char*)entry);
                    Struct_140782900_bucketHead* nextAfterHead = (Struct_140782900_bucketHead*)bucketHead->next;  // src: GUESS (medium) // successor of the sentinel
                    if (nextAfterHead || bucketHead->crime) {
                        Struct_140782900_bucketHead* walker = bucketHead;  // src: GUESS (medium) // search for entry in the list
                        Struct_140782900_bucketHead* prevWalker = bucketHead;  // src: GUESS (medium) // node before walker
                        while (walker->crime != (long long)entry) {
                            prevWalker = walker;
                            walker = (Struct_140782900_bucketHead*)walker->next;
                            if (!walker)
                                goto LABEL_21;
                        }
                        if (walker == bucketHead) {
                            if (nextAfterHead) {
                                bucketHead->next = nextAfterHead->next;
                                bucketHead->crime = nextAfterHead->crime;
                                nextAfterHead->next = 0;
                                ((void* (*)(char* self, unsigned flags))BSSimpleList_delete_7bfd0)((char*)nextAfterHead, 1);
                            } else {
                                bucketHead->crime = 0;
                            }
                        } else {
                            prevWalker->next = walker->next;
                            walker->next = 0;
                            walker->crime = 0;
                            ((void (*)(void* p, unsigned long long sz))operator_delete_sized)(walker, 0x10);
                        }
                    }
                LABEL_21:
                    Crime_dtor((Tracker*)entry);
                    ((void (*)(void* p, unsigned long long sz))operator_delete_sized)(entry, 0x78);
                    cursor = bucketHead;
                    if (handleObj && (_InterlockedDecrement((volatile long*)handleObj + 0xA) & 0x3FF) == 0)
                        ((NiRefObject*)&handleObj->handleRefObject)->DeleteThis();
                } else {
                    cursor = (Struct_140782900_bucketHead*)cursor->next;
                }
            } while (cursor);
            bucketsLeft = bucketsLeftSaved;
        }
        ++bucketSlot;
        bucketsLeftSaved = --bucketsLeft;
    } while (bucketsLeft);

    if (releasedSum) {
        const char* summaryLabel;  // src: GUESS (medium) // name of the last target, or fallback
        if (lastTarget)
            summaryLabel = (const char*)(long long)((TESFullName*)&lastTarget->fullName)->GetFullName();  // class: GUESS (confidence: medium) (read, not recorded)
        else
            summaryLabel = str_None;
        char logBuffer[344];  // src: GUESS (medium) // HUD message buffer
        crt_sprintf_s_18990(logBuffer, 0x104u, str_SDSS_copy2, sWitnessKilled, releasedSum, sRemoveCrimeGold, summaryLabel);
        SendHUDMessage_ShowHUDMessage(logBuffer, 0, true);
    }
    this->crimeUpdateTimer = 1.0f;
    return (char*)this;
}

// sub_140782fa0  name: ProcessLists::ProcessTrackedHandles  // src: GUESS (confidence: low) (resolves three handle arrays via GetSmartPointer, calls virtual slot 0x790 on each, returns last res)
int ProcessLists::ProcessTrackedHandles() {
    SKD_FN(140782fa0);
    char result = 0;  // src: GUESS (medium) accumulates last virtual call return
    unsigned index = 0;  // src: GUESS (high) loop index over first handle array
    while (index < this->highActorHandles.size) {
        unsigned handle = ((unsigned*)this->highActorHandles.data)[index];  // src: GUESS (medium) handle from first array
        Ref guard = {0};  // src: GUESS (medium) RAII release of resolved ref
        char* resolved = 0;  // src: GUESS (medium) smart pointer out-param
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &resolved);
        char* target = resolved;  // src: GUESS (medium) resolved object to call
        guard.p = target;
        if (target)
            result = ((char (*)(void*))(*(const Actor_vtbl**)target)->MovetoLow)(target);  // class: RECORDED (receiver seen in the original game)
        else
            ++index;
    }
    unsigned index2 = 0;  // src: GUESS (high) loop index over second handle array
    while (index2 < this->middleHighActorHandles.size) {
        unsigned handle = ((unsigned*)this->middleHighActorHandles.data)[index2];  // src: GUESS (medium) handle from second array
        Ref guard = {0};  // src: GUESS (medium) RAII release of resolved ref
        char* resolved = 0;  // src: GUESS (medium) smart pointer out-param
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &resolved);
        char* target = resolved;  // src: GUESS (medium) resolved object to call
        guard.p = target;
        if (target)
            result = ((char (*)(void*))(*(const Actor_vtbl**)target)->MovetoLow)(target);  // class: RECORDED (receiver seen in the original game)
        else
            ++index2;
    }
    unsigned index3 = 0;  // src: GUESS (high) loop index over third handle array
    while (index3 < this->middleLowActorHandles.size) {
        unsigned handle = ((unsigned*)this->middleLowActorHandles.data)[index3];  // src: GUESS (medium) handle from third array
        Ref guard = {0};  // src: GUESS (medium) RAII release of resolved ref
        char* resolved = 0;  // src: GUESS (medium) smart pointer out-param
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &resolved);
        char* target = resolved;  // src: GUESS (medium) resolved object to call
        guard.p = target;
        if (target)
            result = ((char (*)(void*))(*(const Actor_vtbl**)target)->MovetoLow)(target);  // class: RECORDED (receiver seen in the original game)
        else
            ++index3;
    }
    return result;
}

// sub_1407839c0  name: ProcessLists::ApplyMovementSpeedScale  // src: GUESS (confidence: low) (flag-gated call pushing sub_1408082d0 speed scale times a constant into a global object's vfunc +0x3)
// sub_1407839c0: conditional scaled update through vfunc +0x3e8
void ProcessLists::ApplyMovementSpeedScale() {
    SKD_FN(1407839c0);
    // Flag byte at +0x1E6 gates the update.
    if ((uint8_t)this->runAnimations != 0) {
        PlayerCharacter* scaleTarget = g_pPlayer;  // src: GUESS (low)
        if (scaleTarget != nullptr) {
            Struct_1407839c0_targetVtbl* targetVtbl = (Struct_1407839c0_targetVtbl*)*(void**)scaleTarget;  // src: GUESS (low)
            float scaleFactor = appTimer_2;  // src: GUESS (low)
            float baseValue = VATS_GetPlayerUpdateMult(VATS_pInstance);  // src: GUESS (low)
            ((void (*)(void*, float))((const PlayerCharacter_vtbl*)targetVtbl)->UpdateAnimation)(scaleTarget, baseValue * scaleFactor);
        }
    }
}

// sub_140783c60  name: ProcessLists::ForEachValidHandle  // src: GUESS (confidence: low) (loops a handle array at self+0x30 with count at +0x40, resolves each via GetSmartPointer, dispatches)
// sub_140783c60: iterate handle array and dispatch callback sub_140789400
void ProcessLists::ForEachValidHandle(void* dispatcher__p) {
    SKD_FN(140783c60);
    Opaque_140783c60_dispatcher* dispatcher /* src: GUESS (low) */ = (Opaque_140783c60_dispatcher*)dispatcher__p;
    unsigned int index = 0;  // src: GUESS (medium)
    if (this->highActorHandles.size > 0) {
        do {
            unsigned int handle = ((unsigned int*)(this->highActorHandles.data))[index];  // src: GUESS (medium)
            RefGuard_140783c60 guard;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &guard.p);
            Opaque_140783c60_obj* obj = (Opaque_140783c60_obj*)guard.p;  // src: GUESS (medium)
            if (obj) {
                // Dispatch the callback for each handle that resolves to a live object.
                BSJobs_JobList_AddJob((char**)dispatcher, (void*)sub_140789400, (void*)(uintptr_t)handle);
            }
            ++index;
        } while (index < this->highActorHandles.size);
    }
}

// sub_140783f20  name: ProcessLists::Actor_AdjustGlobalActorCount  // src: GUESS (confidence: low) (takes a flag and interlocked-increments or decrements one global counter; self is unused)
// sub_140783f20: atomically inc/dec a global counter
void ProcessLists::Actor_AdjustGlobalActorCount(char inc) {
    SKD_FN(140783f20);
    if (inc)
        _InterlockedIncrement(&uiSkipThreadQueue);
    else
        _InterlockedDecrement(&uiSkipThreadQueue);
}

// sub_140785130  name: ProcessLists::SuspendReferenceTempEffects  // src: FO4_PDB (?SuspendReferenceTempEffects@ProcessLists@@QEAAXPEAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.4, 4.3 above the next one)
// sub_140785130 -- under the recursive lock at this+0x120, walk the pointer array at this+0x108 (count at
// +0x118) and invoke vfn 0x1b8 on every element whose class (vfn 0x160) is 9 or 10 and whose handle (+0x38)
// equals the handle of obj (rc@+0x28).
void ProcessLists::SuspendReferenceTempEffects(TESObjectREFR* obj /* src: GUESS (high) */) {
    SKD_FN(140785130);
    if (obj && (obj->_refCount & 0x3ff) != 0) {
        int handle;  // src: GUESS (medium) -- handle resolved for obj (CreateRefHandle)
        CreateRefHandle(&handle, obj);
        int targetHandle = handle;  // src: GUESS (medium) -- copy of resolved handle
        if (targetHandle != (BSUntypedPointerHandle_16_10_hNull)) {
            LockGuard_140785130 guard((char*)&this->magicEffectsLock);  // src: GUESS (medium) -- holds the recursive lock
            if (this->magicEffects.size != 0) {
                void** cur = (void**)this->magicEffects.data;  // src: GUESS (medium) -- iterator over pointer array
                void** last = cur + this->magicEffects.size;  // src: GUESS (medium) -- one past last element
                _ReadWriteBarrier();
                for (; cur != last; ++cur) {
                    Struct_140785130_entry* entry = (Struct_140785130_entry*)*cur;  // src: GUESS (medium) -- current array element
                    if (entry && (((int (*)(void*))(*(const BSTempEffect_vtbl**)entry)->GetType)(entry) == 9 || ((int (*)(void*))(*(const BSTempEffect_vtbl**)entry)->GetType)(entry) == 10) &&
                        entry->target == targetHandle)
                        ((ReferenceEffect*)entry)->Suspend();
                }
            }
        }
    }
}

// sub_140785a00  name: ProcessLists::InitActorLeveledItems  // src: FO4_PDB (order: between 1407858c0 and 140785b30; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 305, here 285)
void ProcessLists::InitActorLeveledItems() {
    SKD_FN(140785a00);
    for (int i = 2; i < 4; ++i) {  // src: GUESS (low)
        Struct_140785a00_handleArray* handleArray = (Struct_140785a00_handleArray*)((i == 2) ? (char*)&this->middleLowActorHandles : (char*)&this->lowActorHandles);  // src: GUESS (medium)
        if (!handleArray)
            continue;
        for (unsigned idx = 0; idx < handleArray->handleCount; ++idx) {  // src: GUESS (low)
            unsigned* handles = (unsigned int*)handleArray->handles;  // src: GUESS (medium)
            Actor* resolved = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handles[idx], (char**)&resolved);
            Actor* actor = resolved;  // src: GUESS (medium)
            RefGuard_140785a00 guard = {((char*)actor)};  // src: GUESS (medium)
            if (actor && !actor->IsDead(false)) {
                if ((((unsigned char (*)(TESObjectREFR* self))TESObjectREFR_GetRefRespawns)(actor) && ((unsigned char (*)(Actor* self, unsigned a, char flag))Actor_ShouldReset)(actor, 0xFFFFFFFFu, 1)) ||
                    actor->lastSeenTime == 0) {
                    actor->ResetInventory(true);
                }
            }
        }
    }
}

// sub_140786250  name: ProcessLists::AlertGuardsToPlayerResistingArrest  // src: FO4_PDB (order: between 140785b30 and 140786350; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 250, here 235)
// sub_140786250 -- for each handle in the array at this+0x30 (count at +0x40), resolve it to an object and,
// if its flag (+0xe8 bit 30) is set and its owner (sub_14067ea40) is `owner`, apply sub_1406a2520/sub_1406c93b0
// against the global DAT_143230778.
void ProcessLists::AlertGuardsToPlayerResistingArrest(TESFaction* owner /* src: GUESS (low) */) {
    SKD_FN(140786250);  // src: GUESS (confidence: low) (read off the code: owner -> TESFaction)
    for (unsigned idx /* src: GUESS (medium) */ = 0; idx < this->highActorHandles.size; idx++) {
        char* handleObj = 0;  // src: GUESS (medium) resolved object behind the handle
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&((unsigned int*)this->highActorHandles.data)[(unsigned long long)idx], &handleObj);
        Ref28 guard(handleObj);  // keeps the resolved object alive for this iteration (src: GUESS (low))
        if (handleObj && (*(unsigned*)((char*)handleObj + 0xe8) >> 0x1e & 1) && Actor_GetCrimeTrackingFaction(handleObj) == (long long)owner &&
            Actor_RequestDetectionLevel(handleObj, g_pPlayer, 3) > 0)
            Actor_StartCombat(handleObj, g_pPlayer, 0);
    }
}

// sub_140786930  name: ProcessLists::SaveGame  // src: LE_MAP (?SaveGame@ProcessLists@@QAEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Serializes four fixed fields and seven linked-list slots through the stream helpers.
// Each slot's count is written after its entries, so it is backpatched at the offset recorded before the list.
void ProcessLists::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140786930);
    buf->SaveDataEndian(&this->playerActionCommentTimer, 4u);
    buf->SaveDataEndian(&this->playerKnockObjectCommentTimer, 4u);
    buf->SaveDataEndian(&this->crimeUpdateTimer, 4u);
    buf->SaveDataEndian(&this->nextCrimeNumber, 4u);
    void** slotIt = (void**)&this->globalCrimes[0];  // src: GUESS (medium) walks 7 list-head slots
    ptrdiff_t remaining = 7;  // src: GUESS (medium) loop counter
    do {
        unsigned count = 0;  // src: GUESS (medium) non-null entries in this list
        unsigned slotOff = buf->StartVariableSizedValue();  // src: GUESS (medium) written offset, returned by stream
        Struct_140786930_node* node = (Struct_140786930_node*)*slotIt;  // src: GUESS (medium) current list node
        if (*slotIt) {
            do {
                if (node->crime) {
                    Crime_SaveGame(node->crime, buf);
                    ++count;
                }
                node = (Struct_140786930_node*)node->next;
            } while (node);
        }
        buf->WriteVariableSizedInt(count, slotOff);
        ++slotIt;
        --remaining;
    } while (remaining);
}

// sub_140786c50  name: ProcessLists::Revert  // src: FO4_PDB (order: between 140786a40 and 1407881b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 366, here 286)
// Tears down seven intrusive list heads at this+0xB0 (freeing nodes), then zeroes this+0x1D8/0x1E0.
void ProcessLists::Revert() {
    SKD_FN(140786c50);
    *(long long*)&this->playerActionCommentTimer = 0;
    this->nextCrimeNumber = 0;
    long long** listSlot = (long long**)&this->globalCrimes[0];  // src: GUESS (medium) pointer walks the seven list heads
    s64 remaining = 7;  // src: GUESS (high) loop counter for seven heads
    do {
        Struct_140786c50_child* head = (Struct_140786c50_child*)*listSlot;  // src: GUESS (medium) list head sentinel
        if (head) {
            for (;;) {
                long long node = head->item;  // src: GUESS (medium) first node in list
                if (!node)
                    break;
                Crime_dtor((Tracker*)node);
                ((void (*)(void* p, unsigned size))operator_delete_sized)((void*)node, 0x78);
                Struct_140786c50_child* next = (Struct_140786c50_child*)head->next;  // src: GUESS (low) next node after unlink
                if (next) {
                    head->next = next->next;
                    head->item = next->item;
                    next->next = 0;
                    next->item = 0;
                    ((void (*)(void* p, unsigned size))operator_delete_sized)(next, 0x10);
                } else {
                    head->item = 0;
                }
            }
            long long cur = head->next;  // src: GUESS (low) secondary chain walk
            while (cur) {
                long long* nextPtr = (long long*)(cur + 8);  // src: GUESS (low) link field of cur
                cur = *nextPtr;
                *nextPtr = 0;
                Struct_140786c50_child* child = (Struct_140786c50_child*)head->next;  // src: GUESS (low) payload to release
                if (child)
                    ((void* (*)(char* self, unsigned flags))BSSimpleList_delete_7bfd0)((char*)child, 1);
                head->next = cur;
            }
            head->item = 0;
            ((void (*)(void* p, unsigned size))operator_delete_sized)(head, 0x10);
        }
        *listSlot = nullptr;
        ++listSlot;
        --remaining;
    } while (remaining);
    *(long long*)&this->currentLowActor = 0;
    this->currentMiddleLowActor = 0;
}

// sub_140786d80  name: ProcessLists::SaveTempEffects  // src: LE_MAP (?SaveTempEffects@ProcessLists@@QAEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Serializes three spinlock-protected arrays on self to the save stream.
void ProcessLists::SaveTempEffects(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(140786d80);
    BGSDecalManager_SaveAllDecals(BGSDecalManager_pInstance, buf);
    unsigned int saveVersion = BSTempEffect_uiNextID;  // src: GUESS (medium) (format version global written first)
    buf->SaveDataEndian(&saveVersion, 4u);

    SpinLockGuard guard(reinterpret_cast<SpinLock*>((char*)&this->globalEffectsLock));  // src: GUESS (medium) (RAII lock over the array at +0xE8)
    ConditionedSaveGameArray_8bf40(buf, (char*)&this->globalTempEffects, 0, 0);

    guard.Assign(reinterpret_cast<SpinLock*>((char*)&this->magicEffectsLock));
    ConditionedSaveGameArray_8bf40(buf, (char*)&this->magicEffects, 0, 0);

    guard.Assign(reinterpret_cast<SpinLock*>((char*)&this->interfaceEffectsLock));
    ConditionedSaveGameArray_8bf40(buf, (char*)&this->interfaceEffects, 0, 0);
}

// sub_140787750  name: ProcessLists::RevertTempEffects  // src: FO4_PDB (?RevertTempEffects@ProcessLists@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.3, gap 9.2)
// sub_140787750: clears three locked smart-pointer arrays on self and a global array, then signals cleanup
void ProcessLists::RevertTempEffects() {
    SKD_FN(140787750);
    {
        // Lock each array's guard in turn and clear the three arrays inside this.
        SpinLockGuard_140787750 guard /* src: GUESS (medium) */ ((SpinLock_140787750*)&this->globalEffectsLock);
        NotifyAndClearArray((RefArray*)&this->globalTempEffects);

        guard.ReLock((SpinLock_140787750*)&this->magicEffectsLock);
        NotifyAndClearArray((RefArray*)&this->magicEffects);

        guard.ReLock((SpinLock_140787750*)&this->interfaceEffectsLock);
        NotifyAndClearArray((RefArray*)&this->interfaceEffects);
    }

    // Global array: release one reference per entry, then reset it.
    RefObject** gData /* src: GUESS (medium) */ = (RefObject**)g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayHeapAllocator;
    if (gData) {
        unsigned gCount /* src: GUESS (medium) */ = g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayBase;
        if (gCount) {
            u64 rem /* src: GUESS (medium) */ = gCount;
            do {
                RefObject* obj /* src: GUESS (medium) */ = *gData;
                if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                    ((NiRefObject*)obj)->DeleteThis();
                }
                ++gData;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate(&g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayHeapAllocator);
        g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayBase = 0;
    }

    g_BSTempEffectSimpleDecal_FinalizeGeometry_count = 0;
    BGSDecalManager_RemoveAllDecals(((char*)BGSDecalManager_pInstance), true);
    BSTempEffectWeaponBlood_ClearAllEffects();
}

// sub_14078a860  name: ProcessLists::GetActorsWithinRangeOfPoint<`anonymous namespace'::GetActorsAsREFRsbyPtrFunctorFilter<BSScrapArrayAllocator> >  // src: FO4_PDB (ProcessLists::GetActorsWithinRangeOfPoint<`anonymous namespace'::GetActorsAsREFRsbyPtrFunctorFilter<BSScrapArrayAllocator> >, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.23; callees same 0, other 1)
// Collects references from a handle array (and DAT_143230778) within radius of a point that pass a filter.
void ProcessLists::CollectReferencesInRadius(float* center /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, Struct_14078a860* list /* src: GUESS (medium) */, bool ignoreZ /* src: GUESS (medium) */) {
    SKD_FN(14078a860);
    // retail re-reads the count (this+0x40) every iteration
    for (unsigned i = 0; i < this->highActorHandles.size; ++i) {  // src: GUESS (high)
        RefPtr_14078a860 ref;  // src: GUESS (medium)
        unsigned* handles = (unsigned int*)this->highActorHandles.data;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(handles + i, &ref.p);
        Actor* r = (Actor*)ref.p;  // src: GUESS (high)
        if (r) {
            float dz = r->data.location.z - center[2];  // src: GUESS (high)
            float dy = r->data.location.y - center[1];  // src: GUESS (high)
            float dx = r->data.location.x - center[0];  // src: GUESS (high)
            float distSq = dx * dx + dy * dy;  // src: GUESS (medium)
            if (!ignoreZ)
                distSq += dz * dz;
            if (distSq < radius * radius) {
                ProcessLists__GetActorsFilter* filter = (ProcessLists__GetActorsFilter*)list->unk08;  // src: GUESS (medium)
                if (filter->IsValid(r)) {
                    RefPtr_14078a860 tmp;  // src: GUESS (medium)
                    tmp.p = (char*)r;
                    AddRef((char*)r);
                    tmp.p = ref.p;
                    Struct_14078a860_arr* arr = (Struct_14078a860_arr*)list->unk00;  // src: GUESS (medium)
                    unsigned idx;  // src: GUESS (medium)
                    {
                        ScrapAllocFunctor func(((char*)arr));  // src: GUESS (medium)
                        idx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->capacity, 8);
                    }
                    if (idx != 0xFFFFFFFFu) {
                        Opaque_14078a860_item* item = (Opaque_14078a860_item*)tmp.p;  // src: GUESS (medium)
                        if (item)
                            AddRef((char*)item);
                        Struct_14078a860_slot* slot = &((Struct_14078a860_slot*)(*(uintptr_t*)&arr->entries))[(uintptr_t)idx];  // src: GUESS (low)
                        if (slot)
                            slot->actor = item;
                        if (item) {
                            AddRef((char*)item);
                            ReleaseRef((char*)item);
                        }
                    }
                }
            }
        }
    }

    PlayerCharacter* player = g_pPlayer;  // src: GUESS (high)
    float dz = player->data.location.z - center[2];  // src: GUESS (high)
    float dy = player->data.location.y - center[1];  // src: GUESS (high)
    float dx = player->data.location.x - center[0];  // src: GUESS (high)
    float distSq = dx * dx + dy * dy;  // src: GUESS (medium)
    if (!ignoreZ)
        distSq += dz * dz;
    if (distSq < radius * radius) {
        RefPtr_14078a860 pref((char*)player);  // src: GUESS (medium)
        sub_14078b910(list, (long long*)&pref.p);
    }
}

// sub_1407861a0  name: ProcessLists::RemoveDetectionEventsOnActors  // src: FO4_PDB (order: between 140785b30 and 140786350; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 171, here 160)
// sub_1407861a0: iterate a1's handle array, resolve each entry, then release its refcounted object.
int ProcessLists::RemoveDetectionEventsOnActors() {
    SKD_FN(1407861a0);
    unsigned i = 0;  // src: GUESS (high) loop index
    char result = 0;  // src: GUESS (medium) last get() status
    // count is re-read from this+0x40 on each pass, as in the original code
    for (i = 0; i < this->highActorHandles.size; ++i) {
        char* handles = (char*)this->highActorHandles.data;  // src: GUESS (medium) handle array base
        Struct_1407861a0_refr* refr = 0;  // src: GUESS (medium) resolved object
        result = BSPointerHandleManagerInterface_GetSmartPointer_676c0(ARRAY_ELEMENT(unsigned, handles, i), (char**)&refr);
        {
            // RefRel releases the reference on scope exit
            RefRel guard = {(char*)refr};  // src: GUESS (low)
            if (refr)
                sub_1406f26a0(refr->currentProcess);
        }
    }
    return result;
}
