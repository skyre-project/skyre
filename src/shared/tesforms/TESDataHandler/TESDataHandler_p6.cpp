// TESDataHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESDataHandler.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with TESDataHandler.cpp.
#include <intrin.h>
#include <malloc.h>
#include <stddef.h>
#include <stdint.h>
#include "array_functor.h"
#include "polymorphic_object.h"
#include "game_memory.h"
#include "ref_release.h"
#include "types/Actor.h"
#include "types/BGSDefaultObjectManager.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/GameSettingCollection.h"
#include "types/NavMesh.h"
#include "types/NavMeshInfoMap.h"
#include "types/SkyrimVM.h"
#include "types/TES.h"
#include "types/TESDataHandler.h"
#include "types/TESFile.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectLAND.h"
#include "types/TESObjectREFR.h"
#include "types/TESQuest.h"
#include "types/TESTopic.h"
#include "types/TESTopicInfo.h"
#include "types/TESWorldSpace.h"
#include "types/_enums.h"
#include "global_names.h"  // global names
#include "tls_block.h"
#include "types/Main.h"
#include "types/TESForm.h"
extern "C" __declspec(thread) unsigned char tls_hotLoading;
extern "C" __declspec(thread) unsigned char tls_constructingObject;
extern "C" __declspec(thread) unsigned char tls_promoteReferences;
extern "C" __declspec(thread) unsigned char tls_threadSpecificFlags;
extern "C" const unsigned DAT_14219e55c;
extern "C" void* DAT_14219e570;
extern "C" TESObjectCELL* DAT_1421a3670;
extern "C" TESWorldSpace* DAT_1421a3678;
extern "C" TESTopicInfo* DAT_1421a3680;
extern "C" TESTopic* DAT_1431e0a00;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_1431ecc68[];
extern "C" TES* DAT_1432303b8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" char vtbl_1417e16e8[];
extern "C" void* RTDynamicCast_a97da(void* object, long offset, void* from, void* to, int isReference);  // 1415a97da
extern "C" void* MemoryManager_Allocate_0b9f0(size_t size);  // 14010b9f0
extern "C" void* MemoryManager_AutoScrapBuffer_ctor(void** buffer, size_t size, uint64_t alignment);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void** buffer);  // 140cddfd0
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void* BSTArrayHeapAllocator_ctor(void* array);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* arraySize);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, BSTArrayAllocatorFunctorImage* allocator, unsigned capacity, unsigned itemSize);  // 140ce0a20
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* size, BSTArrayAllocatorFunctorImage* allocator, void* items, unsigned capacity, unsigned index,
                                                 int itemSize);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned id);  // 1401e5860
extern "C" char TESForm_IsDefaultForm_e6600(unsigned id);  // 1401e6600
extern "C" void TESForm_SetInitialized(TESForm* form, char set);  // 1401e60b0
extern "C" void TESForm_SetMaster(TESForm* form, char set);  // 1401e6050
extern "C" void TESForm_SetInGameFormFlags(TESForm* form, unsigned short flags, bool set);  // 1401e6b60
extern "C" TESForm* TESDataHandler_CreateFormOfType(unsigned char type);  // 1401c20f0
extern "C" char TESFile_GetMaster(TESFile* file);  // 1401ce3e0
extern "C" char TESFile_GetActive(TESFile* file);  // 1401ce5b0
extern "C" TESFile* TESFile_GetIndexFile(TESFile* file, unsigned index);  // 1401cbc90
extern "C" unsigned TESFile_AdjustFormIDFileIndex(TESFile* file, unsigned* id);  // 1401ce440
extern "C" void TESFile_SetTypeForTransientFormID(unsigned id, TESFile* file);  // 1401cff50
extern "C" char TESFile_GetChunkData(TESFile* file, char* buffer);  // 1401cdf30
extern "C" GameSettingCollection* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" bool TESQuest_QRunning(const TESForm* quest);  // 1401c85c0
extern "C" void TESQuest_Disable(TESForm* quest);  // 1403d3b20
extern "C" __int64 PlayerCharacter_RemoveQuestObjectives(PlayerCharacter* player, const TESForm* quest);  // 14074aeb0
extern "C" __int64 BSScript_ObjectBindPolicy_ClearDiskLoadedBoundInfo(void* bindPolicy, uint64_t handle);  // 141489930
extern "C" unsigned PtrArray16_StoreSlot(void* array, unsigned index, TESForm** value);  // 1401c96c0
extern "C" short TESObjectCELL_GetDataX(TESObjectCELL* cell);  // 1402bc620
extern "C" short TESObjectCELL_GetDataY(TESObjectCELL* cell);  // 1402bc640
extern "C" char TESObjectCELL_GetPersistentCell(TESObjectCELL* cell);  // 1402bb140
extern "C" void TESObjectCELL_SetLand(TESObjectCELL* cell, TESObjectLAND* land);  // 1402bccc0
extern "C" clib::BSTArray<NavMesh*>* TESObjectCELL_GetNavMeshArray(TESObjectCELL* cell);  // 1402bcd60
extern "C" TESObjectCELL* TESWorldSpace_GetPersistentCell(TESWorldSpace* world);  // 140310820
extern "C" TESObjectCELL* TESWorldSpace_GetCellFromWorldCoord(TESWorldSpace* world, const clib::NiPoint3* position);  // 14030e8d0
extern "C" TESObjectCELL* NavMesh_GetParentCell(NavMesh* mesh);  // 1404b9050
extern "C" unsigned* TESObjectREFR_CreateReference(unsigned* handle, unsigned char type, unsigned char unk);  // 1402e3780
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, TESObjectREFR** reference);  // 14017ebe0
extern "C" unsigned* CreateRefHandle(unsigned* handle, TESObjectREFR* reference);  // 14017e640
extern "C" bool TESObjectREFR_GetRefPersists(void* reference);  // 1402e4ac0
extern "C" void TESObjectREFR_SetRefPersists(TESObjectREFR* reference, char isPersistent);  // 1402e4b20
extern "C" void ExtraDataList_SetPersistentCell(void* extraList, TESObjectCELL* cell);  // 140161ed0
extern "C" unsigned* Actor_GetActorHandle(void* actor, unsigned* handle);  // 140687400
extern "C" void ProcessLists_RemoveReference(void* processLists, unsigned* handle, int level);  // 14077a940
// removes an actor from a process level
namespace {

const unsigned kPartialRecord = 0x4000;  // in the header of a record
const uint8_t kDeletedRecord = 0x20;
const uint8_t kInteriorCell = 1;  // TESObjectCELL::cellFlags

__forceinline bool IsInterior(const TESObjectCELL* cell) {
    return (*(const uint8_t*)&cell->cellFlags & kInteriorCell) != 0;
}

__forceinline void DeleteObject(void* object) {
    typedef void (*DeletingDestructor)(void* object, unsigned freeMemory);
    ((PolymorphicObject*)object)->DeletingDtor(1);
}

template <class T>
__forceinline T* AllocateFor() {
    return (T*)MemoryManager_Allocate_0b9f0(sizeof(T));
}

// Makes place for one more item at the end of an array.
template <class T>
__forceinline T* AddItem(clib::BSTArray<T>* array) {
    constexpr unsigned kNoIndex = 0xFFFFFFFF;
    BSTArrayAllocatorFunctorImage allocator = {vtbl_1417e16e8, array};
    const unsigned index = BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, sizeof(T));
    return index != kNoIndex ? &array->items[index] : nullptr;
}

struct NavMeshPtr {
    NavMesh* mesh;

    __forceinline explicit NavMeshPtr(NavMesh* newMesh) : mesh(newMesh) { AddReference(); }
    __forceinline ~NavMeshPtr() {
        if (mesh && _InterlockedDecrement((volatile long*)&mesh->_refCount) == 0)
            DeleteObject(mesh);
    }
    __forceinline void AddReference() const {
        if (mesh)
            _InterlockedIncrement((volatile long*)&mesh->_refCount);
    }
};

struct LoadingFlag {
    __forceinline LoadingFlag() { tls_constructingObject = 1; }
    __forceinline ~LoadingFlag() { tls_constructingObject = 0; }
};

struct FormList {  // NiTList<TESForm*>
    struct Node {
        Node* next;                     // 00
        Node* previous;                 // 08
        TESForm* form;                  // 10
    };
    Node* first;                        // 00
    Node* last;                         // 08
    unsigned count;                     // 10

    __forceinline void AddOnce(TESForm* form) {
        for (const Node* node = first; node; node = node->next) {
            if (node->form == form)
                return;
        }
        auto* node = (Node*)game::Allocate(sizeof(Node));
        node->form = form;
        node->previous = nullptr;
        node->next = first;
        if (first)
            first->previous = node;
        else
            last = node;
        first = node;
        ++count;
    }
};

// The game settings are first absent, then being read, then complete.
__forceinline void UpdateSettingsState(TESDataHandler* handler, unsigned type) {
    enum : uint8_t { kNotRead = 0,
                     kReading = 1,
                     kRead = 2 };
    const bool isSetting = type == FormType::kGameSetting;
    if (handler->gameSettingsLoadState == kNotRead) {
        if (isSetting)
            handler->gameSettingsLoadState = kReading;
    } else if (handler->gameSettingsLoadState == kReading && !isSetting) {
        handler->gameSettingsLoadState = kRead;
    }
}

__forceinline bool IsArmorType(unsigned type) {
    return type == FormType::kArmor || type == FormType::kArmature;
}

// A partial record changes a form that exists already and loads nothing else.
__forceinline bool WantsPartialLoad(const TESFile* file, TESForm* form) {
    if (!form->IsParentForm())
        return false;
    if (tls_hotLoading && form->formType != FormType::kCell && form->formType != FormType::kWorldSpace)
        return true;
    return (file->currentform.flags & kPartialRecord) != 0;
}

__forceinline void LoadPartially(TESFile* file, TESForm* form) {
    switch (form->formType) {
    case FormType::kCell:
        pLastLoadedCell = (TESObjectCELL*)form;
        break;
    case FormType::kWorldSpace:
        pLastLoadedWorld = (TESWorldSpace*)form;
        break;
    case FormType::kDialogue:
        TESTopic_pLastTopic = (TESTopic*)form;
        break;
    }
    form->LoadPartial(file);
    form->SetFile(file);
    if (!tls_hotLoading)
        TESForm_SetInitialized(form, 0);
    if (TESFile_GetActive(file))
        form->SetAltered(true);
}

__forceinline void RemoveScripts(TESForm* form) {
    BSScript__IVirtualMachine* machine = GameVM_pInstance->impl;
    if (machine)
        _InterlockedIncrement((volatile long*)&machine->_refCount);
    auto* handles = (BSScript__IObjectHandlePolicy*)machine->GetObjectHandlePolicy1();
    const uint64_t handle = handles->GetHandleForObject(form->formType, form);
    BSScript_ObjectBindPolicy_ClearDiskLoadedBoundInfo(machine->GetObjectBindPolicy1(), handle);
    form->ClearDataAllComponents();  // really: clears the form's components
    form->ClearData();
    form->InitializeDataAllComponents();
    form->InitializeData();
    if (_InterlockedDecrement((volatile long*)&machine->_refCount) == 0)
        DeleteObject(machine);
}

// A later file replaces the form: takes it out of its cell, or stops it, and empties it.
__forceinline void EmptyForm(TESForm* form) {
    const uint8_t type = form->formType;
    if (type >= FormType::kReference && type <= FormType::kPlacedHazard) {
        auto* reference = (TESObjectREFR*)form;
        _InterlockedIncrement((volatile long*)&reference->_refCount);
        TESObjectCELL* cell = reference->GetSaveParentCell();
        if (cell && cell != pLastLoadedCell)
            cell->RemoveReference(reference);
        refs::Release(reference);
    } else if (type == FormType::kQuest && ((const TESQuest*)form)->alreadyRun && TESQuest_QRunning(form)) {
        PlayerCharacter_RemoveQuestObjectives(g_pPlayer, form);
        TESQuest_Disable(form);
    }
    RemoveScripts(form);
}

// The header of a file names the forms of other files that its cells override.
__forceinline void LoadFileHeader(TESFile* file) {
    constexpr unsigned kOverriddenForms = 0x4D414E4F;  // 'ONAM'
    unsigned chunk;
    while ((chunk = file->GetCurrentSubRecordType()) != 0 && chunk != kOverriddenForms) {
        if (!file->NextChunk())
            return;
    }
    if (chunk == 0)
        return;
    const unsigned size = file->actualChunkSize;
    const unsigned count = size / sizeof(unsigned);
    void* buffer;
    MemoryManager_AutoScrapBuffer_ctor(&buffer, count * (unsigned)sizeof(unsigned), 8);
    const auto* ids = (const unsigned*)buffer;
    file->ReadData(buffer, size);
    for (unsigned i = 0; i < count; ++i) {
        unsigned id = file->isBigEndian ? _byteswap_ulong(ids[i]) : ids[i];
        TESFile* master = TESFile_GetIndexFile(file, (id >> 24) + 1);
        TESFile_AdjustFormIDFileIndex(master ? master : file, &id);
        TESFile_SetTypeForTransientFormID(id, file);
    }
    MemoryManager_AutoScrapBuffer_dtor(&buffer);
}

void LoadGameSetting(TESFile* file) {
    constexpr unsigned kEditorId = 0x44494445;  // 'EDID'
    constexpr int kReadSetting = 0xA;  // slot
    typedef void (*ReadSetting)(GameSettingCollection* settings, TESFile* file, const char* name);
    const game::AllocationTag tag(0x66);
    if (file->GetCurrentSubRecordType() != kEditorId)
        return;
    auto* name = (char*)_alloca(file->actualChunkSize);
    TESFile_GetChunkData(file, name);
    GameSettingCollection* settings = GameSettingCollection_GetSingleton();
    ((void (*)(GameSettingCollection*, TESFile*, const char*))(*(const GameSettingCollection_vtbl**)settings)->ReadSetting_A)(settings, file, name);  // class: GUESS (confidence: medium) (read, not recorded)
}

// Adds a new cell to the interiors or to its world. Returns the cell to go on with: the world may have one there already.
__forceinline TESObjectCELL* AddCell(TESDataHandler* handler, TESObjectCELL* cell) {
    if (IsInterior(cell)) {
        TESForm* item = cell;
        PtrArray16_StoreSlot(&handler->interiorCells, handler->interiorCells.freeIdx, &item);
        return cell;
    }
    if (!pLastLoadedWorld) {
        auto& worlds = (clib::BSTArray<TESWorldSpace*>&)handler->formArrays[FormType::kWorldSpace];
        TESWorldSpace** first = worlds.size ? worlds.items : nullptr;
        pLastLoadedWorld = *first;
    }
    if (pLastLoadedWorld->AddCell(cell))
        return cell;
    const int y = TESObjectCELL_GetDataY(cell);
    const int x = TESObjectCELL_GetDataX(cell);
    auto* existing = (TESObjectCELL*)pLastLoadedWorld->LookupFormByID(x, y);
    DeleteObject(cell);
    return existing;
}

__forceinline void LoadCell(TESDataHandler* handler, TESFile* file, TESObjectCELL* cell) {
    const game::AllocationTag tag(0x6A);
    const bool isNew = !cell;
    if (isNew) {
        auto* memory = AllocateFor<TESObjectCELL>();
        cell = memory ? memory->Construct() : nullptr;
    }
    TESDataHandler::LoadForm(cell, file);
    if (handler->saveLoadGame)
        cell->SetAltered(true);
    TESForm_SetMaster(cell, 1);
    pLastLoadedCell = isNew ? AddCell(handler, cell) : cell;
}

// What becomes of a reference that could not be loaded, mostly because its base object is missing.
__forceinline void KeepBadReference(TESDataHandler* handler, TESObjectREFR* reference, unsigned char type) {
    constexpr unsigned kRefCountMask = 0x3FF;
    constexpr int kAllLevels = 3;
    unsigned handle = BSUntypedPointerHandle_16_10_hNull;
    if (reference->_refCount & kRefCountMask)
        CreateRefHandle(&handle, reference);
    if (!handle && (reference->_refCount & kRefCountMask)) {
        unsigned unused;
        CreateRefHandle(&unused, reference);
    }
    if (!reference->data.objectReference)
        reference->formType = type;
    if (TESObjectCELL_GetPersistentCell(pLastLoadedCell))
        ExtraDataList_SetPersistentCell(&reference->extraList, pLastLoadedCell);
    else
        reference->SetParentCell(pLastLoadedCell);
    ((FormList*)handler->badForms)->AddOnce(reference);
    if (void* actor = RTDynamicCast_a97da(reference, 0, desc_1420de278, desc_1420df628, 0)) {
        void* processLists = ProcessLists_pInstance;
        unsigned actorHandle;
        ProcessLists_RemoveReference(processLists, Actor_GetActorHandle(actor, &actorHandle), kAllLevels);
    }
}

// The current cell is a persistent one. A reference that is in a cell belongs to the one at its position.
__forceinline void MoveToCellAtPosition(TESObjectREFR* reference) {
    TESObjectCELL* oldCell = reference->parentCell;
    if (!oldCell)
        return;
    TESWorldSpace* world = IsInterior(pLastLoadedCell) ? nullptr : pLastLoadedCell->worldSpace;
    TESObjectCELL* cell = TESWorldSpace_GetCellFromWorldCoord(world, &reference->data.location);
    if (cell == oldCell)
        return;
    if (cell)
        cell->AddReference(reference, 0);
    else if (!reference->GetFullLODRef())
        oldCell->RemoveReference(reference);
}

__forceinline void AttachToCurrentCell(TESFile* file, TESObjectREFR* reference) {
    constexpr unsigned short kForcedPersistent = 0x40;
    constexpr unsigned short kUnkFlag = 2;
    if (pLastLoadedCell != reference->parentCell)
        pLastLoadedCell->AddReference(reference, 0);
    if (TESObjectCELL_GetPersistentCell(pLastLoadedCell)) {
        MoveToCellAtPosition(reference);
    } else if (!TESFile_GetMaster(file) && !TESObjectREFR_GetRefPersists(reference)) {
        TESObjectREFR_SetRefPersists(reference, 1);
        TESForm_SetInGameFormFlags(reference, kForcedPersistent, true);
        TESForm_SetInGameFormFlags(reference, kUnkFlag, true);
    }
}

__forceinline void PlaceReference(TESFile* file, TESObjectREFR* reference, bool isNewInCell) {
    constexpr unsigned kDeleted = 0x20;  // TESForm::formFlags
    constexpr unsigned char kKeepsOutOfCells = 2;
    const bool attaches = (tls_threadSpecificFlags & kKeepsOutOfCells) == 0 && isNewInCell;
    if (tls_promoteReferences) {
        TESObjectREFR_SetRefPersists(reference, 1);
        if ((!pLastLoadedCell || !IsInterior(pLastLoadedCell)) && pLastLoadedWorld)
            pLastLoadedCell = TESWorldSpace_GetPersistentCell(pLastLoadedWorld);
    }
    const bool isDeleted = (reference->formFlags & kDeleted) != 0;
    if (!attaches) {
        if (isDeleted)
            reference->data.objectReference->DecRef();
        return;
    }
    if (pLastLoadedCell)
        AttachToCurrentCell(file, reference);
    if ((reference->formFlags & kDeleted) == 0)
        reference->data.objectReference->IncRef();
}

__forceinline void LoadReference(TESDataHandler* handler, TESFile* file, TESObjectREFR* reference, unsigned char type) {
    const game::AllocationTag tag(0x67);
    bool isNewInCell = true;
    if (reference) {
        _InterlockedIncrement((volatile long*)&reference->_refCount);
        TESObjectCELL* cell = reference->GetSaveParentCell();
        if (cell && cell == pLastLoadedCell)
            isNewInCell = false;
    } else {
        unsigned handle;
        TESObjectREFR_CreateReference(&handle, type, 1);
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &reference);
        if (!reference)
            return;
    }
    if (!TESDataHandler::LoadForm(reference, file)) {
        KeepBadReference(handler, reference, type);
        isNewInCell = false;
    }
    if (reference->data.objectReference)
        PlaceReference(file, reference, isNewInCell);
    refs::Release(reference);
}

__forceinline void LoadWorldSpace(TESDataHandler* handler, TESFile* file, TESWorldSpace* world) {
    const game::AllocationTag tag(0x6A);
    if (world) {
        TESDataHandler::LoadForm(world, file);
    } else {
        auto* memory = AllocateFor<TESWorldSpace>();
        world = memory ? memory->Construct_14030acd0() : nullptr;
        TESDataHandler::LoadForm(world, file);
        if (TESForm** item = AddItem(&handler->formArrays[FormType::kWorldSpace]))
            *item = world;
    }
    pLastLoadedWorld = world;
}

__forceinline void LoadLand(TESFile* file) {
    if (!pLastLoadedCell)
        return;
    const game::AllocationTag tag(0x6C);
    TESObjectLAND* land = pLastLoadedCell->GetLand();
    if (!land) {
        auto* memory = AllocateFor<TESObjectLAND>();
        land = memory ? (TESObjectLAND*)memory->Construct() : nullptr;
        land->SetCell(pLastLoadedCell);
        TESObjectCELL_SetLand(pLastLoadedCell, land);
    }
    TESDataHandler::LoadForm(land, file);
}

__forceinline void AddToItsCell(NavMesh* mesh) {
    typedef clib::BSTArray<NavMesh*> MeshArray;
    if (!TESObjectCELL_GetNavMeshArray(NavMesh_GetParentCell(mesh))) {
        auto* meshes = AllocateFor<MeshArray>();
        if (meshes) {
            BSTArrayHeapAllocator_ctor(meshes);
            BSTArrayBase_ctor(&meshes->size);
        }
        NavMesh_GetParentCell(mesh)->SetNavMeshArray(meshes);
    }
    const NavMeshPtr added(mesh);
    MeshArray* meshes = TESObjectCELL_GetNavMeshArray(NavMesh_GetParentCell(mesh));
    BSReadWriteLock_LockForWrite(NavMeshArray_ArrayAccessLock);
    if (NavMesh** item = AddItem(meshes)) {
        *item = added.mesh;
        added.AddReference();
    }
    BSReadWriteLock_UnlockForWrite(NavMeshArray_ArrayAccessLock);
}

__forceinline void LoadNavMesh(TESFile* file, TESForm* form) {
    const game::AllocationTag tag(0x4C);
    if ((int)file->currentform.flags < 0)
        return;
    if (form) {
        TESDataHandler::LoadForm(form, file);
        return;
    }
    auto* memory = AllocateFor<NavMesh>();
    const NavMeshPtr pointer(memory ? memory->Construct_1404b8f60() : nullptr);
    NavMesh* mesh = pointer.mesh;
    if (TESDataHandler::LoadForm(((TESForm*)mesh), file) && NavMesh_GetParentCell(mesh))
        AddToItsCell(mesh);
}

__forceinline void LoadTopic(TESDataHandler* handler, TESFile* file, TESForm* form) {
    const game::AllocationTag tag(0x75);
    if (form) {
        TESDataHandler::LoadForm(form, file);
        return;
    }
    auto* memory = AllocateFor<TESTopic>();
    TESTopic* topic = memory ? memory->Construct(0) : nullptr;
    TESDataHandler::LoadForm(topic, file);
    // New topics go to the front.
    clib::BSTArray<TESForm*>& topics = handler->formArrays[FormType::kDialogue];
    TESForm** front = topics.size ? topics.items : nullptr;
    const auto index = (unsigned)(((intptr_t)front - (intptr_t)topics.items) >> 3);
    BSTArrayAllocatorFunctorImage allocator = {vtbl_1417e16e8, &topics};
    if (BSTArrayBase_InsertUninitialized(&topics.size, &allocator, topics.items, topics.capacity, index, sizeof(TESForm*)))
        topics.items[index] = topic;
}

__forceinline bool LoadTopicInfo(TESFile* file, TESTopicInfo* info) {
    const game::AllocationTag tag(0x68);
    if (!info) {
        auto* memory = AllocateFor<TESTopicInfo>();
        info = memory ? memory->Construct() : nullptr;
    }
    pLastLoadedInfo = info;
    return TESDataHandler::LoadForm(info, file);
}

__forceinline bool LoadByType(TESDataHandler* handler, TESFile* file, unsigned type, TESForm* form, bool allowsNoCell) {
    switch (type) {
    case FormType::kPluginInfo:
        LoadFileHeader(file);
        return true;
    case FormType::kGameSetting:
        LoadGameSetting(file);
        return true;
    case FormType::kNavigation: {
        const game::AllocationTag tag(0x4D);
        if (!form)
            form = g_tes->GetNavMeshInfoMap();
        TESDataHandler::LoadForm(form, file);
        return true;
    }
    case FormType::kCell:
        LoadCell(handler, file, (TESObjectCELL*)form);
        return true;
    case FormType::kReference:
    case FormType::kActorCharacter:
    case FormType::kProjectileMissile:
    case FormType::kProjectileArrow:
    case FormType::kProjectileGrenade:
    case FormType::kProjectileBeam:
    case FormType::kProjectileFlame:
    case FormType::kProjectileCone:
    case FormType::kProjectileBarrier:
    case FormType::kPlacedHazard:
        if (!pLastLoadedCell && !allowsNoCell)
            return false;
        LoadReference(handler, file, (TESObjectREFR*)form, type);
        return true;
    case FormType::kWorldSpace:
        LoadWorldSpace(handler, file, (TESWorldSpace*)form);
        return true;
    case FormType::kLand:
        LoadLand(file);
        return true;
    case FormType::kNavMesh:
        LoadNavMesh(file, form);
        return true;
    case FormType::kDialogue:
        LoadTopic(handler, file, form);
        return true;
    case FormType::kInfo:
        return LoadTopicInfo(file, (TESTopicInfo*)form);
    case FormType::kIdle:
    case FormType::kCameraPath:
        if (!form)
            form = TESDataHandler_CreateFormOfType(type);
        TESDataHandler::LoadForm(form, file);
        return true;
    case FormType::kActorValueInfo:
        TESDataHandler::LoadForm(form, file);
        return true;
    case FormType::kDefaultObject:
        TESDataHandler::LoadForm(((TESForm*)BGSDefaultObjectManager_func()), file);
        return true;
    case FormType::kDialogueView:
        return true;
    default: {
        TESForm* loaded = form ? form : TESDataHandler_CreateFormOfType(type);
        if (!loaded)
            return false;
        TESDataHandler::LoadForm(loaded, file);
        if (!form)
            handler->AddFormToDataHandler((BGSExplosion*)loaded);
        return true;
    }
    }
}

}
extern "C" void TES_ClearAllCells(TES* tes, char a2, char a3);  // 1401a18f0
extern "C" void TES_InitVars(TES* tes);  // 1401a0130
extern "C" void TESFile_LoadTESInfo(TESFile* file, char original);  // 1401caf90
extern "C" void TESFile_GenIndexTable(TESFile* file, void* files, char a3);  // 1401cbaf0
extern "C" char TESFile_GetChecked(TESFile* file);  // 1401ce510
extern "C" void TESFile_MastersChanged(TESFile* file);  // 1401cc400
extern "C" void TESDataHandler_AddCompiledFile(TESDataHandler* self, TESFile* file);  // 1401bdb30
extern "C" char BSGameDataSystemUtility_IsCCFile(const char* fileName);  // 14159a0a0
extern "C" void TESDataHandler_RegisterBaseArchivesForFile(const char* fileName);  // 1401c4cb0
extern "C" char TESFile_OpenTES_ca460(TESFile* file, int mode, char forceWrite);  // 1401ca460
extern "C" void TESDataHandler_GenerateDefaultObjects(TESDataHandler* self);  // 1401b72e0
extern "C" void TESDataHandler_SetMasterFileLargeBuffer(TESDataHandler* self, unsigned int unk);  // 1401c21e0
extern "C" char TESFile_IsCompiledFile(TESFile* file);  // 1401cc700
extern "C" void LoadHandler_TESDataHandler_ConstructObjectList(TESDataHandler* self, TESFile* file, char isFirst);  // 1401c0c70
extern "C" void TESDataHandler_InitAllForms(TESDataHandler* self);  // 1401c3690
extern "C" TESForm* TES_GetNavMeshInfoMap(TES* tes);  // 1401a9290
extern "C" void PrecomputedNavmeshInfoPathMap_PrecomputePathsFromRoadMarkers(void* self);  // 1404c83b0
extern "C" char TESFile_SetDependenciesChecked(TESFile* file);  // 1401cc550
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" int DAT_1421a36bc;
extern "C" int DAT_1421a36c8;
extern "C" unsigned char DAT_1421a3802;
extern "C" Main* DAT_143230530;
extern "C" volatile long DAT_14332dedc;
extern "C" unsigned int _tls_index;
namespace compile_files {

const unsigned int kTag = 100;  // of the memory
const unsigned int kFirstFreeID = 0xff000800;  // for forms that the game makes itself

typedef clib::BSSimpleList<TESFile*> FileList;  // a node of the list, and the list itself is the first one

// Set as long as the thread loads files
struct LoadingScope {
    unsigned char* isLoading;
    __forceinline LoadingScope() : isLoading(&((ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index])->saveLoad) { *isLoading = 1; }
    __forceinline ~LoadingScope() { *isLoading = 0; }
};

__forceinline void NotNegative(volatile long& count) {
    const long now = count;
    count = now < 0 ? 0 : now;
}

__forceinline void AddFile(TESDataHandler* self, TESFile* file, const char* fileName) {
    TESDataHandler_AddCompiledFile(self, file);
    if (BSGameDataSystemUtility_IsCCFile(fileName))
        TESDataHandler_RegisterBaseArchivesForFile(fileName);
}

__forceinline void AddFiles(TESDataHandler* self, const FileList* files) {
    _InterlockedIncrement(&g_TESDataHandler_CompileFiles_int);
    NotNegative(g_TESDataHandler_CompileFiles_int);
    TESFile* last = nullptr;
    for (const FileList* node = files; node && node->item; node = node->next) {
        TESFile* const file = node->item;
        last = file;
        if (!TESFile_GetChecked(file))
            continue;
        if (!TESFile_GetMaster(file) && !self->masterSave)
            TESFile_MastersChanged(file);
        if (TESFile_GetActive(file))
            self->activeFile = file;
        else
            AddFile(self, file, file->fileName);
    }
    self->nextID = kFirstFreeID;
    _InterlockedDecrement(&g_TESDataHandler_CompileFiles_int);
    NotNegative(g_TESDataHandler_CompileFiles_int);
    if (self->activeFile)
        AddFile(self, self->activeFile, last->fileName);  // the last one's name, not its own: so in retail
}

__forceinline void CountForms(const clib::BSTArray<TESFile*>& files) {
    TESFile* const* const all = (TESFile* const*)files.data;
    for (unsigned int i = 0, size = files.size; i < size; ++i)
        if (TESFile_OpenTES_ca460(all[i], 0, 0))
            iTotalForms += all[i]->formCount;
}

__forceinline void LoadForms(TESDataHandler* self, const FileList* files) {
    bool isFirst = true;
    for (const FileList* node = files; node && (node->next || node->item); node = node->next) {
        TESFile* const file = node->item;
        if (!TESFile_IsCompiledFile(file) || file == self->activeFile)
            continue;
        LoadHandler_TESDataHandler_ConstructObjectList(self, file, isFirst);
        isFirst = false;
    }
    if (self->activeFile)
        LoadHandler_TESDataHandler_ConstructObjectList(self, self->activeFile, isFirst);
}

}

// sub_1401c1050  name: TESDataHandler::ConstructObject  // src: LE_MAP (?ConstructObject@TESDataHandler@@QAE_NPAVTESFile@@_NPAVTESForm@@1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Loads the record at which a plugin file stands: finds or creates its form, lets the form read the record and puts it where it belongs.
// Cells, world spaces and topics become the current ones, which the records after them refer to. Returns whether the record was used.
bool TESDataHandler::ConstructObject(TESFile* file, bool onlyGameForms, TESForm* form, bool allowsNoCell) {
    SKD_FN(1401c1050);
    const game::AllocationTag tag(0x65);
    const LoadingFlag loading;
    const unsigned type = file->TESFile::GetTESForm();
    UpdateSettingsState(this, type);

    if (!onlyGameForms || TESForm_IsDefaultForm_e6600(file->currentform.formID)) {
        if (!form)
            form = TESForm_GetFormByNumericID(file->currentform.formID);
        if (form && form->formType != type && !(IsArmorType(type) && IsArmorType(form->formType)))
            return false;
    }
    const bool hasMasters = !TESFile_GetMaster(file) || file->masters.next || file->masters.item;
    if (form && hasMasters && WantsPartialLoad(file, form)) {
        LoadPartially(file, form);
        return true;
    }
    if (!form) {
        if (file->currentform.flags & kPartialRecord)
            return false;
    } else if ((file->currentform.flags & kDeletedRecord) == 0) {
        EmptyForm(form);
    }
    return LoadByType(this, file, type, form, allowsNoCell);
}

// sub_1401bec90  name: TESDataHandler::CompileFiles  // src: LE_MAP (?CompileFiles@TESDataHandler@@QAE_N_N@Z, matched by call graph: the one unmatched caller of a matched callee)
// Loads the plugins that are switched on: checks that each has the files it depends on, opens them in their order, and makes the forms that are in them. The file
// that is being edited comes last (in the game there is none). Fails if a file that is needed is missing.
// locals: src: GUESS (confidence: high) (named from their use)
bool TESDataHandler::CompileFiles(char flag /* src: LE_MAP: bool */) {
    SKD_FN(1401bec90);
    using namespace compile_files;
    const bool isReload = flag != 0;
    const game::AllocationTag tag(kTag);
    const LoadingScope loading;
    TES_ClearAllCells(g_tes, 0, 0);
    if (!isReload) g_tes->worldSpace = nullptr;
    g_tes->interiorCell = nullptr;
    TES_InitVars(g_tes);
    TESForm_bFormIDsBashed = 0;
    FileList* const files = &this->files;
    if (this->saveLoadGame) {
        TESFile_LoadTESInfo(this->activeFile, 0);
        TESFile_GenIndexTable(this->activeFile, files, 1);
    }
    for (const FileList* node = files; node && node->item; node = node->next)
        if (TESFile_GetChecked(node->item) && !TESFile_SetDependenciesChecked(node->item)) return false;

    AddFiles(this, files);
    iTotalForms = 0;
    CountForms(this->compiledFileCollection.files);
    CountForms(this->compiledFileCollection.smallFiles);
    this->loadingFiles = true;
    if (!isReload) TESDataHandler_GenerateDefaultObjects(this);
    iFormsLoaded = 0;
    if (!appMain->fullReset) TESDataHandler_SetMasterFileLargeBuffer(this, 0xfffffffd);
    LoadForms(this, files);
    TESDataHandler_SetMasterFileLargeBuffer(g_pTESDataHandler, 0xffffffff);
    this->loadingFiles = false;
    TESDataHandler_InitAllForms(this);

    const unsigned int kUnk2 = 2;  // form flag
    if (TES_GetNavMeshInfoMap(g_tes)->formFlags & kUnk2) PrecomputedNavmeshInfoPathMap_PrecomputePathsFromRoadMarkers((char*)&((NavMeshInfoMap*)(TES_GetNavMeshInfoMap(g_tes)))->allPaths.data);
    return true;
}
