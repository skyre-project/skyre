// name: TESDataHandler::ClearData  // src: LE_MAP (?ClearData@TESDataHandler@@QAE_NXZ, matched by its result type and what it does: deletes all loaded forms and cells, resets the globals that point to them and forgets the plugin lists; sets clearingData meanwhile)
// Unloads all game data: every form and cell the loaded plugins brought in, what the rest of the engine keeps about them,
// and the lists of the plugins themselves. Afterwards the manager is ready to load another set of plugins.
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/TESQuest.h"
#include "types/TESRegionList.h"
#include "types/BGSDefaultObjectManager.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/Main.h"
#include "types/PlayerCharacter.h"
#include "types/Sky.h"
#include "types/SkyrimVM.h"
#include "types/TES.h"
#include "types/TESDataHandler.h"
#include "types/TESObjectCELL.h"
#include "scrap_event_source_helpers.h"
#include "global_names.h"  // global names
using namespace h11;

extern "C" void sub_141489580(void* objectBindPolicy);
extern "C" void TESDataHandler_CleanUpBadForms(TESDataHandler* manager);  // 1401b6850: deletes what is waiting for it
extern "C" void sub_1401c92b0(void* node, void* deleteItem, void* context);  // BSSimpleList<NiPointer>::RemoveAll
extern "C" void GarbageCollector_ClearAll(void* garbageCollector, bool);  // 14064eb80: GarbageCollector::ClearAll
extern "C" void PlayerCharacter_RemovePlayerMapMarker(PlayerCharacter* player);  // 14074cd90
extern "C" void TESNPC_FreeDefaultNPC();  // 1403c8bd0: deletes the object at 1431e0458
extern "C" void BGSTextureSet_ClearNullTextureSet();  // 14032dd50: forgets the null texture set
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_func();  // 1401c8530: BGSDefaultObjectManager::GetSingleton
extern "C" void sub_14031bab0(BGSDefaultObjectManager* defaultObjects);  // forgets all default objects
extern "C" void crt_NiFree(void* block);  // 140eaca30: NiTArray storage: free
extern "C" void BSTArrayHeapAllocator_Deallocate(void* array);  // 140ce0ed0: BSTArrayHeapAllocator::Deallocate
extern "C" void sub_1407f85d0(void* manager);
extern "C" void HandleTable_ReleaseHandle(unsigned* handle);  // 1401c7bb0: releases a reference handle
extern "C" void BGSCreatedObjectManager_dtor(void* object);  // 14063e5f0: destroys its members
extern "C" void BGSCreatedObjectManager_ClearAllData(void* object);  // 14063e6b0: empties its tables
extern "C" void Sky_ResetWeather(Sky* sky);  // 1404154c0: Sky::ResetWeather
extern "C" void NavMeshObstacleManager_ClearAllObstacles(void* object);  // 1404c9450
extern "C" void TES_SetNavMeshInfoMap(TES* world, void* navMeshInfoMap);  // 1401a9350: replaces it
extern "C" void TESIdleManager_DestroyRootIdleArrays(void* idleForms);  // 1403b88c0: TESIdleForm::ClearChildIdles
extern "C" void TESIdleManager_DestroyRootIdleArrayForms(void* idleForms);  // 1403b8b50: TESIdleForm::ClearAnimationRecords
extern "C" void BGSCameraPathManager_DestroyRootPathArrayForms(void* cameraPathManager);  // 1403181f0
extern "C" void EffectSettingCollection_DestroyEffectSettings();  // 14014d460
extern "C" void ActorValue_FreeActorValues(void* actorValues);  // 140445370: deletes the actor value forms
extern "C" void BGSStoryManager_ClearData(void* storyManager);  // 140534d30
extern "C" void sub_14027a6b0();
extern "C" void BSTArrayBase_ctor(void* arraySize);  // 140ce0970: BSTArray size: construct
extern "C" void BSCRC32_CRC_4Bytes(unsigned* hash, unsigned key);  // 140ce2570: CRC-32 of the key
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arraySize, void* allocator, unsigned capacity, unsigned itemSize);  // 140ce0a20: BSTArrayBase::AddUninitialized
extern "C" void BSScrapArrayAllocator_Deallocate(void* array);  // 140ce11f0: BSScrapArrayAllocator::Deallocate
extern "C" void TESFile_RemoveFromOwnedIDMap(TESFile* file);  // 1401d0240: TESFile::RemoveFromOwnedIDMap
extern "C" void sub_1401cc6f0(TESFile* file);  // marks the plugin as not loaded
extern "C" void sub_1401ce580(TESFile* file, bool active);  // sets or clears the active flag
extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" unsigned DAT_14209a57c;  // a hash table's capacity,
extern "C" unsigned DAT_14209a580;  //   free slots,
extern "C" unsigned DAT_14209a584;  //   last free slot,
extern "C" char* DAT_14209a598;  //   and entries
extern "C" unsigned char DAT_1420b64a0;
extern "C" void* DAT_14219dec8;  // the actor value list
extern "C" void* DAT_14219e588;
extern "C" void* DAT_14219e5d0;  // the garbage collector
extern "C" void* DAT_1421a05a8;
extern "C" void* DAT_1421a05f0;  // the idle forms
extern "C" void* DAT_1421a36d0;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void* DAT_1421a36f0;  // PlayerRegionState
extern "C" void* DAT_1421a3700;  // the story manager
extern "C" clib::BSTScatterTable* DAT_1421a3808;  // all forms by form ID
extern "C" TES* DAT_1432303b8;
extern "C" Main* DAT_143230530;
extern "C" unsigned DAT_143230774;  // the player's handle
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431df558;  // the camera path manager
extern "C" int DAT_14332dedc;  // above zero while forms are taken out of the form table

// Globals that point to a form.
extern "C" void* DAT_1431a5728;
extern "C" void* DAT_1431df238;  // DoorMarker
extern "C" void* DAT_1431df240;  // MultiBoundMarker
extern "C" void* DAT_1431df248;  // PlaneMarker
extern "C" void* DAT_1431df250;  // RoomMarker
extern "C" void* DAT_1431df258;  // PortalMarker
extern "C" void* DAT_1431df260;  // CollisionMarker
extern "C" void* DAT_1431df268;  // XMarker
extern "C" void* DAT_1431df270;  // XMarkerHeading
extern "C" void* DAT_1431df280;  // MapMarker
extern "C" void* DAT_1431df288;  // TravelMarker
extern "C" void* DAT_1431df290;  // NorthMarker
extern "C" void* DAT_1431df298;  // PrisonMarker
extern "C" void* DAT_1431df2a0;  // TempleMarker
extern "C" void* DAT_1431df2a8;  // DivineMarker
extern "C" void* DAT_1431df2b0;  // BobbyPin
extern "C" void* DAT_1431df2b8;  // HorseMarker
extern "C" void* DAT_1431df2e8;  // WaterCurrentMarker
extern "C" void* DAT_1431df2f0;  // CellWaterCurrentMarker
extern "C" void* DAT_1431df450;  // DefaultWater
extern "C" void* DAT_1431df608;

namespace {

enum AllocationTag { kTagWorld = 0x59,
                     kTagForms = 0x65,
                     kTagScripts = 0x14 };

enum FormType {
    kGameSetting = 0x03,
    kMagicEffect = 0x12,
    kRegion = 0x3A,
    kWorldSpace = 0x47,
    kActorValueInfo = 0x5F,
    kDefaultObject = 0x6B,
    kFormTypeCount = 0x8A,
};

const unsigned kFirstFreeFormID = 0x800;

// Calls the object's deleting destructor.
__forceinline void Delete(void* object) {
    ((PolymorphicObject*)object)->DeletingDtor(1);
}

// Drops a reference to a NiRefObject.
__forceinline void Release(NiRefObject* object) {
    if (object && _InterlockedExchangeAdd((volatile long*)&object->_refCount, -1) == 1)
        ((void (*)(void*))(*(const NiRefObject_vtbl**)object)->DeleteThis)(object);  // class: GUESS (confidence: high) (read, not recorded)
}

__forceinline void StopScripts() {
    AutoMemContext tag(MC_VM_SYSTEM);
    BSScript__IVirtualMachine* machine = GameVM_pInstance->impl;  // src: GUESS (high)
    volatile long* references = (volatile long*)&machine->_refCount;
    if (machine)
        _InterlockedExchangeAdd(references, 1);
    sub_141489580(machine->GetObjectBindPolicy1());
    if (_InterlockedExchangeAdd(references, -1) == 1)
        Delete(machine);
}

__forceinline void ClearImageSpaceModifiers(TES* world) {
    typedef clib::BSSimpleList<ImageSpaceModifierInstance*> List;
    List& list = world->activeImageSpaceModifiers;
    while (List* node = list.next) {
        List* rest = node->next;  // src: GUESS (high)
        node->next = nullptr;
        sub_1401c92b0(node, nullptr, nullptr);
        Release((NiRefObject*)node->item);
        operator_delete_sized(node, sizeof(*node));  // operator delete
        list.next = rest;
    }
    if (ImageSpaceModifierInstance* first = list.item) {
        list.item = nullptr;
        Release((NiRefObject*)first);
    }
}

__forceinline void ResetWorld() {
    AutoMemContext tag(MC_GAME_SYSTEM);
    g_tes->ClearAllCells(0, 0);
    g_tes->worldSpace = nullptr;
    ClearImageSpaceModifiers(g_tes);
}

__forceinline void DeleteInteriorCells(clib::NiTArray<TESObjectCELL*>& cells) {
    const unsigned short count = cells.freeIdx;
    for (long long i = 0; i < count; ++i) {
        if (cells.data[i])
            Delete(cells.data[i]);
    }
    if (cells.capacity == 0)
        return;
    if (cells.freeIdx != 0) {
        for (unsigned short i = 0; i < cells.freeIdx; ++i) {
            if (cells.data[i]) {
                cells.data[i] = nullptr;
                --cells.size;
            }
        }
        cells.freeIdx = 0;
    }
    void* storage = cells.data;  // src: GUESS (high)
    cells.capacity = 0;
    cells.data = nullptr;
    crt_NiFree(storage);
}

template <class T>
__forceinline void DeleteItems(clib::BSTArray<T*>& array) {
    for (T **item = array.items, **end = item + array.size; item != end; ++item) {
        if (*item)
            Delete(*item);
    }
}

template <class T>
__forceinline void FreeStorage(clib::BSTArray<T*>& array) {
    if (array.items) {
        BSTArrayHeapAllocator_Deallocate(&array);
        array.size = 0;
    }
}

__forceinline void ReleasePlayer() {
    unsigned handle = hPlayer;
    HandleTable_ReleaseHandle(&handle);
    if (PlayerCharacter* player = g_pPlayer) {
        g_pPlayer = nullptr;
        HRefSub* counted = (HRefSub*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)player);  // src: GUESS (high)
        refs::Release((BSHandleRefObject*)counted);
    }
}

// Empties a hash table without freeing its storage.
__forceinline void ClearHashTable() {
    const unsigned kEntrySize = 0x18;  // src: GUESS (high)
    const unsigned kNextOffset = 0x10;  // src: GUESS (high)
    char* entry = g_BGSRelationship_ptr_2;  // src: GUESS (high)
    if (!entry) {
        g_BGSRelationship_int = 0;
    } else {
        for (unsigned left = g_BGSRelationship_int; left != 0; --left, entry += kEntrySize)
            *(void**)(entry + kNextOffset) = nullptr;
    }
    g_TESDataHandler_ClearData_int = g_BGSRelationship_int;
    g_TESDataHandler_ClearData_int_2 = g_BGSRelationship_int;
}

__forceinline bool IsDeletedElsewhere(unsigned formType) {
    return formType == kGameSetting || formType == kMagicEffect || formType == kRegion || formType == kActorValueInfo;
}

__forceinline void DeleteForms(TESDataHandler* manager) {
    for (int type = kFormTypeCount - 1; type >= 0; --type) {
        clib::BSTArray<TESForm*>& forms = manager->formArrays[type];
        if (forms.size == 0)
            continue;
        if (!IsDeletedElsewhere(type))
            DeleteItems(forms);
        FreeStorage(forms);
    }
}

// One slot of the form table. A slot without a next entry is free; a chain ends at the table's sentinel.
struct FormEntry {
    unsigned formID;                    // 00
    TESForm* form;                      // 08
    FormEntry* next;                    // 10
};
static_assert(sizeof(FormEntry) == 0x18, "FormEntry layout");

__forceinline FormEntry* SkipFreeSlots(FormEntry* entry, const FormEntry* end) {
    while (entry < end && !entry->next)
        ++entry;
    return entry;
}

// Takes the entry out of the table and returns the one to look at next.
__forceinline FormEntry* Erase(clib::BSTScatterTable* table, FormEntry* entry, const FormEntry* end) {
    if (FormEntry* freed = entry->next) {
        if (freed == table->sentinel) {
            // Last of its chain: the entry before it, if any, becomes the last.
            unsigned hash;
            BSCRC32_CRC_4Bytes(&hash, entry->formID);
            FormEntry* previous = (FormEntry*)table->entries + (hash & (table->capacity - 1));
            if (previous != entry) {
                while (previous->next != entry)
                    previous = previous->next;
                previous->next = (FormEntry*)table->sentinel;
            }
            freed = entry;
            ++entry;
        } else {
            // Pull the next entry of the chain forward. It still has to be looked at, unless it was passed already.
            *entry = *freed;
            if (freed < entry)
                ++entry;
        }
        freed->next = nullptr;
        ++table->free;
    }
    return SkipFreeSlots(entry, end);
}

struct AllocatorFunctor {
    void* vtbl;
    void* array;
};

// A list in the thread's scrap memory.
struct FormList {
    clib::BSScrapArray<TESForm*> array;

    __forceinline FormList() {
        array.allocator = nullptr;
        array.items = nullptr;
        array.capacity = 0;
        BSTArrayBase_ctor(&array.size);
    }
    __forceinline ~FormList() {
        if (array.items) {
            BSScrapArrayAllocator_Deallocate(&array);
            array.size = 0;
        }
    }
    __forceinline void Add(TESForm* form) {
        AllocatorFunctor allocator = {vtbl_1417efb40, &array};
        const unsigned index = BSTArrayBase_AddUninitialized(&array.size, &allocator, array.capacity, sizeof(TESForm*));
        allocator.vtbl = vtbl_1417e1408;
        if (index != 0xFFFFFFFF)
            array.items[index] = form;
    }
};

__forceinline void AddToCounter(volatile long* counter, long amount) {
    _InterlockedExchangeAdd(counter, amount);
    if (*counter < 0)
        *counter = 0;
}

// Empties the form table. The forms that outlive the data lose their ID and their list of plugins.
__forceinline void ClearFormTable() {
    if (!TESForm_pAllForms)
        return;
    AddToCounter((volatile long*)&g_TESDataHandler_CompileFiles_int, 1);
    {
        FormList survivors;  // src: GUESS (high)
        FormEntry* entry = (FormEntry*)TESForm_pAllForms->entries;
        const FormEntry* end = entry ? entry + TESForm_pAllForms->capacity : nullptr;
        entry = SkipFreeSlots(entry, end);
        while (entry != end) {
            TESForm* form = entry->form;
            if (!form) {
                entry = SkipFreeSlots(entry + 1, end);
                continue;
            }
            entry = Erase(TESForm_pAllForms, entry, end);
            if (form->formType == kGameSetting || form->formType == kDefaultObject)
                survivors.Add(form);
        }
        for (unsigned i = 0; i < survivors.array.size; ++i) {
            TESForm* form = survivors.array.items[i];
            form->sourceFiles.array = nullptr;
            form->SetFormID(0, true);
        }
        AddToCounter((volatile long*)&g_TESDataHandler_CompileFiles_int, -1);
    }
}

__forceinline void UnloadPlugins(const clib::BSTArray<TESFile*>& files) {
    for (TESFile **file = files.items, **end = file + files.size; file != end; ++file) {
        if (*file) {
            TESFile_RemoveFromOwnedIDMap(*file);
            sub_1401cc6f0(*file);
        }
    }
}

}  // namespace

extern "C" bool sub_1401bf060(TESDataHandler* self) {
    AutoMemContext tag(MC_GAME_FORMS);
    self->clearingData = true;
    StopScripts();
    const unsigned char oldFlag = g_TESDataHandler_ClearData_flag;  // src: GUESS (high)
    g_TESDataHandler_ClearData_flag = 0;
    TESDataHandler_CleanUpBadForms(self);
    ResetWorld();
    GarbageCollector_ClearAll(g_pGarbageCollector, false);
    PlayerCharacter_RemovePlayerMapMarker(g_pPlayer);
    TESQuest::DestroyAliasTestCharacter();
    TESQuest::ClearConditionalAliasStateData();
    TESNPC_FreeDefaultNPC();
    BGSTextureSet_ClearNullTextureSet();
    sub_14031bab0(BGSDefaultObjectManager_func());
    BGSEncounterZone_pNoZone = nullptr;
    pDefaultWater = nullptr;

    DeleteInteriorCells(self->interiorCells);
    DeleteItems(self->formArrays[kWorldSpace]);
    FreeStorage(self->formArrays[kWorldSpace]);
    if (Projectile_Manager_pInstance)
        sub_1407f85d0(Projectile_Manager_pInstance);
    GarbageCollector_ClearAll(g_pGarbageCollector, false);
    if (PlayerRegionState_pInstance) {
        ((PolymorphicObject*)PlayerRegionState_pInstance)->DeletingDtor(0);  // destroys it without freeing it
        PlayerRegionState_pInstance = nullptr;
    }
    ReleasePlayer();
    if (appMain->fullReset) {
        ClearHashTable();
        BGSCreatedObjectManager_ClearAllData(BGSCreatedObjectManager_pInstance);
    } else if (BGSCreatedObjectManager_pInstance) {
        BGSCreatedObjectManager_dtor(BGSCreatedObjectManager_pInstance);
        BGSCreatedObjectManager_pInstance = nullptr;
    }
    for (unsigned short i = 0; i < self->addonNodes.freeIdx; ++i)
        self->addonNodes.data[i] = nullptr;
    self->addonNodes.freeIdx = 0;
    self->addonNodes.size = 0;

    Sky_ResetWeather(Sky::GetInstance());
    self->regionList->Clear();
    if (NavMeshObstacleManager_pInstance)
        NavMeshObstacleManager_ClearAllObstacles(NavMeshObstacleManager_pInstance);
    if (g_tes->GetNavMeshInfoMap())
        TES_SetNavMeshInfoMap(g_tes, nullptr);
    if (appMain && appMain->reloadContent)
        TESIdleManager_DestroyRootIdleArrayForms(TESIdleManager_pInstance);
    else
        TESIdleManager_DestroyRootIdleArrays(TESIdleManager_pInstance);
    BGSCameraPathManager_DestroyRootPathArrayForms(pCameraPathManager);
    EffectSettingCollection_DestroyEffectSettings();
    ActorValue_FreeActorValues(g_ActorValueList_ctor_pTable);
    BGSStoryManager_ClearData(BGSStoryEventManager_pInstance);
    sub_14027a6b0();
    DeleteForms(self);
    ClearFormTable();

    UnloadPlugins(self->compiledFileCollection.files);
    UnloadPlugins(self->compiledFileCollection.smallFiles);
    FreeStorage(self->compiledFileCollection.files);
    FreeStorage(self->compiledFileCollection.smallFiles);
    if (!self->saveLoadGame && self->activeFile) {
        sub_1401ce580(self->activeFile, false);
        self->activeFile = nullptr;
        self->nextID = kFirstFreeFormID;
    }

    BGSImpactDataSet_pDefaultImpactDataSet = nullptr;
    pDoorMarker = nullptr;
    pMapMarker = nullptr;
    pBoundMarker = nullptr;
    pPlaneMarker = nullptr;
    pRoomMarker = nullptr;
    pPortalMarker = nullptr;
    pCollisionMarker = nullptr;
    pXMarker = nullptr;
    pXMarkerHeading = nullptr;
    pTravelMarker = nullptr;
    pNorthMarker = nullptr;
    pJailMarker = nullptr;
    pTempleMarker = nullptr;
    pHolyMarker = nullptr;
    pLockpick = nullptr;
    g_pTESObjectSTAT_2 = nullptr;
    pWaterCurrentMarker = nullptr;
    pCellWaterCurrentMarker = nullptr;
    g_TESDataHandler_ClearData_flag = oldFlag;
    self->clearingData = false;
    return true;
}
