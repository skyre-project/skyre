// ContainerMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ContainerMenu.h
#include "types/NiRefObject.h"
#include "types/ContainerMenu.h"
#include "types/ContainerMenuItemEntry.h"
#include "types/Struct_1406dd100.h"
#include "types/MemoryManager.h"
#include "types/ItemList.h"
#include "types/BaseExtraList.h"
#include "types/PlayerCharacter.h"
#include "types/_enums.h"
#include "types/TESObjectBOOK.h"
#include <stdint.h>
#include <intrin.h>
#include "types/Inventory3DManager.h"
#include "types/Struct_140231280.h"
#include "types/StandardItemData.h"
#include "types/TESBoundObject.h"
#include "types/InventoryEntryData.h"
#include "types/TESObjectREFR.h"
#include "types/UIMessageQueue.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

// Opaque_140228c60_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140228c60_found;

// Opaque_140231280_cand: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140231280_cand;

// Opaque_1409129b0_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409129b0_slot;

// Opaque_1409129b0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409129b0_unused;

// Opaque_1409136a0_pval: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409136a0_pval;
struct Provider;
extern "C" char DAT_14196f5d8[];
extern "C" char DAT_14196f600[];
extern "C" void GFxValue_ctor_75550(void*);  // 140575550
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" void InventoryMenu_PopulatePlayerStats(long long);  // 140966d10
extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
// EHVectorConstructorIterator
namespace {
struct SlotVec {
    // one record {vtable, values, index} as in retail (was: separate locals -> the provider read stale stack)
    void* vt;
    long long v[6];
    unsigned int idx;
    SlotVec() {
        vt = FxResponseArgs_1_vftable;
        EHVectorConstructorIterator(v, 0x18, 2, GFxValue_ctor_75550, GFxValue_Release);
    }
    ~SlotVec() { CRT_EHVectorDestructorIterator(v, 0x18, 2, GFxValue_Release); }
};
}
namespace {
struct BSStr {
    char* data;
    unsigned int size;
    unsigned int pad;
    BSStr() : data(nullptr), size(0) {}
    ~BSStr();
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char* DAT_1431a42f8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" Inventory3DManager* DAT_1432309f8;
extern "C" unsigned DAT_143256180;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" char TESDescription_GetDescription(char* self, BSStr* outStr, char* form, int subRecordType);  // 1401e1380
extern "C" void ActorEquipManager_ToggleEquipItem(char* self, long long a2, long long* ev, long long a4, bool a5);  // 1406dd100
extern "C" __int64 ItemList_GetSelectedItem(ItemList* itemList);  // 140905290
extern "C" void BookMenu_OpenBookMenu(BSStr* a1, BaseExtraList* a2, void* form, char* a4, void* a5, void* a6, float a7, bool a8);  // 140907290
extern "C" void* Inventory3DManager_GetModelTranslate(Inventory3DManager* self, void* out);  // 14093e360
extern "C" void* Inventory3DManager_GetModelRotation(void* self, void* a2);  // 14093e3d0
extern "C" float Inventory3DManager_GetModelScale(Inventory3DManager* self);  // 14093e430
extern "C" void ItemList_FillItemReference(void* a1, void* containerMenuItemEntry);  // 140940270
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
namespace {

BSStr::~BSStr() {
    char* p = data;
    if (p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
}

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct GFxValue {
    void* unk0;
    unsigned int type;
    unsigned int pad;
    long long val;

    __forceinline GFxValue() : unk0(nullptr), type(0) {}
    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(unk0, (char*)this, (int*)val);
        }
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* subobj = p + 0x20;
                ((NiRefObject*)subobj)->DeleteThis();
            }
        }
    }
};

struct Mat36 {
    __m128 m0;
    __m128 m1;
    int m2;
};

}
struct Owner;
struct SrcRecord;
extern "C" unsigned char InventoryListUtils_CanFavorite(TESBoundObject* a);  // 140940f50
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void InventoryChanges_RemoveFavorite(void* a, void* b, void* c);  // 140237a20
extern "C" void InventoryChanges_SetFavorite(Owner* self, SrcRecord* src, void* obj);  // 1402374c0
extern "C" void AIProcess_Set3DUpdateFlag(char* a, char* b);  // 140724600
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" char* DAT_1420aecc0;
extern "C" char DAT_143258ac8;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" float DAT_1420ba9b0;
extern "C" float TESWeightForm_GetFormWeight(char* self);  // 1401f37b0
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" bool sub_140940f40(char* a);
extern "C" unsigned int ItemList_Item_GetFilterFlag(char* a);  // 140915090
extern "C" bool ContainerMenu_TransferItem(ContainerMenu* self, char* src, unsigned int type, bool data);  // 1409120d0

// sub_1409129b0  name: ContainerMenu::UpdatePlayerInfo  // src: GUESS (confidence: medium) (builds a value array and invokes a Flash method on uiMovie via FxValue_AssignAndInvokeCall; the in-s)
// sub_1409129b0: builds a 2-slot guard array, runs helpers on a1, then calls UpdatePlayerInfo.
void ContainerMenu::UpdatePlayerInfo() {
    SKD_FN(1409129b0);
    SlotVec g;  // keeps the values alive until the Flash call below
    unsigned int& slotIdx = g.idx;  // src: GUESS (medium) alias of the guard record's index
    Opaque_1409129b0_unused* unused;  // src: GUESS (low) unused out-argument passed to sub_14117a9d0
    slotIdx = 1;
    InventoryMenu_PopulatePlayerStats((long long)this->bottomBar);
    if (slotIdx <= 1) {
        Opaque_1409129b0_slot* slot = (Opaque_1409129b0_slot*)&g.v[3 * slotIdx];  // src: GUESS (medium) pointer into the guard values
        slotIdx++;
        GFxValue_assign((long long*)slot, (long long*)this->bottomBar);
    }
    FxValue_AssignAndInvokeCall(this->uiMovie, str_UpdatePlayerInfo, (Provider*)&g, unused);
}

// sub_1409136a0  name: ContainerMenu::DoItemEquip  // src: LE_MAP (order: between 140911310 and 140914e50, callees or strings agree)
// Reconstruct sub_1409136a0: item inspection / container activate handler
void ContainerMenu::DoItemEquip(long long ctx /* src: GUESS (low) */, Struct_1406dd100* refData /* src: GUESS (medium) */) {
    SKD_FN(1409136a0);
    TagScope tagScope(0x46);

    if (!refData)
        return;

    ActorEquipManager_ToggleEquipItem(ActorEquipManager_pInstance, (long long)g_pPlayer, (long long*)refData, ctx, true);

    TESObjectBOOK* form = (TESObjectBOOK*)refData->unk00;  // src: GUESS (high)
    if (form->formType == FormType::kBook) {
        int64_t* pExtra = (int64_t*)refData->unk08;  // src: GUESS (medium)
        BaseExtraList* extra = (BaseExtraList*)(pExtra ? (long long)*pExtra : 0);  // src: GUESS (medium)

        if ((form->data_110.flags & 4) == 0) {
            BSStr desc;  // src: GUESS (medium)
            TESDescription_GetDescription((char*)&static_cast<TESDescription&>(*form), &desc, nullptr, 0x43534544);

            char tmp30[40];  // src: GUESS (low)
            Mat36* src = (Mat36*)Inventory3DManager_GetModelRotation(g_pInventory3DManager, tmp30);  // src: GUESS (medium)
            Mat36 copy;  // src: GUESS (medium)
            copy.m0 = src->m0;
            copy.m1 = src->m1;
            copy.m2 = src->m2;

            Inventory3DManager* mgr = g_pInventory3DManager;  // src: GUESS (medium)
            float fval = Inventory3DManager_GetModelScale(mgr);  // src: GUESS (medium)
            char tmp29[16];  // src: GUESS (low)
            Opaque_1409136a0_pval* pval = (Opaque_1409136a0_pval*)Inventory3DManager_GetModelTranslate(mgr, tmp29);  // src: GUESS (medium)

            BookMenu_OpenBookMenu(&desc, extra, nullptr, (char*)form, pval, &copy, fval, false);
            return;
        }

        if (form->Read((char*)g_pPlayer, false)) {
            GFxValue val;  // src: GUESS (medium)
            GFxValue_ObjectInterface_Invoke(
                (void**)this->root.objectInterface,
                (char*)this->root.value,
                (long long)&val,
                "isViewingContainer",
                nullptr,
                0,
                (this->root.type & 0x8F) == 8);

            if ((unsigned char)val.val != 0) {
                RefGuard ref;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer(&ContainerMenu_hContainerRef, &ref.p);
                char* p = ref.p;  // src: GUESS (medium)
                if (p) {
                    char dummy;  // src: GUESS (low)
                    (*(void (**)(void*, char*, long long, long long, int, long long, long long, long long, long long))(*(char**)p + 0x2B0))(
                        p, &dummy, refData->unk00, 1, 0, 0, 0, 0, 0);
                }
            } else {
                PlayerCharacter* target = g_pPlayer;  // src: GUESS (medium)
                char dummy2[8];  // src: GUESS (low)
                ((void (*)(void*, char*, long long, long long, int, long long, long long, long long, long long))(*(const PlayerCharacter_vtbl**)(target))->RemoveItem)(
                    target, dummy2, refData->unk00, 1, 0, 0, 0, 0, 0);
            }
        }
    }

    if (!*(unsigned char*)&this->pcControlsReady) {
        ContainerMenuItemEntry* refHandle = (ContainerMenuItemEntry*)ItemList_GetSelectedItem(this->itemList);  // src: GUESS (low)
        ItemList_FillItemReference(&this->rememberedSelection, refHandle);
    }
    this->itemList->Update_Impl(g_pPlayer);
}

// sub_1409139b0  name: ContainerMenu::AddTempDroppedItems  // src: FO4_PDB (?AddTempDroppedItems@ContainerMenu@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 4.2)
// UI favorite handler: resolves the favorite entry, dispatches to the matching action, and falls back to UIMenuCancel.
void ContainerMenu::AddTempDroppedItems() {
    SKD_FN(1409139b0);
    StandardItemData* resolved = (StandardItemData*)ItemList_GetSelectedItem(this->itemList);  // src: GUESS (low)
    InventoryEntryData* entry;  // src: GUESS (medium)
    if (resolved && (entry = (InventoryEntryData*)*(char**)&resolved->objDesc) != 0 && InventoryListUtils_CanFavorite(entry->object)) {
        Owner* owner = (Owner*)TESObjectREFR_GetInventoryChanges((char*)(g_pPlayer));  // src: GUESS (medium)
        Opaque_140228c60_found* favExtra = (Opaque_140228c60_found*)entry->GetFavoriteExtraList();  // src: GUESS (low)
        if (entry->GetFavoriteExtraList()) {
            // already a favorite: remove it
            InventoryChanges_RemoveFavorite(owner, entry, favExtra);
        } else {
            // not yet a favorite: add it
            Struct_140231280* extraList = (Struct_140231280*)entry->extraLists;  // src: GUESS (low)
            Opaque_140231280_cand* extraHead = (Opaque_140231280_cand*)(extraList ? (void*)extraList->extraList : (void*)0);  // src: GUESS (low)
            InventoryChanges_SetFavorite(owner, (SrcRecord*)entry, extraHead);
        }
        if (entry->object->formType == 0x29)
            AIProcess_Set3DUpdateFlag((char*)(g_pPlayer)->currentProcess, (char*)1);
        UIUtils_PlayMenuSound_920a0("UIFavorite");
        this->itemList->Update_Impl(g_pPlayer);
    } else {
        // no valid favorite entry: report cancel
        SendHUDMessage_ShowHUDMessage(sCantHotkeyItem, "UIMenuCancel", true);
    }
}

// sub_140913d20  name: ContainerMenu::TransferAllItems  // src: GUESS (confidence: medium) (loops itemList entries, filters by value/weight ratio, dispatches TransferItem, then posts a UI mess)
// sub_140913d20: iterates entries of a1->[0x48] list, scores each via sub_1401f37b0/sub_1402289c0 and dispatches sub_1409120d0, then tail-calls sub_1401b47f0.
void ContainerMenu::TransferAllItems(bool requireRatio /* src: GUESS (low) */) {
    SKD_FN(140913d20);
    // global busy flag held for the duration of the transfer pass
    g_ContainerMenu_TransferAllItems_flag = 1;
    ItemList* itemList = this->itemList;
    if (!itemList->updatePending) {
        unsigned int count = itemList->items.size;  // src: GUESS (medium)
        if (count) {
            char** entry = (char**)itemList->items.data;  // src: GUESS (medium)
            char** entryEnd = entry + count;  // src: GUESS (medium)
            for (; entry != entryEnd; ++entry) {
                ContainerMenuItemEntry* listEntry = (ContainerMenuItemEntry*)*entry;  // src: GUESS (medium)
                InventoryEntryData* entryData = (InventoryEntryData*)listEntry->inventoryEntry;  // src: GUESS (medium)
                if (entryData) {
                    float weight = TESWeightForm_GetFormWeight(*(char**)entryData);  // src: GUESS (medium)
                    weight = weight > 0.0f ? weight : 0.0f;
                    int value = entryData->GetValue();  // src: GUESS (medium)
                    unsigned int key = ItemList_Item_GetFilterFlag((char*)listEntry);  // src: GUESS (low)
                    if (sub_140940f40((char*)(unsigned long long)key)) {
                        // optional value/weight gate; zero weight always passes
                        if (!requireRatio || weight <= 0.0f || (float)((float)value / weight) >= fPackratRatio_Interface) {
                            unsigned int kind = InventoryEntryData_GetCountDelta((char*)entryData);  // src: GUESS (low)
                            // stop the whole pass as soon as a transfer is refused
                            if (!ContainerMenu_TransferItem(this, (char*)entryData, kind, true))
                                break;
                        }
                    }
                }
            }
        }
    }
    g_ContainerMenu_TransferAllItems_flag = 0;
    return g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->containerMenu, 3, nullptr);
}
