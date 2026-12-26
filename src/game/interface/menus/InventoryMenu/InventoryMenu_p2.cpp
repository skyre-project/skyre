// InventoryMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with InventoryMenu.cpp.
#include "types/GFxMovieView.h"
#include "types/Struct_14022af40.h"
#include "types/TESBoundObject.h"
#include "types/UserEvents.h"
#include "types/InventoryEntryData.h"
#include "types/Struct_140228200.h"
#include "types/MenuItemEntry.h"
#include "types/UIMessage.h"
#include "types/Inventory3DManager.h"
#include "types/ItemList.h"
#include "types/ItemCard.h"
#include "types/BGSBipedObjectForm.h"
#include "types/InventoryMenu.h"
#include "types/InventoryChanges.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_140942b80_v35_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140942b80_v35_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140942b80_v35_2) == 0x20, "Struct_140942b80_v35_2 layout");
}

namespace {
// Struct_140942b80_v18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140942b80_v18 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140942b80_v18) == 0x20, "Struct_140942b80_v18 layout");
}

namespace {
// Struct_140942b80_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140942b80_DAT_143230778 {
    unsigned char _pad_0[0xCC];
    unsigned int unkCC;  // CC
    unsigned char _pad_D0[0x28];
    char* unkF8;  // F8
};
static_assert(sizeof(Struct_140942b80_DAT_143230778) == 0x100, "Struct_140942b80_DAT_143230778 layout");
}

namespace {
// Struct_140942b80_v35: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140942b80_v35 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140942b80_v35) == 0x18, "Struct_140942b80_v35 layout");
}

namespace {
// Struct_140942b80_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140942b80_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140942b80_arr) == 0x18, "Struct_140942b80_arr layout");
}

// Opaque_140228c60_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140228c60_found;

// Opaque_140942b80_v19: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140942b80_v19;

// Opaque_140942b80_v38: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140942b80_v38;

// Opaque_140942b80_v9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140942b80_v9;

namespace {
// Struct_140942b80_v40: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140942b80_v40 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140942b80_v40) == 0x20, "Struct_140942b80_v40 layout");
}

namespace {
// Struct_140942b80_listData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140942b80_listData {
    void* unk00;                        // 00
    unsigned char unk08[0x18];          // 08
    void* unk20;                        // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0xC];
    unsigned char unk38[0x10];          // 38
    unsigned char unk48[0x8];           // 48
    unsigned char unk50;                // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140942b80_listData) == 0x58, "Struct_140942b80_listData layout");
}
namespace {
struct IMenu;
struct Owner;
struct SrcRecord;
struct AIProcess;
struct VObj;
struct Provider;
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1417e16e8[];
extern "C" double DAT_141839ea8;
extern "C" char vtbl_14196f560[];
extern "C" char vtbl_14196f5d8[];
extern "C" float DAT_141b5be28;
extern "C" double DAT_141b5be38;
extern "C" double DAT_141b5be58;
extern "C" const char* DAT_1420aecc0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UserEvents* DAT_1432048d0;
extern "C" unsigned int DAT_143230774;
extern "C" char* DAT_143230778;
extern "C" Inventory3DManager* DAT_1432309f8;  // class: Inventory3DManager (te: singleton (methods retail calls on it))
extern "C" void* DAT_143257e70;
extern "C" void* DAT_143257e78;
extern "C" void* DAT_143257e80;
extern "C" unsigned char DAT_143257eec;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" char* TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void InventoryChanges_SetFavorite(Owner* self, SrcRecord* src, void* obj);  // 1402374c0
extern "C" unsigned int TESObjectREFR_GetRaceShieldBipedObject(char* a);  // 1402e5ba0
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* a1);  // 140575960
extern "C" void AIProcess_Update3DModel_Impl(AIProcess* self, long long* param_2);  // 1406f6720
extern "C" void AIProcess_Set3DUpdateFlag(char* a, char* b);  // 140724600
extern "C" unsigned long long AIProcess_GetUpdate3DModelFlag(char* a1);  // 140724680
extern "C" void sub_1407416b0(char* a1);
extern "C" void ItemList_ClearItems(char* a1);  // 140904f70
extern "C" void* ItemList_GetSelectedEntry(ItemList* a1);  // 140905370
extern "C" bool Inventory3DManager_ToggleItemZoom(char* a1);  // 14093e2a0
extern "C" bool sub_140940f50(void* a1);
extern "C" bool ItemMenu_InvokeSelectCategory(void* a1, double a2);  // 140942370
extern "C" double sub_140942450(void* a1);
extern "C" void InventoryMenu_SetCategoriesList(char* a1);  // 140945050
extern "C" void InventoryMenu_RestoreSavedIndices(char* a1);  // 140945e20
extern "C" void* sub_140947110(char* a1, void** a2);
extern "C" void* PlayerInfoUpdater_ctor(MenuItemEntry* a1, void** a2);  // 140966cc0
extern "C" void TutorialMenu_OpenTutorialMenu(int a1);  // 140987240
extern "C" void Menu_SendUserEvent(void* a1, unsigned char a2);  // 14098e7b0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" __int64 IMenu_ProcessMessage(IMenu* self, char* a2);  // 14116ede0
extern "C" long long FxValue_AssignAndInvokeCall(void* ctx, int* val, Provider* prov);  // 14117a9d0
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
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

struct GFxVal {
    void* obj;
    unsigned int type;
    unsigned int pad;
    uint64_t val;

    __forceinline GFxVal() : obj(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)val);
        }
    }
    __forceinline void Clean() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)val);
            obj = nullptr;
        }
    }
    __forceinline void Assign(const GFxVal& o) {
        if (this != &o) {
            Clean();
            type = o.type;
            val = o.val;
            if ((o.type >> 6) & 1) {
                obj = o.obj;
                GFxValue_ObjectInterface_ObjectAddRef(obj, (char*)this, (int*)val);
            }
        }
    }
};

struct FxArgs0 {
    void* vt;
    char vals[0x18];
    unsigned int count;
    unsigned int pad;
};

struct FxArgs1 {
    void* vt;
    GFxVal vals[2];
    unsigned int count;
    unsigned int pad;
};

struct KeyEventStruct {
    unsigned int a;
    unsigned int b;
    unsigned char c;
    unsigned int d;
    unsigned short e;
};

__forceinline void InvokeArgs0(void* movie, const char* name) {
    FxArgs0 args;
    args.vt = vtbl_14196f560;
    EHVectorConstructorIterator(args.vals, 0x18, 1, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
    args.count = 1;
    FxValue_AssignAndInvokeCall(movie, (int*)name, (Provider*)&args);
    CRT_EHVectorDestructorIterator(args.vals, 0x18, 1, (void (*)(void*))GFxValue_Release);
}

__forceinline void InvokeArgs1(void* movie, const char* name, uint64_t v) {
    FxArgs1 args;
    args.vt = vtbl_14196f5d8;
    EHVectorConstructorIterator(args.vals, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
    {
        GFxVal tmp;
        tmp.obj = nullptr;
        tmp.type = 3;
        tmp.val = v;
        args.count = 2;
        args.vals[1].Clean();
        args.vals[1].type = tmp.type;
        args.vals[1].val = tmp.val;
        if ((tmp.type >> 6) & 1) {
            args.vals[1].obj = tmp.obj;
            GFxValue_ObjectInterface_ObjectAddRef(tmp.obj, (char*)&args.vals[1], (int*)tmp.val);
        }
    }
    FxValue_AssignAndInvokeCall(movie, (int*)name, (Provider*)&args);
    CRT_EHVectorDestructorIterator(args.vals, 0x18, 2, (void (*)(void*))GFxValue_Release);
}

}

// sub_140942b80  name: InventoryMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// sub_140942b80: InventoryMenu::ProcessMessage
unsigned int InventoryMenu::ProcessMessage(UIMessage* msg /* src: GUESS (high) */) {
    SKD_FN(140942b80);
    TagScope tag(0x46);
    unsigned int res = 0;

    switch (msg->type) {
    case 0: {
        if (msg->data && *(void**)msg == ((void*)g_pInterfaceStrings->inventoryMenu.data)) {
            InvokeArgs0(this->uiMovie, "ItemRotating");
        }
        break;
    }
    case 1: {
        g_pInventory3DManager->Begin3D(1);
        GFxVal itemListVal;  // src: GUESS (medium) (filled by GetInventoryItemList call)
        void* movie = this->uiMovie;
        ((GFxMovieView*)movie)->vtbl->Invoke((GFxMovieView*)movie, "_root.GetInventoryItemList", &itemListVal, nullptr, 0);

        Struct_140942b80_listData* listData = (Struct_140942b80_listData*)MemoryManager_Allocate_0b9f0(0x58);  // src: GUESS (low) (0x58-byte list object)
        if (listData) {
            char* m = (char*)this->uiMovie;
            if (m) {
                RefCountImpl_AddRef(m);
                m = (char*)this->uiMovie;
            }
            listData->unk00 = m;
            GFxVal* v7 = (GFxVal*)&listData->unk08;
            v7->obj = nullptr;
            v7->type = 0;
            listData->unk20 = nullptr;
            listData->unk28 = 0;
            BSTArrayHeapAllocator_ctor((char*)&listData->unk38);
            BSTArrayBase_ctor((char*)&listData->unk48);
            listData->unk50 = 0;
            {
                GFxVal v65;
                v7->Assign(itemListVal);
                bool flag = (itemListVal.type & 0x8F) == 8;
                GFxValue_ObjectInterface_GetMember((void**)itemListVal.obj, (VObj*)itemListVal.val, "entryList", (char*)&listData->unk20, flag);
            }
        } else {
            listData = nullptr;
        }
        *(char**)&this->itemList = (char*)listData;

        Opaque_140942b80_v9* v9 = (Opaque_140942b80_v9*)MemoryManager_Allocate_0b9f0(0x40);
        void* v10 = v9 ? sub_140947110((char*)v9, &this->uiMovie) : nullptr;
        *(void**)&this->itemCard = v10;

        MenuItemEntry* v11 = (MenuItemEntry*)MemoryManager_Allocate_0b9f0(0x18);
        MenuItemEntry* v12 = (MenuItemEntry*)(v11 ? PlayerInfoUpdater_ctor(v11, &this->uiMovie) : nullptr);
        *(void**)&this->bottomBar = v12;

        InventoryMenu_SetCategoriesList((char*)this);
        this->RefreshItemList();
        this->RefreshBottomBar();
        InventoryMenu_RestoreSavedIndices((char*)this);
        break;
    }
    case 3: {
        g_pInventory3DManager->End3D();
        ItemList* v13 = this->itemList;
        if (v13) {
            ItemList_ClearItems((char*)v13);
            GFxMovieView* m0 = (GFxMovieView*)v13->view;
            if (m0) {
                m0->vtbl->Release(m0);
            }
            v13->view = nullptr;
            if (v13->items.data) {
                BSTArrayHeapAllocator_Deallocate((void**)&v13->items);
                v13->items.size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&v13->items.size);
            BSTArrayHeapAllocator_dtor(&v13->items);
            ((GFxVal*)&v13->entryList)->Clean();
            ((GFxVal*)&v13->root)->Clean();
            GFxMovieView* m1 = (GFxMovieView*)v13->view;
            if (m1) {
                m1->vtbl->Release(m1);
            }
            operator_delete_sized((__int64)v13, 0x58);
        }
        ItemCard* v15 = this->itemCard;
        if (v15) {
            GFxMovieView* m2 = (GFxMovieView*)v15->view;
            if (m2) {
                m2->vtbl->Release(m2);
            }
            FreeBlockAndNull((void**)&v15->shoutRecoveryText);
            FreeBlockAndNull((void**)&v15->infoText);
            ((GFxVal*)v15)->Clean();
            operator_delete_sized((__int64)v15, 0x40);
        }
        MenuItemEntry* v17 = (MenuItemEntry*)this->bottomBar;
        if (v17) {
            ((GFxVal*)v17)->Clean();
            operator_delete_sized((__int64)v17, 0x18);
        }
        break;
    }
    case 7: {  // retail jump table 0x1409437d0: entry 7 -> +0x3a3 (6 = Scaleform event -> default)
        if (this->isClosing)
            break;
        Struct_140942b80_v18* v18 = (Struct_140942b80_v18*)*(char**)&msg->data;
        if (!v18)
            break;
        Opaque_140942b80_v19* v19 = (Opaque_140942b80_v19*)v18->unk18;
        UserEvents* uis = g_pUserEvents;
        Inventory3DManager* cam = g_pInventory3DManager;
        if (v19 == (void*)uis->itemZoom.data ||
            (v19 == (void*)uis->cancel.data && cam->zoomDistance == 0.0f && cam->zoomProgress == kFloat_1_copy10)) {
            if (Inventory3DManager_ToggleItemZoom((char*)cam)) {
                InvokeArgs0(this->uiMovie, "ToggleMenuFade");
                break;
            }
            uis = g_pUserEvents;
        }
        Opaque_140942b80_v19* v22 = (Opaque_140942b80_v19*)v18->unk18;
        if (v22 == (void*)uis->leftEquip.data) {
            uint64_t bits;
            double d = kDouble_1;
            bits = *(uint64_t*)&d;
            InvokeArgs1(this->uiMovie, "AttemptEquip", bits);
            break;
        }
        if (v22 == (void*)uis->rightEquip.data) {
            InvokeArgs1(this->uiMovie, "AttemptEquip", 0);
            break;
        }
        if (v22 == (void*)uis->xButton.data) {
            InvokeArgs0(this->uiMovie, "DropItem");
            break;
        }
        if (v22 == (void*)uis->yButton.data) {
            InventoryEntryData* v28 = (InventoryEntryData*)ItemList_GetSelectedEntry(this->itemList);
            if (v28) {
                if (sub_140940f50(v28->object)) {
                    InventoryChanges* v30 = (InventoryChanges*)TESObjectREFR_GetInventoryChanges(g_pPlayer);
                    Opaque_140228c60_found* v31 = (Opaque_140228c60_found*)v28->GetFavoriteExtraList();
                    if (v28->GetFavoriteExtraList()) {
                        v30->RemoveFavorite((void**)v28, (char*)v31);
                    } else {
                        Struct_140228200* v32 = (Struct_140228200*)v28->extraLists;
                        Struct_14022af40* v33 = (Struct_14022af40*)(v32 ? v32->unk00 : nullptr);
                        InventoryChanges_SetFavorite((Owner*)v30, (SrcRecord*)v28, v33);
                    }
                    if (v28->object->formType == 0x29) {
                        AIProcess_Set3DUpdateFlag(((Struct_140942b80_DAT_143230778*)g_pPlayer)->unkF8, (char*)1);
                    }
                    UIUtils_PlayMenuSound_920a0("UIFavorite");
                    this->itemList->Update_Impl((TESObjectREFR*)g_pPlayer);
                    TutorialMenu_OpenTutorialMenu(0x103);
                } else {
                    SendHUDMessage_ShowHUDMessage(sCantHotkeyItem, "UIMenuCancel", true);
                    TutorialMenu_OpenTutorialMenu(0x103);
                }
            }
            break;
        }
        if (v22 == (void*)uis->chargeItem.data) {
            InvokeArgs0(this->uiMovie, "AttemptChargeItem");
            break;
        }
        if (v22 == (void*)uis->quickInventory.data) {
            KeyEventStruct kev;
            kev.a = 5;
            kev.b = 9;
            kev.c = 0;
            kev.d = 0;
            kev.e = 0;
            void* m = this->uiMovie;
            ((void (*)(void*, KeyEventStruct*))(*(const GFxMovieView_vtbl**)m)->HandleEvent)(m, &kev);
        }
        break;
    }
    case 8: {
        Struct_140942b80_v40* v40 = (Struct_140942b80_v40*)*(char**)&msg->data;
        if (!v40 || v40->unk10 != hPlayer)
            break;
        uint64_t v41 = (uint64_t)v40->unk18;
        if (v41) {
            Struct_140942b80_arr* arr = (Struct_140942b80_arr*)&this->pendingUpdateObjects;
            bool found = false;
            unsigned int idx = 0xFFFFFFFF;
            int count = arr->unk10;
            if (count) {
                int lo = 0;
                int hi = count - 1;
                if (hi >= 0) {
                    while (idx == 0xFFFFFFFF) {
                        int mid = lo + ((hi - lo) >> 1);
                        uint64_t elem = ((uint64_t*)arr->unk00)[mid];
                        if (v41 > elem) {
                            lo = mid + 1;
                        } else if (v41 >= elem) {
                            idx = mid;
                            found = true;
                        } else {
                            hi = mid - 1;
                        }
                        if (lo > hi) {
                            if (idx == 0xFFFFFFFF)
                                idx = lo;
                            break;
                        }
                    }
                } else {
                    idx = lo;
                }
            } else {
                idx = 0;
            }
            unsigned int foundIdx = found ? idx : 0xFFFFFFFF;
            if (foundIdx == 0xFFFFFFFF) {
                unsigned int insIdx = 0xFFFFFFFF;
                if (count) {
                    int lo = 0;
                    int hi = count - 1;
                    if (hi >= 0) {
                        while (insIdx == 0xFFFFFFFF) {
                            int mid = lo + ((hi - lo) >> 1);
                            uint64_t elem = ((uint64_t*)arr->unk00)[mid];
                            if (v41 > elem) {
                                lo = mid + 1;
                            } else if (v41 >= elem) {
                                insIdx = mid;
                            } else {
                                hi = mid - 1;
                            }
                            if (lo > hi) {
                                if (insIdx == 0xFFFFFFFF)
                                    insIdx = lo;
                                break;
                            }
                        }
                    } else {
                        insIdx = lo;
                    }
                } else {
                    insIdx = 0;
                }
                if (insIdx != 0xFFFFFFFF) {
                    void* functor[2];
                    functor[0] = vtbl_1417e16e8;
                    functor[1] = arr;
                    if (BSTArrayBase_InsertUninitialized((unsigned*)&arr->unk10, functor, (char*)arr->unk00, arr->unk08, insIdx, 8)) {
                        ((uint64_t*)arr->unk00)[insIdx] = v41;
                    }
                }
                TESForm* item = (TESForm*)v40->unk18;
                if (item->formType == 0x1a) {
                    int v55 = TESObjectREFR_GetRaceShieldBipedObject(g_pPlayer);
                    BGSBipedObjectForm* v56 = item->GetBipedModel();
                    if (v56->FillsBipedSlot(v55)) {
                        if ((((Struct_140942b80_DAT_143230778*)g_pPlayer)->unkCC & 0xe0) >= 0x60) {
                            g_InventoryMenu_ProcessMessage_flag = 1;
                        }
                    }
                }
            }
        } else {
            this->RefreshItemList();
            this->RefreshBottomBar();
            if ((unsigned char)AIProcess_GetUpdate3DModelFlag(((Struct_140942b80_DAT_143230778*)g_pPlayer)->unkF8)) {
                AIProcess_Update3DModel_Impl((AIProcess*)((Struct_140942b80_DAT_143230778*)g_pPlayer)->unkF8, (long long*)g_pPlayer);
                if (g_InventoryMenu_ProcessMessage_flag) {
                    sub_1407416b0(g_pPlayer);
                }
            }
            g_InventoryMenu_ProcessMessage_flag = 0;
        }
        break;
    }
    case 12: {
        Struct_140942b80_v35* v35 = (Struct_140942b80_v35*)*(char**)&msg->data;
        if (!v35)
            break;
        double v36 = sub_140942450(&v35->unk10);
        unsigned char r12 = 1;
        if (v36 != kDouble_Neg1) {
            r12 = ItemMenu_InvokeSelectCategory(&this->root, v36 - kDouble_10);
            Menu_SendUserEvent(((Struct_140942b80_v35_2*)v35)->unk18, r12);
            break;
        }
        Opaque_140942b80_v38* v38 = (Opaque_140942b80_v38*)v35->unk10;
        if (v38 == ((void*)g_pInterfaceStrings->closeMenu.data)) {
            KeyEventStruct kev;
            kev.a = 5;
            kev.b = 9;
            kev.c = 0;
            kev.d = 0;
            kev.e = 0;
            void* m = this->uiMovie;
            ((void (*)(void*, KeyEventStruct*))(*(const GFxMovieView_vtbl**)m)->HandleEvent)(m, &kev);
            Menu_SendUserEvent(((Struct_140942b80_v35_2*)v35)->unk18, r12);
            break;
        }
        if (v38 == g_strSortABC_4) {
            this->sortMode = ((int)this->sortMode == 1) + 1;
            this->RefreshItemList();
        } else if (v38 == g_strSortWeight_4) {
            this->sortMode = ((int)this->sortMode != 4) + 3;
            this->RefreshItemList();
        } else if (v38 == g_strSortValue_4) {
            this->sortMode = ((int)this->sortMode != 6) + 5;
            this->RefreshItemList();
        }
        Menu_SendUserEvent(((Struct_140942b80_v35_2*)v35)->unk18, r12);
        break;
    }
    default: {
        if (g_pInventory3DManager->zoomDistance == 0.0f) {
            res = IMenu_ProcessMessage((IMenu*)this, (char*)msg);
        }
        break;
    }
    }

    return res;
}
