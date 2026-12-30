// TESDataHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESDataHandler.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TESDataHandler.cpp.
#include "types/BGSImpactDataSet.h"
#include "types/BGSTextureSet.h"
#include "types/BGSEncounterZone.h"
#include "types/TESForm.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"
#include "types/BGSBodyPartData.h"
#include "types/BGSDefaultObjectManager.h"
#include "types/BGSExplosion.h"
#include "types/BGSListForm.h"
#include "types/BGSMessage.h"
#include "types/BGSStoryManager.h"
#include "types/BGSStoryManagerBranchNode.h"
#include "types/BGSVoiceType.h"
#include "types/Sky.h"
#include "types/TESClimate.h"
#include "types/TESDataHandler.h"
#include "types/TESEyes.h"
#include "types/TESGlobal.h"
#include "types/TESImageSpace.h"
#include "types/TESImageSpaceModifier.h"
#include "types/TESNPC.h"
#include "types/TESObjectACTI.h"
#include "types/TESObjectCONT.h"
#include "types/TESObjectDOOR.h"
#include "types/TESObjectMISC.h"
#include "types/TESObjectSTAT.h"
#include "types/TESObjectWEAP.h"
#include "types/TESWaterForm.h"
#include "types/TESWeather.h"
#include "types/TESWorldSpace.h"
#include "types/TESFile.h"
#include "bs_simple_list.h"
#include "types/TESFaction.h"
#include "types/TESObjectREFR.h"
#include "types/InventoryChanges.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names
namespace {
// Struct_1401b6ea0_handler_el: the part of an object this function uses; src: SHAPE (a view, used as TESDataHandler by the code it comes from or goes to, field names from there)
struct Struct_1401b6ea0_handler_el {
    unsigned char _pad_0[0x10];
    unsigned char formArrays[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401b6ea0_handler_el) == 0x18, "Struct_1401b6ea0_handler_el layout");
}
namespace {
// Struct_1401b6ea0_handler: a record only this function uses, as far as it is known; src: SHAPE (used as TESDataHandler by the code it comes from or goes to, field names from there)
struct Struct_1401b6ea0_handler {
    unsigned char _pad_0[0x6B8];
    unsigned char addonForms[0x650];        // 6B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char interiorCells[0x8];          // D08  src: SHAPE (embedded object: address only)
    long long unkD10;                   // D10
    unsigned char _pad_D18[0x2];
    short ringCount;                       // D1A  src: GUESS (low)
    short usedCount;                       // D1C  src: GUESS (low)
    unsigned char _pad_D1E[0xA];
    long long addonNodes;  // D28  src: GUESS (medium)
    unsigned char _pad_D30[0x2];
    unsigned char addonSize[0x2];          // D32  src: SHAPE (embedded object: address only); name src: GUESS (low)
    short addonCount;                       // D34  src: GUESS (low)
    unsigned char _pad_D36[0x2];
};
static_assert(sizeof(Struct_1401b6ea0_handler) == 0xD38, "Struct_1401b6ea0_handler layout");
}
namespace {
// Struct_1401b6ea0_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b6ea0_info {
    unsigned char _pad_0[0x20];
    void* dialogueData;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1401b6ea0_info) == 0x28, "Struct_1401b6ea0_info layout");
}
namespace {
// Struct_1401b6ea0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b6ea0_node {
    unsigned char _pad_0[0x68];
    unsigned int slotIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1401b6ea0_node) == 0x70, "Struct_1401b6ea0_node layout");
}
namespace {
// Struct_1401b6ea0_cell: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b6ea0_cell {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_41[0xE7];
    void* worldSpace;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b6ea0_cell) == 0x130, "Struct_1401b6ea0_cell layout");
}
using namespace h11;
extern "C" void EffectSettingCollection_RemoveEffect(void* effect);  // 14014d330
extern "C" void BSTArrayBase_RemoveFirstMatch(void* bucket, void** pItem);  // 1401c5a20
extern "C" void TESWorldSpace_ReleaseCell(void* owner, void* cell);  // 14030ebe0
extern "C" void NiTArray_TESObjectCELL_NiTMallocInterface_TESObjectCELL_Compact(void* ring);  // 1401c7a60
extern "C" void sub_1403f2470(void* info, void* list);
extern "C" void ActorValue_RegisterActorValues(void* actorValues);  // 140443660
extern "C" void BGSCameraPathManager_CreateDefaultPath(void* cameraPathManager);  // 140317f10
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned formID);  // 1401e5860
extern "C" void UpdateTaggedString(const char** name, const char* text);  // 14020d150
extern "C" bool BSTArray_SetAtGrow_c5680(clib::BSTArray<TESForm*>* array, unsigned index, TESForm* form);  // 1401c5680
extern "C" void Array_RemoveRange_c9000(clib::BSTArray<TESForm*>* array, int start, int count);  // 1401c9000
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void* BSFixedString_ctor_b0f90(clib::BSFixedString* string, const char* text);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* string);  // 140eb1100
extern "C" char BSTScatterTable_BSFixedString_8_byte_value_insert_or_assign_c5fb0(void* table, clib::BSFixedString* editorID, TESForm** form, void* unused);  // 1401c5fb0
extern "C" TESClimate* Sky_SetCurrentClimate(Sky* sky, TESClimate* climate, bool force);  // 140414f00
extern "C" void TESImageSpace_MakeDefaultExterior(TESImageSpace* imageSpace);  // 1402a6730
extern "C" void TESImageSpace_MakeDefaultInterior(TESImageSpace* imageSpace);  // 1402a66c0
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" void* TESCondition_ctor(void* condition);  // 1404a67f0
extern "C" void* BSTArrayHeapAllocator_ctor(void* arrayStorage);  // 140ce0cb0
extern "C" void* BSTArrayBase_ctor(void* arraySize);  // 140ce0970
extern "C" char vtbl_1417f5fb0[];
extern "C" char vtbl_1417f61b0[];
extern "C" void* DAT_14219dec8;
extern "C" void* DAT_1431df558;
extern "C" BGSStoryManager* DAT_1421a3700;
extern "C" char* DAT_1421a3c60;
extern "C" char DAT_1421a3ca0[];
extern "C" TESGlobal* DAT_1421a3688;
extern "C" TESObjectCONT* DAT_1421a3690;
extern "C" TESObjectSTAT* DAT_1431df238;
extern "C" TESObjectSTAT* DAT_1431df240;
extern "C" TESObjectSTAT* DAT_1431df248;
extern "C" TESObjectSTAT* DAT_1431df250;
extern "C" TESObjectSTAT* DAT_1431df258;
extern "C" TESObjectSTAT* DAT_1431df260;
extern "C" TESObjectSTAT* DAT_1431df268;
extern "C" TESObjectSTAT* DAT_1431df270;
extern "C" TESObjectSTAT* DAT_1431df278;
extern "C" TESObjectSTAT* DAT_1431df280;
extern "C" TESObjectSTAT* DAT_1431df288;
extern "C" TESObjectSTAT* DAT_1431df290;
extern "C" TESObjectDOOR* DAT_1431df298;
extern "C" TESObjectSTAT* DAT_1431df2a0;
extern "C" TESObjectSTAT* DAT_1431df2a8;
extern "C" TESObjectMISC* DAT_1431df2b0;
extern "C" TESObjectSTAT* DAT_1431df2b8;
extern "C" TESObjectWEAP* DAT_1431df2c0;
extern "C" TESObjectACTI* DAT_1431df2c8;
extern "C" TESObjectACTI* DAT_1431df2d0;
extern "C" BGSExplosion* DAT_1431df2d8;
extern "C" TESObjectWEAP* DAT_1431df2e0;
extern "C" TESObjectSTAT* DAT_1431df2e8;
extern "C" TESObjectSTAT* DAT_1431df2f0;
extern "C" TESObjectSTAT* DAT_1431df2f8;
extern "C" TESWaterForm* DAT_1431df450;
extern "C" BGSVoiceType* DAT_1431e0400;
extern "C" BGSVoiceType* DAT_1431e0408;
extern "C" TESEyes* DAT_1431e0450;
extern "C" void* BGSExplosion_ctor(void* block);  // 140260870
extern "C" void* TESObjectACTI_ctor(void* block);  // 140279580
extern "C" void* TESObjectCONT_ctor(void* block);  // 140281350
extern "C" void* TESObjectDOOR_ctor(void* block);  // 140282800
extern "C" void* TESObjectMISC_ctor(void* block);  // 1402866c0
extern "C" void* TESObjectSTAT_ctor(void* block);  // 140287460
extern "C" void* TESObjectWEAP_ctor_88f40(void* block);  // 140288f40
extern "C" void* TESClimate_ctor(void* block);  // 1402a5900
extern "C" void* TESImageSpace_ctor(void* block);  // 1402a61c0
extern "C" void* TESImageSpaceModifier_ctor(void* block);  // 1402a6bc0
extern "C" void* TESForm_ctor(void* block);  // 1401e3020
extern "C" void* TESWaterForm_ctor(void* block);  // 1403060e0
extern "C" void* TESWeather_ctor(void* block);  // 140307dc0
extern "C" void* TESWorldSpace_ctor(void* block);  // 14030acd0
extern "C" void* BGSListForm_ctor(void* block);  // 14031fbc0
extern "C" void* BGSMessage_ctor(void* block);  // 1403235f0
extern "C" void* TESGlobal_ctor(void* block);  // 140340920
extern "C" void* BGSVoiceType_ctor(void* block);  // 1403aeb50
extern "C" void* TESEyes_ctor(void* block);  // 1403b2eb0
extern "C" void* TESNPC_ctor(void* block);  // 1403bb820
extern "C" char desc_1420dbd80[];
extern "C" char desc_1420de138[];
extern "C" char desc_1420de1f8[];
extern "C" char desc_1420df648[];
extern "C" char desc_1420df670[];
extern "C" char desc_1420df690[];
extern "C" char desc_1420df6b8[];
extern "C" char desc_1420df6e0[];
extern "C" char desc_1420df708[];
extern "C" char desc_1420df730[];
extern "C" char desc_1420df758[];
// TESNPC
namespace {

const unsigned kFormsTag = 0x65;  // allocation tag
const uint32_t kMarkerFlag = 0x800000;  // a form shown in the editor only
const unsigned kWorldSpaceList = 71;  // TESDataHandler::formArrays, by form type

__forceinline void* Construct(TESForm*, void* block) { return TESForm_ctor(block); }
__forceinline void* Construct(BGSExplosion*, void* block) { return BGSExplosion_ctor(block); }
__forceinline void* Construct(TESObjectACTI*, void* block) { return TESObjectACTI_ctor(block); }
__forceinline void* Construct(TESObjectCONT*, void* block) { return TESObjectCONT_ctor(block); }
__forceinline void* Construct(TESObjectDOOR*, void* block) { return TESObjectDOOR_ctor(block); }
__forceinline void* Construct(TESObjectMISC*, void* block) { return TESObjectMISC_ctor(block); }
__forceinline void* Construct(TESObjectSTAT*, void* block) { return TESObjectSTAT_ctor(block); }
__forceinline void* Construct(TESObjectWEAP*, void* block) { return TESObjectWEAP_ctor_88f40(block); }
__forceinline void* Construct(TESClimate*, void* block) { return TESClimate_ctor(block); }
__forceinline void* Construct(TESImageSpace*, void* block) { return TESImageSpace_ctor(block); }
__forceinline void* Construct(TESImageSpaceModifier*, void* block) { return TESImageSpaceModifier_ctor(block); }
__forceinline void* Construct(TESWaterForm*, void* block) { return TESWaterForm_ctor(block); }
__forceinline void* Construct(TESWeather*, void* block) { return TESWeather_ctor(block); }
__forceinline void* Construct(TESWorldSpace*, void* block) { return TESWorldSpace_ctor(block); }
__forceinline void* Construct(BGSListForm*, void* block) { return BGSListForm_ctor(block); }
__forceinline void* Construct(BGSMessage*, void* block) { return BGSMessage_ctor(block); }
__forceinline void* Construct(TESGlobal*, void* block) { return TESGlobal_ctor(block); }
__forceinline void* Construct(BGSVoiceType*, void* block) { return BGSVoiceType_ctor(block); }
__forceinline void* Construct(TESEyes*, void* block) { return TESEyes_ctor(block); }
__forceinline void* Construct(TESNPC*, void* block) { return TESNPC_ctor(block); }

// A branch of the story manager's tree; retail has this constructor inline.
__forceinline void* Construct(BGSStoryManagerBranchNode*, void* block) {
    BGSStoryManagerBranchNode* node = (BGSStoryManagerBranchNode*)block;  // src: GUESS (high)
    node->Construct();
    node->lastVisitorID = 0;
    *(void**)node = vtbl_1417f5fb0;
    TESCondition_ctor(&node->conditions);
    node->BGSStoryManagerNodeBase::InitializeData();
    *(void**)node = vtbl_1417f61b0;
    BSTArrayHeapAllocator_ctor(&node->children);
    BSTArrayBase_ctor(&node->children.size);
    node->formType = 0x70;
    return node;
}

// The form itself comes back as null when the game cannot get memory, and the caller then crashes, as in retail.
template <class T>
__forceinline T* Create() {
    void* block = MMAlloc(sizeof(T));  // src: GUESS (high)
    return block ? (T*)Construct((T*)nullptr, block) : nullptr;
}

// The form with this ID, or null if there is none or it is of another type.
template <class T>
__forceinline T* Find(unsigned formID, char* typeDescriptor) {
    return (T*)FormCast(TESForm_GetFormByNumericID(formID), typeDescriptor);
}

template <class T>
__forceinline void Name(T*& form, unsigned formID, const char* editorID) {
    form->SetFormID(formID, true);
    form->SetFormEditorID(editorID);
}

__forceinline void SetFullName(TESFullName* form, const char* text) {
    TagScope tag(kFormsTag);
    UpdateTaggedString((const char**)&form->fullName.data, text);
}

// Makes the form part of the loaded data; it does not count as changed by that.
template <class T>
__forceinline void Register(TESDataHandler* manager, T*& form) {
    form->SetAltered(false);
    manager->AddFormToDataHandler((BGSExplosion*)form);
}

template <class T>
__forceinline void EnsureForm(TESDataHandler* manager, T*& form, unsigned formID, char* typeDescriptor, const char* editorID) {
    form = Find<T>(formID, typeDescriptor);
    if (!form) {
        form = Create<T>();
        Name(form, formID, editorID);
        Register(manager, form);
    }
}

template <class T>
__forceinline void EnsureNamedForm(TESDataHandler* manager, T*& form, unsigned formID, char* typeDescriptor, const char* editorID,
                                   const char* fullName) {
    form = Find<T>(formID, typeDescriptor);
    if (!form) {
        form = Create<T>();
        Name(form, formID, editorID);
        SetFullName(form, fullName);
        Register(manager, form);
    }
}

template <class T>
__forceinline void EnsureMarker(TESDataHandler* manager, T*& form, unsigned formID, char* typeDescriptor, const char* editorID,
                                const char* model) {
    form = Find<T>(formID, typeDescriptor);
    if (!form) {
        form = Create<T>();
        Name(form, formID, editorID);
        form->SetModel(model);
        form->SetAltered(false);
        form->formFlags |= kMarkerFlag;
        manager->AddFormToDataHandler((BGSExplosion*)form);
    }
}

__forceinline void EnsureMarker(TESDataHandler* manager, TESObjectSTAT*& form, unsigned formID, const char* editorID, const char* model) {
    EnsureMarker(manager, form, formID, desc_1420df6e0, editorID, model);
}

// Form with no global; any form with the ID will do.
template <class T>
__forceinline void EnsurePlainForm(TESDataHandler* manager, unsigned formID, const char* editorID) {
    if (!TESForm_GetFormByNumericID(formID)) {
        T* form = Create<T>();
        Name(form, formID, editorID);
        Register(manager, form);
    }
}

// Holds the lock of the editor ID table while the form is entered in it.
struct EditorIDScope {
    __forceinline EditorIDScope(TESForm* form, const char* editorID) {
        BSReadWriteLock_LockForWrite(TESForm_AllFormsEditorIDMapLock);
        char* forms = TESForm_pAllFormsByEditorID;
        clib::BSFixedString key;
        char unused[8];
        BSFixedString_ctor_b0f90(&key, editorID);
        BSTScatterTable_BSFixedString_8_byte_value_insert_or_assign_c5fb0(forms + 8, &key, &form, unused);
        BSFixedString_Release(&key);
    }
    __forceinline ~EditorIDScope() { BSReadWriteLock_UnlockForWrite(TESForm_AllFormsEditorIDMapLock); }
};

__forceinline void SetUpGlobal(TESDataHandler* manager, TESGlobal*& global, unsigned formID, const char* editorID, float value) {
    Name(global, formID, editorID);
    global->value = value;
    EditorIDScope scope(global, editorID);
    manager->AddFormToDataHandler((BGSExplosion*)global);
}

__forceinline void EnsureGlobal(TESDataHandler* manager, unsigned formID, const char* editorID, float value) {
    if (!TESForm_GetFormByNumericID(formID)) {
        TESGlobal* global = Create<TESGlobal>();
        SetUpGlobal(manager, global, formID, editorID, value);
    }
}

__forceinline int IndexOf(const clib::BSTArray<TESForm*>& array, TESForm* form) {
    int found = -1;  // src: GUESS (high)
    for (unsigned i = 0; i < array.size && found == -1; ++i) {
        if (array.items[i] == form)
            found = i;
    }
    return found;
}

// The default world is always the first one in the list.
__forceinline void EnsureDefaultWorld(TESDataHandler* manager) {
    clib::BSTArray<TESForm*>& worlds = manager->formArrays[kWorldSpaceList];
    TESWorldSpace* world = Find<TESWorldSpace>(0x3C, desc_1420de138);  // src: GUESS (high)
    if (!world) {
        world = Create<TESWorldSpace>();
        Name(world, 0x3C, "DefaultWorld");
        world->SetAltered(false);
        BSTArray_SetAtGrow_c5680(&worlds, 0, world);
        EditorIDScope scope(world, "DefaultWorld");
        return;
    }
    TESForm** first = worlds.size ? worlds.items : nullptr;
    if (*first != world) {
        const int index = IndexOf(worlds, world);  // src: GUESS (high)
        if (index != -1)
            Array_RemoveRange_c9000(&worlds, index, 1);
        BSTArray_SetAtGrow_c5680(&worlds, 0, world);
    }
}

__forceinline void EnsureLootBag(TESDataHandler* manager) {
    pDefLootBag = (TESObjectCONT*)TESForm_GetFormByNumericID(0x0E);
    if (pDefLootBag)
        return;
    pDefLootBag = Create<TESObjectCONT>();
    Name(pDefLootBag, 0x0E, "LootBag");
    if (!pDefLootBag->GetModel() || pDefLootBag->GetModel()[0] == '\0')
        pDefLootBag->SetModel("Clutter\\Sack01.NIF");
    Register(manager, pDefLootBag);
}

__forceinline void EnsureUnarmed(TESDataHandler* manager) {
    pUnarmed = (TESObjectWEAP*)TESForm_GetFormByNumericID(0x1F4);
    if (pUnarmed)
        return;
    pUnarmed = Create<TESObjectWEAP>();
    Name(pUnarmed, 0x1F4, "Unarmed");
    pUnarmed->weaponData.animationType = 0;  // hand to hand
    Register(manager, pUnarmed);
}

__forceinline void EnsureFurnitureMarkers(TESDataHandler* manager) {
    const unsigned formIDs[] = {0x64, 0x65, 0x66, 0x67, 0x68};
    const char* const editorIDs[] = {"FurnitureMarker01", "FurnitureMarker02", "FurnitureMarker03", "FurnitureMarker04", "FurnitureMarker05"};
    for (long long i = 0; i < 5; ++i)
        EnsurePlainForm<TESObjectSTAT>(manager, formIDs[i], editorIDs[i]);
}

// The help messages, from form ID 0x168 on. They are created without a look at what is loaded.
__forceinline void CreateHelpMessages(TESDataHandler* manager) {
    const unsigned kFirstFormID = 0x168;  // src: GUESS (high)
    const char* const editorIDs[32] = {
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        "HelpPipBoyItems",
        "HelpPipBoyRepair",
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        "HelpChargenTagSkills",
        "HelpChargenRace",
        "HelpLeveling",
        "HelpDialogue",
        nullptr,
        "HelpHacking",
        "HelpLockpickingPC",
        "HelpVATSPC",
        "HelpContainer",
        "HelpBarter",
        "HelpTerminal",
        "HelpPipBoyStats",
        "HelpPipBoyData",
        "HelpVATSXBox",
        "HelpLockpickingXBox",
        nullptr,
        nullptr,
        nullptr,
    };
    for (unsigned i = 0; i < 32; ++i) {
        if (!editorIDs[i])
            continue;
        BGSMessage* message = Create<BGSMessage>();
        Name(message, kFirstFormID + i, editorIDs[i]);
        manager->AddFormToDataHandler((BGSExplosion*)message);
    }
}

__forceinline void CreateImageSpace(TESDataHandler* manager, unsigned formID, const char* editorID, void (*setDefaults)(TESImageSpace*)) {
    TESImageSpace* imageSpace = Create<TESImageSpace>();
    Name(imageSpace, formID, editorID);
    setDefaults(imageSpace);
    manager->AddFormToDataHandler((BGSExplosion*)imageSpace);
}

__forceinline void EnsureImageSpaceModifier(TESDataHandler* manager, unsigned formID, const char* editorID) {
    if (!TESForm_GetFormByNumericID(formID)) {
        TESImageSpaceModifier* modifier = Create<TESImageSpaceModifier>();
        modifier->SetupDefaultInterpolators();
        Name(modifier, formID, editorID);
        modifier->MakeDefaultGetHit();
        manager->AddFormToDataHandler((BGSExplosion*)modifier);
    }
}

}
typedef clib::BSTArray<TESFile*> FileArray;
extern "C" bool BSTArray_void_ptr_RemoveItem(FileArray* files, TESFile** file);  // 1401c58c0
extern "C" void InventoryChanges_ClearAllChangeItems(void* tracker);  // 14023dfb0
extern "C" long long ExtraDataList_GetInventoryChanges(void* p);  // 140164c20
extern "C" void InventoryChanges_CreateCopyofList(long long a, void* tracker, void* ref, int z);  // 14023d080
extern "C" void TESFaction_TryResetVendorContainer(void* proc);  // 1403b4780
extern "C" long long PackageLocation_GetLocReference(void* p);  // 1404a3550
extern "C" TESObjectCELL* PackageLocation_GetCell(void* p);  // 1404a35f0
extern "C" char TESDataHandler_FillBarterContainer(long long, long long);  // 1401c2be0
extern "C" void TESObjectCELL_EnumReferencesCloseToPointFromInterior(void* owner, float* c1, float r1, float* c2, float r2, void* cb, void* ctx);  // 1402c28f0
extern "C" void TESObjectCELL_EnumReferencesCloseToPoint(void* owner, float* c1, float r1, float* c2, float r2, void* cb, void* ctx);  // 1402c2e60

// sub_1401b6ea0  name: TESDataHandler::ReleaseForm  // src: FO4_PDB (TESDataHandler::ReleaseForm, tufill sim 0.61)
// sub_1401b6ea0 -- remove a form from the manager's containers (counterpart of
// sub_1401b6a70).  Dispatches on form type: effect settings, cells (cleared out of the
// ring at +0xd10 or detached from their owner), topic infos, addon nodes (slot freed in the
// +0xd28 table) and the generic per-type bucket; runs under allocation tag 0x65 (0x6a for
// cell / array removals).
void TESDataHandler::ReleaseForm(TESForm* pKill /* name src: FO4_PDB */) {
    SKD_FN(1401b6ea0);
    Struct_1401b6ea0_handler* handler /* src: GUESS (medium) */ = (Struct_1401b6ea0_handler*)this;
    if (pKill == 0) return;
    TagScope outer(0x65);  // src: GUESS (high) -- allocation tag scope for the whole removal
    TESForm* slot = pKill;  // src: GUESS (medium) -- slot pointer handed to the bucket remover
    switch (pKill->formType) {
    case 0x12:
        EffectSettingCollection_RemoveEffect(pKill);
        goto generic;
    default:
    generic:  // src: GUESS (high) -- shared bucket-removal path
        BSTArrayBase_RemoveFirstMatch(((Struct_1401b6ea0_handler_el*)handler)[(ulonglong)pKill->formType].formArrays, (void**)&slot);
        break;
    case 0x3c: {
        TagScope inner(0x6a);  // src: GUESS (high) -- cell removal tag scope
        Struct_1401b6ea0_cell* cell = (Struct_1401b6ea0_cell*)FormCast(pKill, desc_1420de160);  // src: GUESS (medium) -- cell form
        if (cell != 0) {
            if (((byte)cell->cellFlags & 1) == 0) {
                // not in the ring: detach from owner if one is set
                if (cell->worldSpace != 0)
                    TESWorldSpace_ReleaseCell(cell->worldSpace, cell);
            } else {
                ushort ringCount = handler->ringCount;  // src: GUESS (medium) -- ring entry count
                ulonglong i = 0;  // src: GUESS (medium) -- ring scan index
                if (ringCount != 0) {
                    do {
                        long long cur = ((long long*)handler->unkD10)[i];  // src: GUESS (medium) -- ring entry
                        if (cur == (long long)cell) {
                            if ((uint)i < (uint)ringCount) {
                                if (cur != 0)
                                    handler->usedCount = handler->usedCount - 1;
                            } else {
                                handler->ringCount = (short)i + 1;
                            }
                            ((long long*)handler->unkD10)[i] = 0;
                            NiTArray_TESObjectCELL_NiTMallocInterface_TESObjectCELL_Compact(&handler->interiorCells);
                            break;
                        }
                        i = (uint)i + 1;
                    } while ((int)i < (int)(uint)ringCount);
                }
            }
        }
        break;
    }
    case 0x3d:
    case 0x48:
    case 0x49:
    case 0x4e:
    case 0x61:
        break;
    case 0x47: {
        TagScope inner(0x6a);  // src: GUESS (high) -- array removal tag scope
        BSTArrayBase_RemoveFirstMatch(&handler->addonForms, (void**)&slot);
        break;
    }
    case 0x4c: {
        Struct_1401b6ea0_info* info = (Struct_1401b6ea0_info*)FormCast(pKill, desc_1420de310);  // src: GUESS (medium) -- topic info
        if (info != 0 && info->dialogueData != 0)
            sub_1403f2470(info, info->dialogueData);  // retail 0x1401b7029: rdx = info+0x20
        break;
    }
    case 0x5e: {
        Struct_1401b6ea0_node* node = (Struct_1401b6ea0_node*)FormCast(pKill, desc_1420df600);  // src: GUESS (medium) -- addon node
        if (node != 0) {
            TagScope inner(0x65);  // src: GUESS (high) -- addon slot tag scope
            uint slotIndex = node->slotIndex;  // src: GUESS (medium) -- index into the +0xd28 table
            if (slotIndex < *(ushort*)&handler->addonSize) {
                long long old = ((long long*)handler->addonNodes)[(ulonglong)slotIndex];  // src: GUESS (medium) -- previous slot value
                ((long long*)handler->addonNodes)[(ulonglong)slotIndex] = 0;
                if (old != 0)
                    handler->addonCount = handler->addonCount - 1;
                ushort last = *(ushort*)&handler->addonSize - 1;  // src: GUESS (medium) -- new table count
                if (slotIndex == last)
                    *(ushort*)&handler->addonSize = last;
            }
        }
        goto generic;
    }
    }
}

// sub_1401b72e0  name: TESDataHandler::GenerateDefaultObjects  // src: LE_MAP (?GenerateDefaultObjects@TESDataHandler@@QAEXXZ, matched by unique string "CommandingActorPersistenceForm")
// Makes sure the forms the engine itself relies on exist: markers, the default world, weather and water, the player, the
// time globals and so on. A form the loaded plugins have is used as it is; a missing one is created with a plain default.
void TESDataHandler::GenerateDefaultObjects() {
    SKD_FN(1401b72e0);
    TagScope tag(kFormsTag);
    pDoorMarker = nullptr;
    pBoundMarker = nullptr;
    pXMarker = nullptr;
    pXMarkerHeading = nullptr;
    pMapMarker = nullptr;
    pNorthMarker = nullptr;
    pJailMarker = nullptr;
    pTempleMarker = nullptr;
    pHolyMarker = nullptr;
    pTravelMarker = nullptr;
    pLockpick = nullptr;
    g_pTESObjectSTAT_2 = nullptr;
    pDefaultWater = nullptr;
    g_pTESEyes = nullptr;
    pUnarmed = nullptr;
    g_pBGSVoiceType = nullptr;
    g_pBGSVoiceType_2 = nullptr;
    pAshPile1 = nullptr;
    g_pTESObjectACTI = nullptr;
    pWaterExplosion = nullptr;
    g_pTESObjectWEAP = nullptr;
    ActorValue_RegisterActorValues(g_ActorValueList_ctor_pTable);
    BGSCameraPathManager_CreateDefaultPath(pCameraPathManager);

    EnsureNamedForm(this, pWaterExplosion, 0x1F5, desc_1420dbd80, "Default Water Explosion", "Water Explosion");
    EnsureNamedForm(this, g_pTESObjectWEAP, 0x1F6, desc_1420df648, "GasTrap Dummy", "GasTrap Dummy");
    EnsureNamedForm(this, g_pTESEyes, 0x1A, desc_1420df670, "eyeReanimate", "Reanimate Eyes");
    EnsureNamedForm(this, pAshPile1, 0x1B, desc_1420df690, "DefaultAshPile1", "Ash Pile 1");
    EnsureNamedForm(this, g_pTESObjectACTI, 0x22, desc_1420df690, "DefaultAshPile2", "Ash Pile 2");
    EnsureForm(this, g_pBGSVoiceType, 0x2D, desc_1420df6b8, "AdultMaleVoice1");
    EnsureForm(this, g_pBGSVoiceType_2, 0x2E, desc_1420df6b8, "AdultFemaleVoice1");
    EnsureForm(this, pDefaultWater, 0x18, desc_1420de1f8, "DefaultWater");

    g_pTESObjectSTAT_2 = Find<TESObjectSTAT>(0x12, desc_1420df6e0);
    if (!g_pTESObjectSTAT_2) {  // the one marker without the marker flag
        g_pTESObjectSTAT_2 = Create<TESObjectSTAT>();
        Name(g_pTESObjectSTAT_2, 0x12, "HorseMarker");
        g_pTESObjectSTAT_2->SetModel("Marker_Horse.nif");
        Register(this, g_pTESObjectSTAT_2);
    }
    EnsureForm(this, pLockpick, 0x0A, desc_1420df708, "BobbyPin");
    EnsureMarker(this, pDoorMarker, 0x01, "DoorMarker", "MarkerTeleport.nif");
    EnsureDefaultWorld(this);
    EnsureMarker(this, pBoundMarker, 0x15, "MultiBoundMarker", "");
    EnsureMarker(this, pPlaneMarker, 0x17, "PlaneMarker", "");
    EnsureMarker(this, pRoomMarker, 0x1F, "RoomMarker", "");
    EnsureMarker(this, pPortalMarker, 0x20, "PortalMarker", "");
    EnsureMarker(this, pCollisionMarker, 0x21, "CollisionMarker", "");
    EnsureMarker(this, pXMarker, 0x3B, "XMarker", "MarkerX.nif");
    EnsureMarker(this, pXMarkerHeading, 0x34, "XMarkerHeading", "MarkerXHeading.nif");
    EnsureMarker(this, g_pTESObjectSTAT, 0x32, "COCMarkerHeading", "MarkerCOCHeading.nif");
    EnsureMarker(this, pMapMarker, 0x10, "MapMarker", "Marker_Map.NIF");
    EnsureMarker(this, pTravelMarker, 0x02, "TravelMarker", "Marker_Travel.nif");
    EnsureMarker(this, pNorthMarker, 0x03, "NorthMarker", "Marker_North.nif");
    EnsureMarker(this, pJailMarker, 0x04, desc_1420df730, "PrisonMarker", "Marker_Prison.nif");
    EnsureMarker(this, pTempleMarker, 0x06, "TempleMarker", "Marker_Temple.nif");
    EnsureMarker(this, pHolyMarker, 0x05, "DivineMarker", "Marker_Divine.nif");
    EnsureMarker(this, pWaterCurrentMarker, 0x62, "WaterCurrentMarker", "");
    EnsureMarker(this, pCellWaterCurrentMarker, 0x61, "CellWaterCurrentMarker", "");
    EnsureMarker(this, g_pTESObjectSTAT_3, 0xC4, "WaterCurrentZoneMarker", "");

    EnsurePlainForm<TESObjectMISC>(this, 0x0F, "Caps001");
    EnsureLootBag(this);
    EnsureUnarmed(this);
    EnsurePlainForm<TESForm>(this, 0x28A, "PapyrusPersistenceForm");
    EnsurePlainForm<TESForm>(this, 0x294, "CommandingActorPersistenceForm");
    EnsureFurnitureMarkers(this);
    EnsureGlobal(this, 0x35, "GameYear", 77.0f);
    EnsureGlobal(this, 0x36, "GameMonth", 7.0f);
    EnsureGlobal(this, 0x37, "GameDay", 17.0f);
    EnsureGlobal(this, 0x38, "GameHour", 12.0f);
    EnsureGlobal(this, 0x39, "GameDaysPassed", 1.0f);
    EnsureGlobal(this, 0x3A, "TimeScale", 30.0f);
    if (!Find<TESNPC>(0x07, desc_1420df758)) {
        TESNPC* player = Create<TESNPC>();  // src: GUESS (high)
        Name(player, 0x07, "Player");
        Register(this, player);
    }

    if (!TESForm_GetFormByNumericID(0x15E)) {
        TESWeather* weather = Create<TESWeather>();
        Name(weather, 0x15E, "DefaultWeather");
        weather->MakeDefault();
        this->AddFormToDataHandler((BGSExplosion*)weather);
    }
    if (!TESForm_GetFormByNumericID(0x15F)) {
        TESClimate* climate = Create<TESClimate>();
        Name(climate, 0x15F, "DefaultClimate");
        climate->MakeDefault();
        this->AddFormToDataHandler((BGSExplosion*)climate);
    }
    Sky_SetCurrentClimate(Sky::GetInstance(), nullptr, true);
    if (!TESForm_GetFormByNumericID(0x163)) {
        BGSListForm* manual = Create<BGSListForm>();  // src: GUESS (high)
        Name(manual, 0x163, "HelpManualPC");
        this->AddFormToDataHandler((BGSExplosion*)manual);
    }
    if (!TESForm_GetFormByNumericID(0x165)) {
        BGSListForm* manual = Create<BGSListForm>();  // src: GUESS (high)
        Name(manual, 0x165, "HelpManualXBox");
        this->AddFormToDataHandler((BGSExplosion*)manual);
    }
    CreateHelpMessages(this);
    if (!TESForm_GetFormByNumericID(0x160)) {
        CreateImageSpace(this, 0x167, "DefaultImageSpace", TESImageSpace_MakeDefaultExterior);
        CreateImageSpace(this, 0x160, "DefaultImageSpaceInterior", TESImageSpace_MakeDefaultInterior);
        CreateImageSpace(this, 0x161, "DefaultImageSpaceExterior", TESImageSpace_MakeDefaultExterior);
    }
    EnsureImageSpaceModifier(this, 0x162, "GetHit");
    EnsureImageSpaceModifier(this, 0x166, "ExplosionInFace");
    EnsureImageSpaceModifier(this, 0x164, "ImageSpaceConcussion");
    BGSImpactDataSet::CreateDefaultImpactDataSet();
    BGSBodyPartData::GenerateDefaultBodyPartData();
    BGSTextureSet::CreateNullTextureSet();
    BGSEncounterZone::CreateNoZone();

    g_pTESGlobal_2 = (TESGlobal*)TESForm_GetFormByNumericID(0x63);
    if (!g_pTESGlobal_2) {
        g_pTESGlobal_2 = Create<TESGlobal>();
        SetUpGlobal(this, g_pTESGlobal_2, 0x63, "PlayCredits", 0.0f);
    }
    if (!TESForm_GetFormByNumericID(0x5B)) {
        BGSStoryManagerBranchNode* root = Create<BGSStoryManagerBranchNode>();  // src: GUESS (high)
        Name(root, 0x5B, "Root");
        Register(this, root);
        BGSStoryEventManager_pInstance->root = (uint64_t)root;  // the tree's root
    }
    BGSDefaultObjectManager_func()->InitializeData();
}

// sub_1401bd7e0  name: TESDataHandler::RemoveListFile  // src: FO4_PDB (?RemoveListFile@TESDataHandler@@QEAA_NPEAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 8.4)
// Takes a plugin file out of the data handler's load order and out of the compiled list (regular or small files), then
// destroys it. Returns false if the handler doesn't know the file.
bool TESDataHandler::RemoveFile(TESFile* file) {
    SKD_FN(1401bd7e0);
    h11::TagScope tag(100);
    bslist::List<TESFile*>* previous = nullptr;  // src: GUESS (high)
    for (bslist::List<TESFile*>* node = &this->files; node && node->item; previous = node, node = node->next) {
        if (node->item != file)
            continue;

        // The last node can only be unlinked from the one before it.
        if (node->next || !previous)
            bslist::RemoveHead(node);
        else
            bslist::Remove(previous, file);

        TESFile* key = file;  // src: GUESS (high)
        if (!BSTArray_void_ptr_RemoveItem(&this->compiledFileCollection.files, &key))
            BSTArray_void_ptr_RemoveItem(&this->compiledFileCollection.smallFiles, &key);
        if (file) {
            file->Destruct_1401c9d00();
            operator_delete_sized(file, sizeof(TESFile));
        }
        return true;
    }
    return false;
}

// sub_1401c22f0  name: TESDataHandler::CreateBarterContainer  // src: FO4_PDB (?CreateBarterContainer@TESDataHandler@@QEAA?AV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@PEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1401c22f0 -- register an actor/ref with the manager's tracking structure and queue a
// proximity scan for it.  Creates the manager's tracker object on first use (+0xdb8, under
// allocation tag 0x65), files the ref's 3D data into it, and for actors with an AI process
// (+0x168) files the process' target too, then asks the owning cell (or the world) to run
// sub_1401c2be0 over everything within 10000 units of the ref's position (or the target's
// position scaled by the process radius).  Runs under allocation tag 0x62.
void TESDataHandler::CreateBarterContainer(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1401c22f0);
    TagScope tag(0x62);
    if (FLD<void*>(this, 0xdb8) == 0) {
        tls_memContext = 0x65;
        InventoryChanges* mem = (InventoryChanges*)MMAlloc(0x20);  // src: GUESS (medium)
        long long tracker = 0;  // src: GUESS (medium)
        if (mem != 0) tracker = (long long)mem->Ctor(0);
        FLD<long long>(this, 0xdb8) = tracker;
    } else if (FLD<void*>(this, 0xdb8) != 0) {
        InventoryChanges_ClearAllChangeItems(FLD<void*>(this, 0xdb8));
    }
    tls_memContext = 0x62;
    InventoryChanges_CreateCopyofList(ExtraDataList_GetInventoryChanges(&ref->extraList), FLD<void*>(this, 0xdb8), ref, 0);

    // formType byte at 0x1A; '>' (0x3E) is the actor form type
    TESObjectREFR* actor = 0;  // src: GUESS (high)
    if ((char)ref->formType == '>') actor = ref;
    if (actor != 0) {
        TESFaction* proc = (TESFaction*)FLD<char*>(actor, 0x168);
        if (proc != 0) {
            TESObjectREFR* target = (TESObjectREFR*)(FLD<char*>(proc, 0xd0));
            if (target != 0) {
                TESFaction_TryResetVendorContainer(proc);
                InventoryChanges_CreateCopyofList((long long)target->MakeInventoryChanges(), FLD<void*>(this, 0xdb8), target, 0);
            }
            TESObjectREFR* tref = (TESObjectREFR*)PackageLocation_GetLocReference(FLD<void*>(proc, 0xb8));  // src: GUESS (medium)
            if (PackageLocation_GetCell(FLD<void*>(proc, 0xb8)) == 0) {
                if (tref != 0) {
                    char* cell = FLD<char*>(tref, 0x60);
                    if (cell != 0) {
                        float radius = FLD<unsigned>(proc, 0xac);  // src: GUESS (medium)
                        float* pos = &tref->data.location.x;  // src: GUESS (medium)
                        if ((cell[0x40] & 1) == 0) {
                            TESWorldSpace* owner = (TESWorldSpace*)(FLD<void*>(cell, 0x128));
                            if (owner != 0)
                                owner->EnumReferencesCloseToPoint(pos, radius, pos, radius, (Opaque_140312810_visitor*)TESDataHandler_FillBarterContainer, ref);
                        } else {
                            TESObjectCELL_EnumReferencesCloseToPoint(cell, pos, radius, pos, radius, (void*)TESDataHandler_FillBarterContainer, ref);
                        }
                    }
                }
            } else {
                char* cell = FLD<char*>(ref, 0x60);
                if (cell != 0 && (cell[0x40] & 1) == 0) cell = 0;
                TESWorldSpace* world = ref->GetWorldSpace();  // src: GUESS (medium)
                float* pos = (float*)&ref->data.location;  // src: GUESS (medium)
                if (cell == 0) {
                    if (world != 0)
                        world->EnumReferencesCloseToPoint(pos, 10000.0f, pos, 10000.0f, (Opaque_140312810_visitor*)TESDataHandler_FillBarterContainer, ref);
                } else {
                    TESObjectCELL_EnumReferencesCloseToPointFromInterior(cell, pos, 10000.0f, pos, 10000.0f, (void*)TESDataHandler_FillBarterContainer, ref);
                }
            }
        }
    }
}
