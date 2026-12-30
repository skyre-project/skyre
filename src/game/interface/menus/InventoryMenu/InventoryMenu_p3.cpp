// InventoryMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryMenu.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with InventoryMenu.cpp.
#include "types/NiRefObject.h"
#include "types/Struct_1406eb9f0.h"
#include "types/ItemList.h"
#include "types/TESObjectREFR.h"
#include "types/InventoryChanges.h"
#include "types/InventoryMenu.h"
#include <intrin.h>
#include "types/Struct_140228200.h"
#include "types/MemoryManager.h"
#include "types/InventoryEntryData.h"
#include "types/BaseExtraList.h"
#include "types/PlayerCharacter.h"
#include "types/_enums.h"
#include "types/TESObjectBOOK.h"
#include <stdint.h>
#include "types/Inventory3DManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409457b0_heldRef_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409457b0_heldRef_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409457b0_heldRef_2) == 0x30, "Struct_1409457b0_heldRef_2 layout");
}

namespace {
// Struct_1409457b0_listEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409457b0_listEntry {
    unsigned char _pad_0[0x18];
    unsigned char gfxValue[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409457b0_listEntry) == 0x20, "Struct_1409457b0_listEntry layout");
}

namespace {
// Struct_1409457b0_heldRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409457b0_heldRef {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x5];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1409457b0_heldRef) == 0x28, "Struct_1409457b0_heldRef layout");
}
// sub_1409457b0: iterate owner entry list via sub_140238940, dispatch per entry, release refcounted handle
typedef long long ll;
struct Owner;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned DAT_14219e55c;
extern "C" void ItemList_ClearItems(ItemList* a);  // 140904f70
extern "C" char* TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void InventoryChanges_RefreshEnchantedWeapons(void* a, void* b);  // 140941130
extern "C" bool InventoryEntryData_IsPlayable(void* p);  // 140940d00
extern "C" char* Menu_AddListEntry(void* a, void* b, unsigned* c);  // 140904df0
extern "C" void ItemList_WriteSoulLevel(void* a, void* b);  // 140940e50
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" void operator_delete_sized(void* p, unsigned int sz);  // 1415a743c
struct BSStr {
    const char* data;
    uint32_t size;
    uint32_t pad;
};
struct Matrix3x4 {
    float m[3][4];
};
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char* DAT_1431a42f8;
extern "C" Inventory3DManager* DAT_1432309f8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char TESDescription_GetDescription(char* self, BSStr* outStr, char* form, int subRecordType);  // 1401e1380
extern "C" void ActorEquipManager_ToggleEquipItem(char* self, long long a2, long long* ev, long long a4, bool a5);  // 1406dd100
extern "C" InventoryEntryData* ItemList_GetSelectedEntry(ItemList* self);  // 140905370
extern "C" void BookMenu_OpenBookMenu(const char** a1, BaseExtraList* a2, char* form, char* a4, const float* a5, const ::Matrix3x4* a6, float a7, bool a8);  // 140907290
extern "C" const float* Inventory3DManager_GetModelTranslate(Inventory3DManager* self, void* out);  // 14093e360
extern "C" const Matrix3x4* Inventory3DManager_GetModelRotation(void* self, void* a2);  // 14093e3d0
extern "C" float Inventory3DManager_GetModelScale(Inventory3DManager* self);  // 14093e430
namespace {
struct TagScope {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        ptr = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

struct BSStrGuard : BSStr {
    __forceinline BSStrGuard() {
        data = nullptr;
        size = 0;
    }
    __forceinline ~BSStrGuard() {
        const char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)p, false);
        }
    }
};
}

// sub_1409457b0  name: InventoryMenu::PerformPartialUpdate  // src: LE_MAP (?PerformPartialUpdate@InventoryMenu@@IAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 2.1 above the next one)
long long InventoryMenu::PerformPartialUpdate() {
    SKD_FN(1409457b0);
    try {
        ItemList_ClearItems(this->itemList);
        InventoryChanges* invChanges = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)g_pPlayer);  // src: GUESS (medium)
        ItemList* itemList = this->itemList;
        if (invChanges) {
            TESObjectREFR* owner = invChanges->owner;  // src: GUESS (medium)
            unsigned handleBits;  // src: GUESS (low)
            unsigned ownerHandle;  // src: GUESS (low)
            if (owner)
                handleBits = *owner->GetHandle(&ownerHandle);
            else
                handleBits = BSUntypedPointerHandle_16_10_hNull;
            unsigned handle = handleBits;  // src: GUESS (medium)
            char* matchedRef = 0;  // src: GUESS (low)
            char* refObj = 0;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer(&handle, &refObj);
            Struct_1409457b0_heldRef* heldRef = (Struct_1409457b0_heldRef*)refObj;  // src: GUESS (low)
            if (heldRef) {
                if (heldRef->formType == 0x3e)
                    matchedRef = (char*)heldRef;
                if (matchedRef)
                    InventoryChanges_RefreshEnchantedWeapons(matchedRef, invChanges);
            }
            Struct_1406eb9f0* entry = (Struct_1406eb9f0*)invChanges->GetInventoryItemAt(0);  // src: GUESS (medium)
            for (unsigned index = 1; entry; ++index) {  // src: GUESS (medium)
                if (InventoryEntryData_IsPlayable(entry)) {
                    Struct_1409457b0_listEntry* listEntry = (Struct_1409457b0_listEntry*)Menu_AddListEntry(itemList, entry, &handle);  // src: GUESS (low)
                    ItemList_WriteSoulLevel(entry, &listEntry->gfxValue);
                } else if (entry) {
                    InventoryEntryData_dtor((Owner*)entry);
                    operator_delete_sized(entry, 0x18);
                }
                entry = (Struct_1406eb9f0*)invChanges->GetInventoryItemAt(index);
            }
            if (heldRef) {
                unsigned refCount = (unsigned)_InterlockedExchangeAdd((volatile long*)((Struct_1409457b0_heldRef_2*)heldRef)->refCount, -1) - 1;  // src: GUESS (high)
                if ((refCount & 0x3FF) == 0)
                    return ((long long (*)(void*))(*(const NiRefObject_vtbl**)&heldRef->unk20)->DeleteThis)(&heldRef->unk20);
            }
            return 0;
        }
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140945bf0  name: InventoryMenu::DoItemSelect  // src: LE_MAP (?DoItemSelect@InventoryMenu@@IAEXPBVBGSEquipSlot@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 4.8)
// sub_140945bf0: handles item drop / world-object placement or inventory removal
void InventoryMenu::DoItemSelect(long long equipSlot /* src: GUESS (medium) */) {
    SKD_FN(140945bf0);
    char outHandle[8];  // src: GUESS (medium)  out buffer for player virtual call
    TagScope tag(0x46);  // src: GUESS (low)

    InventoryEntryData* item = ItemList_GetSelectedEntry(this->itemList);  // src: GUESS (medium)
    if (!item)
        return;

    ActorEquipManager_ToggleEquipItem(ActorEquipManager_pInstance, (long long)g_pPlayer, (long long*)item, equipSlot, true);
    TESObjectBOOK* form = (TESObjectBOOK*)item->object;  // src: GUESS (medium)
    if (form->formType == FormType::kBook) {
        Struct_140228200* extraListPtr = (Struct_140228200*)item->extraLists;  // src: GUESS (medium)
        BaseExtraList* extraData = (BaseExtraList*)(extraListPtr ? extraListPtr->extraList : nullptr);  // src: GUESS (medium)
        // data_110 flag bit 4 selects the description-text path
        if ((((unsigned char*)&form->data_110)[0] & 4) == 0) {
            BSStrGuard desc;  // src: GUESS (medium)
            TESDescription_GetDescription((char*)&static_cast<TESDescription&>(*form), &desc, nullptr, 0x43534544);
            char matBuf[48];  // src: GUESS (low)
            Matrix3x4 mat = *Inventory3DManager_GetModelRotation(g_pInventory3DManager, matBuf);  // src: GUESS (medium)
            Inventory3DManager* unkMgr = g_pInventory3DManager;  // src: GUESS (low)
            float scale = Inventory3DManager_GetModelScale(unkMgr);  // src: GUESS (low)
            float posBuf[4];  // src: GUESS (low)
            const float* pos = Inventory3DManager_GetModelTranslate(unkMgr, posBuf);  // src: GUESS (low)
            BookMenu_OpenBookMenu(&desc.data, extraData, nullptr, (char*)form, pos, &mat, scale, false);
            return;
        }
        if (form->Read((char*)g_pPlayer, false)) {
            PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium)
            // player virtual at +0x2b0 (no PlayerCharacter header shown)
            player->RemoveItem((unsigned int*)outHandle, item->object, 1, 0, (long long)extraData, (long long)nullptr, (long long)nullptr, (long long)nullptr);
        }
    }
    this->itemList->Update_Impl(g_pPlayer);
}
