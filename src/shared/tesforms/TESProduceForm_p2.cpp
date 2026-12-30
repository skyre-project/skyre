// TESProduceForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESProduceForm.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESProduceForm.cpp.
#include "types/_enums.h"
#include "types/NiUpdateData.h"
#include "types/NiSwitchNode.h"
#include "types/ShadowSceneNode.h"
#include "types/Actor.h"
#include "types/NiObject.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/BSFadeNode.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/BaseExtraList.h"
#include "types/TESBoundObject.h"
#include "types/TESProduceForm.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
#include "types/BGSDefaultObjectManager.h"

namespace {
struct Obj {};
struct ScrapArrayElem {
    char* item;
    int count;
    char pad[0x1C];
};
struct ScrapArray {
    void* unk0;
    ScrapArrayElem* data;
    uint32_t unk10;
    uint32_t pad14;
    uint32_t size;
};
}
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void* DAT_1431df300;
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219d180[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char DAT_14331c670[];
extern "C" void* vtbl_1417efb40;
extern "C" void* vtbl_1417e1408;
extern "C" void DestroyDefaultObjectManagerAtExit(void);  // 14173c080
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" BaseExtraList* ExtraDataList_ctor(char* self);  // 140157420
extern "C" void ExtraDataList_SetOwnership(char* self, TESForm* p);  // 14015fda0
extern "C" BGSPickupPutdownSounds* GetPickupSoundFromForm(TESBoundObject* form);  // 1401db800
extern "C" void TESForm_SetEmpty(TESObjectREFR* self, bool isActive);  // 1401e64c0
extern "C" void TESLeveledList_CalculateCurrentFormList(long long* self, unsigned short reqLevel, unsigned short count, long long outList, int param_5, unsigned char param_6);  // 1401e90f0
extern "C" void BSVisit_TraverseScenegraphGeometries_FloraAlphaTestSetter(NiObject* self, void* a2);  // 1401eec60
extern "C" void BSTEventSource_Event_SendEvent_eef20(void* src, void* evt);  // 1401eef20
extern "C" void* TESHarvestedEvent_GetEventSource(void);  // 1401ef160
extern "C" void InventoryChanges_AddObjectsToReference(void* a1, void* a2, bool a3);  // 14023bee0
extern "C" void TESObjectREFR_AddBoundObjectItem(char* self, long long a2, long long a3, int a4, long long a5);  // 1402e7c40
struct ShadowSceneNode;
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" unsigned short Actor_GetLevel(char* a);  // 1406797a0
extern "C" void HUDMenu_ShowPlayerItemMessage(void* item, unsigned n, bool added, bool notify, const char* name);  // 140935d60
extern "C" void UIUtils_PlayMenuSound_92170(char* p1);  // 140992170
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct FunctorGuard {
    void** vptr;
    void* alloc;
    __forceinline FunctorGuard(void* a) : vptr(&vtbl_1417efb40), alloc(a) {}
    __forceinline ~FunctorGuard() {
        vptr = &vtbl_1417e1408;
    }
};

struct ScrapArrayGuard {
    ScrapArray arr;
    __forceinline ScrapArrayGuard() {
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.unk10 = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        FunctorGuard fg(&arr);
        BSTArrayBase_InitialReserve(&arr.size, &fg.vptr, 0x10, 0x28);
    }
    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct ExtraObj {
    char data[0x20];
    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ExtraObj() {
        ExtraDataList_ctor(data);
    }
};
}

namespace {

const unsigned kHarvested = 1 << 13;  // src: COMMONLIB (TESObjectREFR::RecordFlags)

// The plant's own sound, else what the item sounds like when it is picked up, else the default object for that.
__forceinline char* SoundOfHarvest(TESProduceForm* produce) {
    if (produce->harvestSound) return (char*)produce->harvestSound;
    if (GetPickupSoundFromForm(produce->produceItem)) return (char*)GetPickupSoundFromForm(produce->produceItem);
    if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {  // the default objects are made at their first use
        crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
        if (Papyrus_ObjectReference_Say_guard == -1) {
            BGSDefaultObjectManager_ctor((void**)g_BGSDefaultObjectManager);
            crt_atexit(DestroyDefaultObjectManagerAtExit);
            crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
        }
    }
    const unsigned kHarvestSound = 123;  // src: GUESS (medium)
    char* const* const objects = (char**)&((BGSDefaultObjectManager*)g_BGSDefaultObjectManager)->objects;
    const bool* const isSet = (const bool*)&((BGSDefaultObjectManager*)g_BGSDefaultObjectManager)->objectInit;
    return isSet[kHarvestSound] ? objects[kHarvestSound] : nullptr;
}

// Picking somebody else's plant is theft.
__forceinline void ReportTheft(TESObjectREFR* plant, void* item, int count, bool isLast) {
    PlayerCharacter* const player = g_pPlayer;
    player->StealAlarm(plant, (TESObjectWEAP*)item, count, 0, (char*)plant->GetOwner(), isLast);
}

void GiveLeveledItems(TESObjectREFR* plant, TESBoundObject* leveledItem, uint16_t count, char* harvester, bool byPlayer, char* sound) {
    ScrapArrayGuard items;
    const unsigned short level = Actor_GetLevel((char*)g_pPlayer);
    TESLeveledList_CalculateCurrentFormList((long long*)((char*)leveledItem + sizeof(TESBoundObject)), level, count, (long long)&items.arr, 0, 1);
    InventoryChanges_AddObjectsToReference(&items.arr, harvester, true);
    if (!byPlayer) return;
    for (uint32_t i = 0; i < items.arr.size; ++i) {
        HUDMenu_ShowPlayerItemMessage(items.arr.data[i].item, items.arr.data[i].count, true, true, nullptr);
        UIUtils_PlayMenuSound_92170(sound);
        if (!plant->IsAnOwner((long long*)g_pPlayer, 1, 0)) ReportTheft(plant, items.arr.data[i].item, items.arr.data[i].count, false);
    }
}

void GiveItem(TESObjectREFR* plant, TESBoundObject* item, uint16_t count, char* harvester, bool byPlayer, char* sound) {
    if (byPlayer && !plant->IsAnOwner((long long*)g_pPlayer, 1, 0)) {
        ExtraObj* const stolen = new ExtraObj();
        ExtraDataList_SetOwnership((char*)stolen, plant->GetOwner());
        TESObjectREFR_AddBoundObjectItem(harvester, (long long)item, (long long)stolen, count, 0);
        ReportTheft(plant, item, count, true);
    } else {
        TESObjectREFR_AddBoundObjectItem(harvester, (long long)item, 0, count, 0);
    }
    if (byPlayer) {
        HUDMenu_ShowPlayerItemMessage(item, count, true, false, nullptr);
        UIUtils_PlayMenuSound_92170(sound);
    }
}

// A plant's model has a switch node with two children, full and harvested. Other models hide the parts that are picked.
__forceinline void ShowAsHarvested(TESObjectREFR* plant) {
    NiAVObject* const model = plant->Get3D2();
    if (!model) return;
    const unsigned char type = plant->data.objectReference->formType;
    if (type != FormType::kTree && type != FormType::kFlora) return;
    NiNode* const root = model->AsNode();
    if (!root) return;

    NiSwitchNode* const states = root->children.freeIdx ? *(NiSwitchNode**)root->children.data : nullptr;
    bool harvested = (plant->formFlags & kHarvested) != 0;
    if (!states || (char*)states->GetRTTI() != NiSwitchNode_ms_RTTI) {
        BSVisit_TraverseScenegraphGeometries_FloraAlphaTestSetter(root, &harvested);
        return;
    }
    if (states->children.size == 2) {
        if ((unsigned)harvested < states->children.freeIdx) states->index = harvested;
        NiUpdateData now = {};
        states->UpdateDownwardPass(&now, 0);
    }
    g_pMainShadowSceneNode->UpdateObjectLighting(model, 0);
}

}  // namespace

// sub_1401ee5b0  name: TESProduceForm::HandleActivate  // src: FO4_PDB (order: between 1401ee500 and 1401eee40; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1488, here 1363)
// Harvesting a plant: whoever activates it gets what grows on it, more of it with the right perk, and the plant is bare until it grows back.
// Only the player hears and reads something, and only the player can be reported for taking what belongs to somebody else.
// locals: src: GUESS (confidence: high) (named from their use)
bool TESProduceForm::HandleActivate(TESObjectREFR* plant /* src: GUESS (high) */, char* activator /* src: GUESS (high) */) {
    SKD_FN(1401ee5b0);
    TagScope tagScope(0x62);
    char* const harvester = activator && ((TESObjectREFR*)activator)->formType == FormType::kActorCharacter ? activator : nullptr;
    if (!plant || !harvester || plant->formFlags & kHarvested || !this->produceItem) return false;

    const bool byPlayer = harvester == TESObjectREFR_pPlayerRefr;
    char* sound = nullptr;
    if (byPlayer) {
        sound = SoundOfHarvest(this);
        *(unsigned char*)&g_pPlayer->playerFlags.goToJailQueued |= 2;  // another bit of that byte; src: GUESS (low)
        struct {
            void* produceItem;
            void* harvester;
        } harvestedEvent = {this->produceItem, harvester};
        BSTEventSource_Event_SendEvent_eef20(TESHarvestedEvent_GetEventSource(), &harvestedEvent);
    }

    TESBoundObject* const item = this->produceItem;
    const int kIngredientsHarvested = 0x57;  // the perk Green Thumb
    float amount = 1.0f;
    BGSEntryPoint_HandleEntryPoint(kIngredientsHarvested, (Obj*)harvester, (char*)item, &amount);
    const uint16_t count = (uint16_t)((int)amount + (amount - (float)(int)amount >= 0.5f));
    if (item->formType == FormType::kLeveledItem)
        GiveLeveledItems(plant, item, count, harvester, byPlayer, sound);
    else
        GiveItem(plant, item, count, harvester, byPlayer, sound);

    const unsigned kChangedHarvested = 1 << 21;
    plant->AddChange(kChangedHarvested);
    TESForm_SetEmpty(plant, true);
    ShowAsHarvested(plant);
    return true;
}
