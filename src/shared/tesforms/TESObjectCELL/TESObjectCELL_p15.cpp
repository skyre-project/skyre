// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
#include "types/TESWorldSpace.h"
#include "types/ShadowSceneNode.h"
#include <intrin.h>
#include <stdint.h>
#include "bs_spin_lock.h"
#include "game_memory.h"
#include "ref_handle.h"
#include "tls_block.h"
#include "types/Actor.h"
#include "types/BGSSaveLoadGame.h"
#include "types/PlayerCharacter.h"
#include "types/ProcessLists.h"
#include "types/TES.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
#include "types/LOADED_CELL_DATA.h"

struct ShadowSceneNode;

extern "C" unsigned int _tls_index;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned int* handle, TESObjectREFR** reference);  // 14017ebe0
extern "C" bool TESObjectCELL_GetPersistentCell(TESObjectCELL* cell);  // 1402bb140: holds the persistent references of a world
extern "C" void TESObjectCELL_Lock(TESObjectCELL* cell);  // 1402cbed0: locks the cell's references
extern "C" void BSRecursiveLock_Unlock_cbef0(TESObjectCELL* cell);  // 1402cbef0: and unlocks them
extern "C" bool BSTScatterTable_Insert_dc2d0(clib::BSTScatterTableBody* table, TESObjectREFR** key, TESObjectREFR** reference, void* result);  // 1402dc2d0
extern "C" void BSTSmartPointer_TESObjectREFR_assign(TESForm** pointer, TESObjectREFR* reference);  // 14017be10: assigns a smart pointer
extern "C" void BSTArray_NiPointer_TESObjectREFR_BSTArrayHeapAllocator_Add(clib::BSTArray<TESObjectREFR*>* list, TESObjectREFR* reference);  // 1402db7c0
extern "C" void ExtraDataList_SetPersistentCell(clib::ExtraDataList* extraList, TESObjectCELL* cell);  // 140161ed0: remembers the persistent cell
extern "C" void BSRecursiveLock_Lock(clib::BSSpinLock* lock, const char* name);  // 1401b4d80
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" bool PlayerCharacter_IsSleepingorResting(PlayerCharacter* player);  // 140741350: is asleep or waits
extern "C" void BGSLoadedReferenceCollection_AddReference(void* loadedReferences, TESObjectREFR* reference);  // 140296650: adds it to the lists by type
extern "C" bool TESObjectREFR_IsActivatingChildren(TESObjectREFR* reference);  // 140302bc0
extern "C" bool ExtraDataList_HasExtra(clib::ExtraDataList* extraList, int type);  // 1402410c0: has extra data of the type
extern "C" void BSTArray_int_PushBackUnique(void* array, const unsigned int* handle);  // 1402db830: adds it if it is not in there yet
extern "C" bool TES_IsCellLoaded(TES* tes, TESObjectCELL* cell, bool unk3);  // 1401a2200: the cell is loaded or being loaded
extern "C" void* GetQueuedAttachMap();  // 1402dcbf0: the map of objects waiting to be attached
extern "C" void BSTHashMap_Remove_dcfd0(void* map, NiAVObject* object);  // 1402dcfd0: removes the object
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0: TaskQueueInterface::ShouldUseTaskQueue
extern "C" void TaskQueueInterface_QueueSet3DNull(void* taskQueue, TESObjectREFR* actor);  // 140668a50: lets the main thread drop its 3D
extern "C" void TESObjectCELL_AttachReference3D(TESObjectCELL* cell, TESObjectREFR* reference, bool unk3);  // 1402d77d0: AttachReference3D
extern "C" void ModelLoader_QueueReference(void* modelQueue, TESObjectREFR* reference, unsigned int priority, bool unk4);  // 140195c90
extern "C" void ProcessLists_AddActorToTempChangeList(ProcessLists* lists, Actor* actor);  // 1407812e0: his 3D needs an update

extern "C" void* DAT_1431df240;  // two markers whose references a cell also keeps in `objectList`
extern "C" void* DAT_1431df250;
extern "C" clib::BSSpinLock DAT_1431df218;  // held while a reference moves from one cell to another
extern "C" PlayerCharacter* DAT_143230778;
extern "C" PlayerCharacter* DAT_1431df300;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" void* DAT_1431a5730;  // the references around the player, by type
extern "C" TES* DAT_1432303b8;
extern "C" void* DAT_143242650;  // the task queue
extern "C" void* DAT_14219e5e8;  // the model queue
extern "C" ProcessLists* DAT_14219e570;

namespace {

struct HandleNode {
    unsigned int handle;
    HandleNode* next;
};

}  // namespace

extern "C" HandleNode DAT_1431df118;  // handles of outdoor references that water reflects
extern "C" volatile long DAT_1431df128;  // 1 while a thread adds to the list

namespace {

__forceinline const ModuleTlsBlock* ModuleTls() {
    return static_cast<const ModuleTlsBlock*>(((void**)__readgsqword(0x58))[_tls_index]);
}

const unsigned int kAllocationTag = 0x6A;
const unsigned int kDeleted = 0x20;  // TESForm::formFlags
const unsigned int kDisabled = 0x800;
const unsigned int kReflectedByWater = 0x10000000;
const unsigned int kCellUnk2000 = 0x2000;  // TESForm::formFlags of a cell
const uint8_t kInterior = 1;  // cellFlags
const uint8_t kAttaching = 6;  // cellState
const uint8_t kAttached = 7;
const int kExtraRefrPath = 0xA1;

__forceinline Actor* AsActor(TESObjectREFR* reference) {
    return reference->formType == 0x3E ? static_cast<Actor*>(reference) : nullptr;
}

__forceinline bool IsInterior(const TESObjectCELL* cell) {
    return (reinterpret_cast<const uint8_t&>(cell->cellFlags) & kInterior) != 0;
}

// Two arrays of handles in LOADED_CELL_DATA.
__forceinline void* PathReferences(TESObjectCELL* cell) { return (char*)&cell->loadedData->movingRefs; }
__forceinline void* LoadedActors(TESObjectCELL* cell) { return (char*)&cell->loadedData->skyActors; }

__forceinline void AddToTable(TESObjectCELL* cell, TESObjectREFR* reference) {
    {
        refhandle::ReferencePointer pointer;
        pointer.Set(reference);
        char result[16];
        BSTScatterTable_Insert_dc2d0(reinterpret_cast<clib::BSTScatterTableBody*>(&cell->references.pad08), &pointer.object, &pointer.object, result);
    }
    const bool isOnlyOne = cell->references.capacity - cell->references.free == 1;
    if (isOnlyOne)
        BSTSmartPointer_TESObjectREFR_assign(&cell->firstReference, reference);
    const void* base = reference->data.objectReference;
    if (base == pBoundMarker || base == pRoomMarker)
        BSTArray_NiPointer_TESObjectREFR_BSTArrayHeapAllocator_Add(&cell->objectList, reference);
}

__forceinline void AddPersistent(TESObjectCELL* cell, TESObjectREFR* reference) {
    TESObjectCELL_Lock(cell);
    AddToTable(cell, reference);
    BSRecursiveLock_Unlock_cbef0(cell);
    ExtraDataList_SetPersistentCell(&reference->extraList, cell);
    if (!IsInterior(cell) && cell->worldSpace)
        cell->worldSpace->AddToPersistentRefData(reference);
    if (!ModuleTls()->constructingObject)
        cell->SetAltered(true);
}

__forceinline void MoveFromOldCell(TESObjectCELL* cell, TESObjectREFR* reference) {
    BSRecursiveLock_Lock(&g_TESObjectCELL_AddReference_d6f80_lock, nullptr);
    if (TESObjectCELL* oldCell = reference->parentCell) {
        oldCell->RemoveReference(reference);
        if (TESObjectCELL_Get3D(oldCell) && PlayerCharacter_IsSleepingorResting(g_pPlayer))
            g_pMainShadowSceneNode->ProcessQueuedLights(nullptr);
    }
    TESObjectCELL_Lock(cell);
    AddToTable(cell, reference);
    reference->SetParentCell(cell);
    BSRecursiveLock_Unlock_cbef0(cell);
    spinlock::Unlock(&g_TESObjectCELL_AddReference_d6f80_lock);
}

__forceinline void AddPathReference(TESObjectCELL* cell, unsigned int handle) {
    const game::AllocationTag tag(kAllocationTag);
    refhandle::ReferencePointer reference;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &reference.object);
    const unsigned int kLoading = 2;
    if (cell->loadedData && reference.object && (reference.object->Get3D2() || (pSaveLoadGame->globalFlags & kLoading)) &&
        ExtraDataList_HasExtra(&reference.object->extraList, kExtraRefrPath))
        BSTArray_int_PushBackUnique(PathReferences(cell), &handle);
}

__forceinline void AddToLoadedData(TESObjectCELL* cell, TESObjectREFR* reference, unsigned int handle) {
    if (!cell->loadedData)
        return;
    if (TESObjectREFR_IsActivatingChildren(reference)) {
        unsigned int copy = handle;
        cell->AddActivatingRef(&copy);
    }
    if (ExtraDataList_HasExtra(&reference->extraList, kExtraRefrPath))
        AddPathReference(cell, handle);
}

// An actor has left the loaded cells: his 3D goes away, here or on the main thread.
__forceinline void Drop3D(Actor* actor) {
    if (TaskQueueInterface_ShouldUseTaskQueue() && actor->Get3D2()) {
        TaskQueueInterface_QueueSet3DNull(TaskQueueInterface_pInstance, actor);
        return;
    }
    clib::BSSpinLock* lock = &actor->referenceLock;
    const uint32_t thread = GetCurrentThreadId();
    if (lock->owningThread == thread)
        _InterlockedIncrement(spinlock::Count(lock));
    else if (spinlock::TryTake(lock))
        lock->owningThread = thread;
    else
        return;  // somebody works on it
    const auto* vtable = *reinterpret_cast<const TESObjectREFR_vtbl* const*>(actor);
    ((void (*)(TESObjectREFR*, NiAVObject*, bool))(*(const TESObjectREFR_vtbl**)actor)->Set3D)(actor, nullptr, false);  // class: GUESS (confidence: low) (read, not recorded)
    spinlock::Unlock(lock);
}

// Puts the 3D into the scene. If there is none yet it is ordered; then false is returned.
__forceinline bool Attach3D(TESObjectCELL* cell, TESObjectREFR* reference, NiAVObject* object, bool unk3) {
    if (object) {
        TESObjectCELL_AttachReference3D(cell, reference, unk3);
        return true;
    }
    if (!reference->OnAddCellPerformQueueReference(cell))
        return true;
    Actor* actor = AsActor(reference);
    if (actor && (cell->formFlags & kCellUnk2000))
        return true;
    if (actor) {
        if (static_cast<uint8_t>(cell->cellState - kAttaching) <= kAttached - kAttaching)
            actor->MoveToHigh();
        else
            actor->MoveToMiddleHigh();
    }
    void* modelQueue = ModelLoader_pInstance;
    ModelLoader_QueueReference(modelQueue, reference, g_tes->GetCellPriority(cell, nullptr), false);
    return false;
}

__forceinline void Update3D(TESObjectCELL* cell, TESObjectREFR* reference, bool unk3) {
    NiAVObject* object = reference->Get3D2();
    if (TES_IsCellLoaded(g_tes, cell, false)) {
        if (Attach3D(cell, reference, object, unk3) && AsActor(reference) && reference != TESObjectREFR_pPlayerRefr)
            ProcessLists_AddActorToTempChangeList(ProcessLists_pInstance, AsActor(reference));
        return;
    }
    NiAVObject* waiting = reference->Get3D2();
    BSTHashMap_Remove_dcfd0(GetQueuedAttachMap(), waiting);
    Actor* actor = AsActor(reference);
    if (actor && !PlayerCharacter_IsSleepingorResting(g_pPlayer))
        Drop3D(actor);
}

__forceinline void AddLoadedActor(TESObjectCELL* cell, Actor* actor) {
    if (cell->loadedData && (cell->formFlags & kCellUnk2000)) {
        const game::AllocationTag tag(kAllocationTag);
        unsigned int handle;
        BSTArray_int_PushBackUnique(LoadedActors(cell), actor->GetHandle(&handle));
    }
    if (cell->GetLowestProcessMiddleLow())
        ProcessLists_AddActorToTempChangeList(ProcessLists_pInstance, actor);
}

// Does nothing if another thread is adding one.
__forceinline void AddToReflected(const TESObjectREFR* reference, unsigned int handle) {
    if (_InterlockedCompareExchange(&TESObjectCELL_AutoWaterListLock, 1, 0) != 0)
        return;
    if (reference->formFlags & kReflectedByWater) {
        const HandleNode* node = &BSSimpleList_TESObjectCELL_AutoWaterReflectList;
        while (node && node->handle != handle)
            node = node->next;
        if (!node && handle) {
            if (BSSimpleList_TESObjectCELL_AutoWaterReflectList.handle) {
                auto* second = static_cast<HandleNode*>(game::Allocate(sizeof(HandleNode)));
                second->handle = BSSimpleList_TESObjectCELL_AutoWaterReflectList.handle;
                second->next = BSSimpleList_TESObjectCELL_AutoWaterReflectList.next;
                BSSimpleList_TESObjectCELL_AutoWaterReflectList.next = second;
            }
            BSSimpleList_TESObjectCELL_AutoWaterReflectList.handle = handle;
        }
    }
    _InterlockedExchange(&TESObjectCELL_AutoWaterListLock, 0);
}

}  // namespace

// sub_1402d6f80  name: TESObjectCELL::AddReference  // src: LE_MAP (?AddReference@TESObjectCELL@@QAEXPAVTESObjectREFR@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Puts a reference into this cell: takes it out of the old one, adds it to the lists of this one and, if the cell is
// loaded, attaches its 3D or orders it to be loaded. An actor who leaves the loaded cells loses his 3D.
void TESObjectCELL::AddReference(TESObjectREFR* reference, unsigned char unk3) {
    SKD_FN(1402d6f80);
    const game::AllocationTag tag(kAllocationTag);
    if (!reference || !reference->data.objectReference)
        return;
    unsigned int handle;
    reference->GetHandle(&handle);
    if (TESObjectCELL_GetPersistentCell(this)) {
        AddPersistent(this, reference);
        return;
    }
    MoveFromOldCell(this, reference);
    if (this->cellState == kAttached)
        BGSLoadedReferenceCollection_AddReference(pLoadedReferenceCollection, reference);
    AddToLoadedData(this, reference, handle);
    if (!(reference->formFlags & kDisabled) && reference->Get3D2() && !AsActor(reference))
        reference->InitHavok();
    if (!ModuleTls()->constructingObject && !(reference->formFlags & (kDeleted | kDisabled)))
        Update3D(this, reference, unk3 != 0);

    refhandle::ReferencePointer actor;
    actor.Set(AsActor(reference));
    if (actor.object)
        AddLoadedActor(this, static_cast<Actor*>(actor.object));
    reference->AddLight(false);
    if (reference->parentCell && !IsInterior(reference->parentCell))
        AddToReflected(reference, handle);
}
