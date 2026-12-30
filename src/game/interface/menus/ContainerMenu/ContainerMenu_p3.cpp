// ContainerMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ContainerMenu.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ContainerMenu.cpp.
#include "types/ContainerItemEntry.h"
#include "types/Struct_140926900.h"
#include "types/UIMessageQueue.h"
#include "types/FxDelegateArgs.h"
#include "types/ContainerMenu.h"
#include <windows.h>
#include "types/InterfaceStrings.h"
#include "types/TESObjectWEAP.h"
#include "types/BSExtraData.h"
#include "types/TESForm.h"
#include "types/TESBoundObject.h"
#include "types/InventoryEntryData.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_140228200.h"
#include "types/MemoryManager.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct ItemList;
struct TESForm;
struct TESObjectREFR;
struct PlayerCharacter;
namespace {
// Struct_1409116b0_itemEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409116b0_itemEntry {
    unsigned char _pad_0[0x8];
    void* containerEntry;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409116b0_itemEntry) == 0x10, "Struct_1409116b0_itemEntry layout");
}
extern "C" long long ItemList_GetSelectedItem(ItemList* self);
extern "C" void DisableHeavyItemsFunc_FindEncumbrance(void* out, void* src);
extern "C" bool ContainerMenu_TransferItem(ContainerMenu* self, void* entry, unsigned int count, unsigned char v7);
extern "C" void ItemList_Update_Impl(void* self, TESObjectREFR* data);
extern "C" float TESWeightForm_GetFormWeight(TESForm* self);
extern "C" char DAT_143256180[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" int DAT_1432560b8;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
namespace {
// Struct_140913480_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140913480_handle {
    void* refr;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140913480_handle) == 0x8, "Struct_140913480_handle layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" void ExtraDataList_SetHealth(ExtraDataList* self, float h);
extern "C" void ExtraDataList_SetItemDropper(void* self, TESObjectREFR* v);
extern "C" InventoryEntryData* InventoryEntryData_ctor(InventoryEntryData* self, TESForm* a, unsigned int b);
struct ExtraDataList;
struct InventoryEntryData;
struct MemoryManager;
extern "C" float TESObjectREFR_GetHealth(TESObjectREFR* self);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" char Menu_AddListEntry(void* a, void* b, void* c);
// 140904df0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_1409116b0  name: ContainerMenu::ItemTransfer  // src: EXE (FxDelegate callback "ItemTransfer" registered by sub_140910e90, vtable slot of that class)
// sub_1409116b0: resolves a per-actor target via sub_1409120d0 and dispatches to sub_140905930 or sub_1401b47f0.
// static
void ContainerMenu::ItemTransfer(FxDelegateArgs* self /* src: GUESS (medium) */) {
    SKD_FN(1409116b0);
    ContainerMenu* menu = (ContainerMenu*)*(char**)&self->_handler;  // src: GUESS (medium)
    ContainerItemEntry* target = 0;  // src: GUESS (medium)
    if (menu) {
        Struct_1409116b0_itemEntry* itemEntry = (Struct_1409116b0_itemEntry*)ItemList_GetSelectedItem(menu->itemList);  // src: GUESS (low)
        if (itemEntry)
            target = (ContainerItemEntry*)itemEntry->containerEntry;
    }
    if (target) {
        Struct_140926900* transferData = (Struct_140926900*)*(char**)&self->_args;  // src: GUESS (low)
        double countValue = transferData->numberValue;  // src: GUESS (low)
        unsigned char useAltPair = transferData->unk28;  // src: GUESS (low)
        float weightPair[8];  // src: GUESS (medium)
        DisableHeavyItemsFunc_FindEncumbrance(weightPair, ContainerMenu_hContainerRef);
        int maxCount = (int)(long long)countValue;  // src: GUESS (low)
        float rangeLo, rangeHi;  // src: GUESS (low)
        if (useAltPair) {
            rangeLo = weightPair[0];
            rangeHi = weightPair[1];
        } else {
            rangeLo = weightPair[2];
            rangeHi = weightPair[3];
        }
        float itemWeight = TESWeightForm_GetFormWeight((TESForm*)target->boundObject);  // src: GUESS (medium)
        itemWeight = itemWeight > 0.0f ? itemWeight : 0.0f;
        unsigned int transferCount;  // src: GUESS (medium)
        // clamp the requested count so the transferred weight fits the range
        if (itemWeight <= 0.0f || (float)((float)(unsigned int)maxCount * itemWeight) + rangeLo <= rangeHi)
            transferCount = maxCount;
        else
            transferCount = (rangeHi - rangeLo) / itemWeight;
        if (ContainerMenu_TransferItem(menu, target, transferCount, useAltPair)) {
            ItemList_Update_Impl(menu->itemList, (TESObjectREFR*)g_pPlayer);
        } else if (ContainerMenu_eMode == 2) {
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->containerMenu, 3, 0);
        }
    }
}

// sub_140913480  name: ContainerMenu::AddDroppedItem  // src: LE_MAP (?AddDroppedItem@ContainerMenu@@IAEXABV?$NiPointer@VTESObjectREFR@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.7, gap 11.8)
// sub_140913480: conditional object lookup/insert in TLS-tagged scope, then dispatch via sub_140904df0.
char ContainerMenu::AddDroppedItem(void* handle__p) {
    SKD_FN(140913480);
    Struct_140913480_handle* handle /* src: GUESS (medium) */ = (Struct_140913480_handle*)handle__p;
    TESObjectREFR* obj = (TESObjectREFR*)handle->refr;  // src: GUESS (medium)
    char ok = obj && (obj->formFlags & 0x820) == 0;  // src: GUESS (low)
    TESBoundObject* owner = obj->data.objectReference;  // src: GUESS (medium)
    if (ok) {
        if (((TESObjectWEAP*)owner)->formType == 0x29)
            ok = ((unsigned char)((TESObjectWEAP*)owner)->weaponData.flags >> 7) == 0;
        else
            ok = owner->GetPlayable();
        if (ok) {
            unsigned tlsIndex = g_tls_index;  // src: GUESS (low)
            char* teb = (char*)__readgsqword(0x58);  // src: GUESS (medium)
            char* tls = ((char**)teb)[(unsigned long long)tlsIndex];  // src: GUESS (low)
            TagScope tagScope((unsigned*)(tls + 0x768), 0x46);  // src: GUESS (low)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            InventoryEntryData* allocMem = (InventoryEntryData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
            BaseExtraList* entry = (BaseExtraList*)(allocMem ? (char*)InventoryEntryData_ctor(allocMem, owner, 1u) : 0);  // src: GUESS (medium)
            if (!*(void**)entry->data) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                BaseExtraList* refMem = (BaseExtraList*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (low)
                BaseExtraList* refObj = 0;  // src: GUESS (low)
                if (refMem)
                    refObj = ((ExtraDataList*)refMem)->Construct();
                BSExtraData* list = entry->data;  // src: GUESS (medium)
                if (refObj) {
                    if ((*(void**)list)) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        Struct_140228200* node = (Struct_140228200*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (low)
                        Struct_140228200* nodeOut = node;  // src: GUESS (low)
                        if (node) {
                            node->extraList = (*(void**)list);
                            node->next = 0;
                        } else {
                            nodeOut = nullptr;
                        }
                        *(void**)&nodeOut->next = list->next;
                        *(Struct_140228200**)&list->next = nodeOut;
                    }
                    (*(void**)list) = refObj;
                }
            }
            ExtraDataList_SetItemDropper(*(void**)entry->data, (TESObjectREFR*)handle->refr);
            void** head = (void**)entry->data;  // src: GUESS (medium)
            float health = TESObjectREFR_GetHealth((TESObjectREFR*)handle->refr);  // src: GUESS (medium)
            ExtraDataList_SetHealth((ExtraDataList*)*head, health);
            ok = Menu_AddListEntry(this->itemList, entry, ContainerMenu_hContainerRef);  // src: GUESS (low)
        }
    }
    return ok;  // src: GUESS (low)
}
