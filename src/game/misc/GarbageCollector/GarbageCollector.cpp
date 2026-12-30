// GarbageCollector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GarbageCollector.h
#include "types/_enums.h"
#include "tls_block.h"
#include "extra_data_types.h"
#include "crt_static_once.h"
#include "ref_handle.h"
#include "types/ExtraDataList.h"
#include "types/BGSSaveLoadGame.h"
#include "types/ProcessLists.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/BaseExtraList.h"
#include "types/Actor.h"
#include "types/TESActorBase.h"
#include "types/GarbageCollector.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14064dab0_DeleteLater_garbageCollection: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14064dab0_DeleteLater_garbageCollection {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38
};
static_assert(sizeof(Struct_14064dab0_DeleteLater_garbageCollection) == 0x40, "Struct_14064dab0_DeleteLater_garbageCollection layout");
}

namespace {
// Struct_14064dab0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14064dab0_ptr {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_14064dab0_ptr) == 0xC, "Struct_14064dab0_ptr layout");
}

namespace {
struct Table;
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor(void* v, void* a) : vtbl(v), alloc(a) {}
    __forceinline ~IAllocatorFunctor() {}
};
struct CacheSlot {
    unsigned flags;
    unsigned pad;
    Struct_14064dab0_ptr* ptr;
};
}
extern "C" long _tls_index;
extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned idx);  // 1401573e0
extern "C" void BaseExtraList_RemoveExtraByType_0x15(char* a);  // 14016e940
extern "C" void ModelLoader_CancelReference(void* a, char* b);  // 140196070
extern "C" Table* ScriptEventSourceHolder_ctor(Table* self);  // 1401acfc0
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void sub_1402df5b0(char* a);
extern "C" bool TESObjectREFR_IsProceduralWater(void** self);  // 1402e3f50
extern "C" void BSTEventSource_Dispatch_fae10(char* self, void* arg);  // 1402fae10
extern "C" void ReleaseRecursiveOwnerLock(unsigned* l);  // 140650740
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" void RefrInteraction_ClearInteraction(char* self);  // 14078d0d0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void AtExit_EventSourceHolder();  // 14173f650
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" char vtbl_1417e16e8[];
extern "C" void* DAT_14219e5e8;
extern "C" ProcessLists* DAT_14219e570;
extern "C" char DAT_14219f250[];
extern "C" char DAT_14219f720[];
extern "C" int DAT_1421a0590;
extern "C" unsigned DAT_1421a426c;
extern "C" unsigned DAT_1421a4270;
extern "C" char DAT_1421a4278[];
extern "C" CacheSlot DAT_1421a4280[];
extern "C" BGSSaveLoadGame* DAT_143223e18;
namespace {

__forceinline bool test_bit(unsigned v, int shift) {
    return ((unsigned char)(v >> shift) & 1) != 0;
}
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

// Takes the model away, unless another thread is busy with the reference right now.
__forceinline void RemoveModel(TESObjectREFR* reference) {
    volatile long* const owner = (volatile long*)&reference->referenceLock.owningThread;
    volatile long* const count = (volatile long*)&reference->referenceLock.lockCount;
    const long thread = (long)GetCurrentThreadId();
    _mm_lfence();
    if (*owner == thread) {
        _InterlockedIncrement(count);
    } else {
        if (_InterlockedCompareExchange(count, 1, 0) != 0) return;
        *owner = thread;
        _mm_sfence();
    }
    typedef void (*Set3D)(TESObjectREFR*, NiAVObject*, bool);
    ((void (*)(TESObjectREFR*, NiAVObject*, bool))(*(const TESObjectREFR_vtbl**)reference)->Set3D)(reference, nullptr, false);  // class: GUESS (confidence: medium) (read, not recorded)
    _mm_lfence();
    if (*owner != (long)GetCurrentThreadId()) return;
    if (*count == 1) {
        *owner = 0;
        _mm_mfence();
        _InterlockedCompareExchange(count, 0, 1);
    } else {
        _InterlockedDecrement(count);
    }
}

__forceinline void RemoveActor(Actor* actor) {
    const unsigned kUnique = 1 << 5;  // src: COMMONLIB (ACTOR_BASE_DATA::Flag)
    actor->StopCombat();
    ProcessLists_pInstance->RemoveActorFromTempChangeList(actor);
    const TESActorBase* const base = (const TESActorBase*)Actor_GetActorBase((char*)actor);
    if (*(const unsigned*)&base->actorData.actorBaseFlags & kUnique) actor->RemoveFromHandleTable();
}

__forceinline bool IsInUseBySomebody(TESObjectREFR* reference) {
    unsigned* const lock = (unsigned*)&reference->extraList._lock;
    BSReadWriteLock_LockForRead(lock);
    const bool result = BaseExtraList_HasExtra((BaseExtraList*)&reference->extraList, ExtraDataType::kInteraction);
    BSReadWriteLock_UnlockForRead(lock);
    return result;
}

// Handles to the reference are no good from now on. Its place in the table goes to the end of the list of free places: each names the next one,
// the last one names itself.
__forceinline void InvalidateHandle(const unsigned* handle) {
    refhandle::TableEntry* const table = (refhandle::TableEntry*)BSPointerHandleManager_5_HandleEntries;
    const unsigned kOwnCount = (1u << 10) - 1;
    const unsigned kNone = 0xFFFFFFFF;
    BSReadWriteLock_LockForWrite((volatile unsigned long*)BSPointerHandleManager_5_HandleManagerLock);
    const unsigned index = *handle & refhandle::kIndexMask;
    refhandle::TableEntry& entry = table[index];
    if (entry.state & refhandle::kInUse && (entry.state & refhandle::kAgeMask) == (*handle & refhandle::kAgeMask)) {
        entry.state &= ~refhandle::kInUse;
        *(volatile unsigned*)&entry.object->_refCount &= kOwnCount;
        if (BSHandleRefObject* const object = entry.object) {
            entry.object = nullptr;
            refs::Release(object);
        }
        if (g_BSPointerHandleManager_GetHandle_int_2 == kNone)
            g_BSPointerHandleManager_GetHandle_int = index;
        else
            table[g_BSPointerHandleManager_GetHandle_int_2].state = table[g_BSPointerHandleManager_GetHandle_int_2].state & ~refhandle::kIndexMask | index;
        entry.state = entry.state & ~refhandle::kIndexMask | index;
        g_BSPointerHandleManager_GetHandle_int_2 = index;
    }
    BSReadWriteLock_UnlockForWrite(BSPointerHandleManager_5_HandleManagerLock);
}

__forceinline void TellScripts(unsigned formID) {
    InitStaticOnce(&BookMenu_InitBook_guard, [] {
        ScriptEventSourceHolder_ctor((Table*)g_ScriptEventSourceHolder);
        crt_atexit(AtExit_EventSourceHolder);
    });
    BSTEventSource_Dispatch_fae10(g_GarbageCollector_Add_4dab0_data, &formID);  // a TESFormDeleteEvent
}

// Something may still use the reference: the collector deletes it when that is over. Not when a saved game is about to be loaded: all goes then.
__forceinline void DeleteLater(GarbageCollector* collector, TESObjectREFR* reference) {
    const unsigned kLoading = 1 << 1;  // BGSSaveLoadGame::globalFlags; src: GUESS (medium)
    const bool isGameThread = ((const ModuleTlsBlock*)((char**)__readgsqword(0x58))[(unsigned)_tls_index])->collectGarbage != 0;  // src: GUESS (low)
    if (!isGameThread || pSaveLoadGame && pSaveLoadGame->globalFlags & kLoading) return;
    unsigned handle;
    const unsigned* const made = reference->GetHandle(&handle);
    clib::BSTArray<unsigned>* const list = (clib::BSTArray<unsigned>*)((Struct_14064dab0_DeleteLater_garbageCollection*)collector->garbageCollection)->unk38;
    IAllocatorFunctor allocator(vtbl_1417e16e8, list);
    const unsigned index = BSTArrayBase_AddUninitialized(&list->size, &allocator, list->capacity, sizeof(unsigned));
    list->items[index] = *made;
}

}  // namespace

// sub_14064dab0  name: GarbageCollector::Add  // src: COMMONLIB (CommonLibSSE-po3)
// A reference is no longer wanted: takes it out of the world at once (model, combat, cell, handle, form ID); it is deleted later.
// locals: src: GUESS (confidence: high) (named from their use)
void GarbageCollector::Add(TESObjectREFR* reference /* src: GUESS (high) */, bool removeFromCell /* src: GUESS (high) */) {
    SKD_FN(14064dab0);
    MemoryTag tag(0x59);
    refhandle::ReferencePointer hold;
    hold.Set(reference);
    if (!reference || !reference->formID) return;

    if (TESObjectREFR_IsProceduralWater((void**)reference) && reference->parentCell) reference->parentCell->RemoveAutoWaterFromWaterCollisionManager();
    ((TESObjectREFR*)reference)->RemoveParentsFromPersistentChildren();
    reference->SetDelete(true);
    const unsigned char kModelRequested = 1;  // src: GUESS (medium)
    if (reference->Get3D2())
        RemoveModel(reference);
    else if (*(const unsigned char*)&reference->modelState == kModelRequested)
        ModelLoader_CancelReference(ModelLoader_pInstance, (char*)reference);
    if (reference->formType == FormType::kActorCharacter) RemoveActor((Actor*)reference);
    BaseExtraList_RemoveExtraByType_0x15((char*)&reference->extraList);
    sub_1402df5b0((char*)reference);
    if (IsInUseBySomebody(reference)) RefrInteraction_ClearInteraction((char*)reference);
    if (TESObjectCELL* const cell = reference->parentCell) {
        if (removeFromCell) cell->RemoveReference(reference);
        reference->SetParentCell(nullptr);
    }
    reference->RemoveFromDataStructures(false);

    unsigned handle;
    const unsigned* const made = reference->GetHandle(&handle);
    if (*made) InvalidateHandle(made);
    const unsigned kTemporary = 1 << 14;  // src: COMMONLIB (TESForm::RecordFlags)
    const unsigned char kWantsDelete = 1 << 0;  // src: COMMONLIB (TESForm::InGameFormFlag)
    if (!(reference->formFlags & kTemporary) && *(const unsigned char*)&reference->inGameFormFlags & kWantsDelete) TellScripts(reference->formID);
    reference->SetFormID(0, true);
    BSRecursiveLock_Lock((unsigned*)this->garbageCollection, 0);
    DeleteLater(this, reference);
    ReleaseRecursiveOwnerLock((unsigned*)this->garbageCollection);
}
