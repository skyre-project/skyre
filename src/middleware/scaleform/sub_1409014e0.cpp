// name: BarterMenu::ItemSelect  // src: EXE (FxDelegate callback "ItemSelect" registered by sub_140901060, vtable slot of that class)
// sub_1409014e0: BarterMenu buy/sell transaction callback
#include "types/GFxValue.h"
#include "types/InventoryEntryData.h"
#include "types/Struct_1409014e0.h"
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include "types/FxDelegateArgs.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409014e0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409014e0_item {
    unsigned char _pad_0[0x8];
    void* entryData;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409014e0_item) == 0x10, "Struct_1409014e0_item layout");
}

namespace {
// Struct_1409014e0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409014e0_vtbl {
    unsigned char _pad_0[0x7B8];
    unsigned char unk7B8[0x8];  // 7B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409014e0_vtbl) == 0x7C0, "Struct_1409014e0_vtbl layout");
}

namespace {
// Struct_1409014e0_vtbl2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409014e0_vtbl2 {
    unsigned char _pad_0[0x2B0];
    unsigned char unk2B0[0x8];  // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409014e0_vtbl2) == 0x2B8, "Struct_1409014e0_vtbl2 layout");
}

namespace {
// Struct_1409014e0_merchant: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409014e0_merchant {
    unsigned char _pad_0[0x168];
    char* unk168;  // 168
};
static_assert(sizeof(Struct_1409014e0_merchant) == 0x170, "Struct_1409014e0_merchant layout");
}

namespace {
// Struct_1409014e0_listObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409014e0_listObj {
    unsigned char _pad_0[0x50];
    char isUpdating;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1409014e0_listObj) == 0x51, "Struct_1409014e0_listObj layout");
}

namespace {
// Struct_1409014e0_sub168: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409014e0_sub168 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x28];          // A8  src: SHAPE (embedded object: address only)
    char* merchantContainer;                        // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1409014e0_sub168) == 0xD8, "Struct_1409014e0_sub168 layout");
}

namespace {
// Struct_1409014e0_menu: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409014e0_menu {
    unsigned char _pad_0[0x30];
    void* listObj;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x28];
    unsigned char itemCard[0x38];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int playerGold;                          // 98  src: GUESS (low)
    int maxGold;                          // 9C  src: GUESS (low)
    unsigned char _pad_A0[0x4];
    char isViewingVendor;  // A4  src: GUESS (low)
    unsigned char _pad_A5[0x3];
};
static_assert(sizeof(Struct_1409014e0_menu) == 0xA8, "Struct_1409014e0_menu layout");
}

namespace {
struct Owner {
    char pad[0x68];
};
}

typedef long long longlong;
typedef unsigned long long undefined8;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void TESDataHandler_RemoveItemBarterContainer(longlong self, undefined8* bought, int count, undefined8 merchant);  // 1401c2590
extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* InventoryEntryData_ctor(char* self, void* a, unsigned b);  // 140227ef0
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" long long** InventoryChanges_RemoveGold(char* self, long long* a2, unsigned int count, long long* a4);  // 140239cd0
extern "C" __int64 ItemList_GetSelectedItem(char* itemList);  // 140905290
extern "C" void BSTEventSource_SendEvent_054c0(char* src, void* evt);  // 1409054c0
extern "C" char* TimesBartered_QEventSource();  // 140905840
extern "C" void ItemList_FillItemReference(void* a1, void* containerMenuItemEntry);  // 140940270
extern "C" void* InventoryListUtils_GetTransferExtra(void* entry, unsigned int requiredCount, unsigned int allowUnequip);  // 140941290
extern "C" void SendUIMessage_SendInventoryUpdateMessage(char* a, void* b);  // 14098dea0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30

extern "C" const char* DAT_1420aeac8;
extern "C" longlong DAT_14219ded8;
extern "C" char* DAT_143230778;
extern "C" unsigned DAT_143255bc4;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct TempEntry : Owner {
    __forceinline TempEntry(void* form, unsigned count) {
        InventoryEntryData_ctor((char*)this, form, count);
    }
    __forceinline ~TempEntry() {
        InventoryEntryData_dtor(this);
    }
};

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

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1409014e0(FxDelegateArgs* self) {
    Struct_1409014e0_menu* menu = (Struct_1409014e0_menu*)self->_handler;
    InventoryEntryData* entry = nullptr;
    if (menu) {
        Struct_1409014e0_item* item = (Struct_1409014e0_item*)ItemList_GetSelectedItem((char*)menu->listObj);
        if (item) {
            entry = (InventoryEntryData*)*(char***)&item->entryData;
        }
    }
    if (!entry) {
        return;
    }

    GFxValue* args = self->_args;
    __int64 count64 = *(double*)&args->Value;
    __int64 countCopy = count64;
    unsigned int count = count64;

    HandleGuard guard;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&BarterMenu_hVendorRef, &guard.p);
    Struct_1409014e0_merchant* merchant = (Struct_1409014e0_merchant*)guard.p;

    Struct_1409014e0_sub168* sub168 = (Struct_1409014e0_sub168*)merchant->unk168;
    char* target;
    if (sub168 && (&sub168->unkA8) != nullptr) {
        target = sub168->merchantContainer;
    } else {
        target = (char*)merchant;
    }

    Struct_1409014e0* args2 = (Struct_1409014e0*)self->_args;
    int cost = (int)args2->unk28 * (int)count;
    if (args2->unk40 != 0) {
        if (cost > menu->playerGold) {
            SendHUDMessage_ShowHUDMessage(sItemTooExpensive, "UIMenuCancel", true);
        } else {
            char* player = g_pPlayer;
            Struct_1409014e0_vtbl* vtbl = (Struct_1409014e0_vtbl*)*(void***)player;
            float w = entry->GetRoundedValue();
            (*(void (**)(char*, unsigned int, float, void*, int))vtbl->unk7B8)(player, 0x11, w, nullptr, 0);
            TESDataHandler_RemoveItemBarterContainer(g_pTESDataHandler, (undefined8*)entry, count, (undefined8)merchant);
            char* player2 = g_pPlayer;
            unsigned long long gold = TESObjectREFR_GetInventoryChanges(player2);
            InventoryChanges_RemoveGold((char*)gold, (long long*)player2, cost, (long long*)target);
            ((PlayerCharacter*)g_pPlayer)->AddPlayerAddItemEvent((char*)entry->object, nullptr, nullptr, 2);
            char* player3 = g_pPlayer;
            (*(void (**)(char*, char*, bool, void*))(*(char**)player3 + 0x518))(player3, (char*)entry->object, true, nullptr);
            if (menu->isViewingVendor == 0) {
                __int64 item = ItemList_GetSelectedItem((char*)menu->listObj);
                ItemList_FillItemReference(&menu->itemCard, (void*)item);
            }
            char* mgr = TimesBartered_QEventSource();
            BSTEventSource_SendEvent_054c0(mgr, &countCopy);
        }
    } else {
        char* player = g_pPlayer;
        Struct_1409014e0_vtbl* vtbl = (Struct_1409014e0_vtbl*)*(void***)player;
        float w = entry->GetRoundedValue();
        (*(void (**)(char*, unsigned int, float, void*, int))vtbl->unk7B8)(player, 0x11, w, nullptr, 0);

        char* player2 = g_pPlayer;
        char* form = (char*)entry->object;
        Struct_1409014e0_vtbl2* vtbl2 = (Struct_1409014e0_vtbl2*)*(void***)player2;
        void* extra = InventoryListUtils_GetTransferExtra(entry, countCopy, 0);
        unsigned int outHandle = 0;
        (*(void (**)(char*, unsigned int*, char*, unsigned int, int, void*, char*, void*, void*))vtbl2->unk2B0)(
            player2, &outHandle, form, countCopy, 2, extra, target, nullptr, nullptr);

        char* player3 = g_pPlayer;
        (*(void (**)(char*, char*, bool, void*))(*(char**)player3 + 0x518))(player3, (char*)entry->object, false, nullptr);

        void* goldForm = TESForm_GetFormByNumericID(0xF);
        TempEntry tempEntry(goldForm, 0);
        if (TESObjectREFR_GetInventoryChanges(target)) {
            int maxGold = menu->maxGold;
            if (cost < maxGold) {
                maxGold = cost;
            }
            TESDataHandler_RemoveItemBarterContainer(g_pTESDataHandler, (undefined8*)&tempEntry, maxGold, (undefined8)merchant);
        }
        if (menu->isViewingVendor == 0) {
            __int64 item = ItemList_GetSelectedItem((char*)menu->listObj);
            ItemList_FillItemReference(&menu->itemCard, (void*)item);
        }
        __int64 eventPayload;
        char* mgr = TimesBartered_QEventSource();
        BSTEventSource_SendEvent_054c0(mgr, &eventPayload);
    }

    char* playerEnd = g_pPlayer;
    Struct_1409014e0_listObj* listObj = (Struct_1409014e0_listObj*)menu->listObj;
    {
        TagScope tag(0x46);
        listObj->isUpdating = 1;
        SendUIMessage_SendInventoryUpdateMessage(playerEnd, nullptr);
    }
}
