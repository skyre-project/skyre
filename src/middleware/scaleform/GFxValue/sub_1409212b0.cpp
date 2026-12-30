// name: CraftingSubMenus::EnchantConstructMenu::RebuildList  // src: GUESS (confidence: medium) (makes the entries of items, effects and soul gems new, sorts them, chooses those that were chosen and fills entryList)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409212b0: CraftingSubMenus::EnchantConstructMenu item list rebuild and GFx entryList update
#include "types/BGSKeywordForm.h"
#include "types/TESForm.h"
#include "types/TESDataHandler.h"
#include "types/CraftingSubMenus__EnchantConstructMenu.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1409212b0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409212b0_v17 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low)
    unsigned char _pad_1B[0x125];
    unsigned char weaponKeywords[0x5D];         // 140  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char weaponType;               // 19D  src: GUESS (medium)
    unsigned char weaponFlags;               // 19E  src: GUESS (medium)
    unsigned char _pad_19F[0x39];
    unsigned char armorKeywords[0x8];  // 1D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409212b0_v17) == 0x1E0, "Struct_1409212b0_v17 layout");
}

namespace {
// Struct_1409212b0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409212b0_v11 {
    unsigned char _pad_0[0x698];
    void* excludedKeyword;  // 698  src: GUESS (low)
    unsigned char _pad_6A0[0x5EF];
    char hasExcludedKeyword;  // C8F  src: GUESS (low)
};
static_assert(sizeof(Struct_1409212b0_v11) == 0xC90, "Struct_1409212b0_v11 layout");
}

namespace {
// Struct_1409212b0_v23: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409212b0_v23 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0xA8];
    void* baseEnch;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1409212b0_v23) == 0xB8, "Struct_1409212b0_v23 layout");
}

namespace {
// Struct_1409212b0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409212b0_v4 {
    void* arrData;                        // 00  src: GUESS (low)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409212b0_v4) == 0x18, "Struct_1409212b0_v4 layout");
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" unsigned char TESForm_IsCreated(void* a);  // 1401e6010
extern "C" const char* TESForm_GetFullName(void* form);  // 1401e8460
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" int InventoryEntryData_GetSoulLevel(void* self);  // 140228bc0
extern "C" char ItemChange_IsQuestObject(void* self);  // 140228e90
extern "C" void* InventoryEntryData_GetEnchantment(void* self);  // 14022a290
extern "C" void** TESObjectREFR_GetInventoryItemAt(void* self, unsigned int index, char a3);  // 1402e84b0
extern "C" unsigned int TESObjectREFR_GetInventoryItemCount(void* self, char a2, unsigned char a3);  // 1402e8520
extern "C" void BSTArray_QuickSort_Qword(void* arr, void* cmp, unsigned int lo, unsigned int hi);  // 140917240
extern "C" void CraftingSubMenus_EnchantConstructMenu_UpdateEntryList(CraftingSubMenus__EnchantConstructMenu* menu, void* entries, char refreshFlag);  // 140918960
extern "C" unsigned int CraftingSubMenus_AddEnchantmentIfValid(void* self, void* obj);  // 14091cc00
extern "C" int EnchantConstructItem_Compare(void** left, void** right);  // 14091f0a0
extern "C" void CraftingSubMenus_EnchantConstructMenu_CreateEffectFunctor_Reset(char* p);  // 14091f720
extern "C" __int64 EnchantConstructSelections_Clear(__int64* a1);  // 14091f7a0
extern "C" long long EnchantConstructItem_WriteToMovie(void* entry, void* context);  // 140923670
extern "C" long long CraftingSubMenus_EnchantConstructMenu_SetItemPreview(CraftingSubMenus__EnchantConstructMenu* a1, void* a2);  // 1409262d0
extern "C" void CraftingSubMenus_EnchantConstructMenu_SetFilter(CraftingSubMenus__EnchantConstructMenu* self, int filterFlags, char refreshFlag);  // 140927750
extern "C" void CraftingSubMenus_EnchantConstructMenu_UpdateIngredientList(CraftingSubMenus__EnchantConstructMenu* self);  // 1409280e0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" bool GFxValue_ObjectInterface_GetMember(void* ctx, void* obj, const char* x, void* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void* a, void* obj, void* c);  // 140cf6ab0
extern "C" char GFxValue_ObjectInterface_SetArraySize(__int64 a1, __int64 pdata, unsigned int size);  // 140cf72b0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_141973d78[];
extern "C" char* DAT_14219ded8;
extern "C" void* DAT_1431df2c0;
extern "C" void* DAT_143230778;

namespace {

struct ItemChangeEntry {
    void* vftable;
    volatile long refCount;
    int filterFlag;
    unsigned short flags;
    void* entryData;

    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x20);
    }

    __forceinline ItemChangeEntry(int ff, void* ed)
        : refCount(0), filterFlag(ff), flags(0x100), vftable(vtbl_141973d78), entryData(ed) {}
};

struct AllocFunctor {
    void* vftable;
    void* allocator;

    __forceinline AllocFunctor(void* a) : vftable(vtbl_1417e16e8), allocator(a) {}
    __forceinline ~AllocFunctor() {
        vftable = vtbl_1417e1408;
    }
};

struct VisitorObj {
    void* arr;
    void* scrapAlloc;
    void* data;
    unsigned int cap;
    unsigned int pad1;
    unsigned int size;
    unsigned int pad2;

    __forceinline VisitorObj(void* a) : arr(a), scrapAlloc(nullptr), data(nullptr), cap(0), pad1(0), size(0) {
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~VisitorObj() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(&scrapAlloc);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct GFxVal {
    void* obj;
    unsigned int type;
    unsigned int pad;
    void* val;

    __forceinline GFxVal() : obj(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, this, val);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409212b0(CraftingSubMenus__EnchantConstructMenu* self /* src: GUESS (medium) */, bool refreshFlag /* src: GUESS (medium) */) {
    CraftingSubMenus__EnchantConstructMenu* enchantConstructMenu = self;
    Struct_1409212b0_v4* listEntries = (Struct_1409212b0_v4*)&self->listEntries;
    ItemChangeEntry** unk00 = (ItemChangeEntry**)listEntries->arrData;
    if (unk00) {
        unsigned int unk10 = listEntries->entryCount;
        if (unk10) {
            uintptr_t remaining = unk10;
            do {
                ItemChangeEntry* previousPreview = *unk00;
                if (previousPreview && _InterlockedExchangeAdd(&previousPreview->refCount, -1) == 1) {
                    (*(void (**)(ItemChangeEntry*, unsigned int))(*(uintptr_t*)previousPreview))(previousPreview, 1);
                }
                ++unk00;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(listEntries);
        listEntries->entryCount = 0;
    }

    EnchantConstructSelections_Clear((__int64*)&enchantConstructMenu->selected);
    CraftingSubMenus_EnchantConstructMenu_SetItemPreview(enchantConstructMenu, nullptr);
    CraftingSubMenus_EnchantConstructMenu_SetFilter(enchantConstructMenu, 0x7F, 0);
    CraftingSubMenus_EnchantConstructMenu_UpdateIngredientList(enchantConstructMenu);
    CraftingSubMenus_EnchantConstructMenu_UpdateEntryList(enchantConstructMenu, listEntries, 0);
    CraftingSubMenus_EnchantConstructMenu_CreateEffectFunctor_Reset((char*)&enchantConstructMenu->createEffectFunctor);

    int count = TESObjectREFR_GetInventoryItemCount(g_pPlayer, 0, 1);
    Struct_1409212b0_v11* defaultObjects = (Struct_1409212b0_v11*)BGSDefaultObjectManager_func();
    void* keyword = defaultObjects->hasExcludedKeyword ? defaultObjects->excludedKeyword : nullptr;

    int i = 0;
    if (count > 0) {
        do {
            void** inventoryItemAt = TESObjectREFR_GetInventoryItemAt(g_pPlayer, i, 0);
            bool isUnlearnable = true;
            Struct_1409212b0_v17* object = (Struct_1409212b0_v17*)(inventoryItemAt ? (char*)*inventoryItemAt : nullptr);
            if (!inventoryItemAt)
                goto next_iter;

            if (ItemChange_IsQuestObject(inventoryItemAt) ||
                !TESForm_GetFullName(object) ||
                !object ||
                !((TESForm*)object)->GetPlayable()) {
                goto free_entry;
            }

            {
                unsigned char formType = object->formType;
                int entryKind;
                if (formType == 0x1A) {
                    if (keyword && ((BGSKeywordForm*)&object->armorKeywords)->HasKeyword((BGSKeyword*)keyword))
                        goto free_entry;
                    entryKind = 4;
                } else if (formType == 0x29) {
                    if (object->weaponType == 8 ||
                        (keyword && ((BGSKeywordForm*)&object->weaponKeywords)->HasKeyword((BGSKeyword*)keyword)) ||
                        (void*)object == pUnarmed ||
                        ((unsigned char)(~(object->weaponFlags >> 7)) & 1) == 0) {
                        goto free_entry;
                    }
                    entryKind = 1;
                } else {
                    if (formType != 0x34 || InventoryEntryData_GetSoulLevel(inventoryItemAt) <= 0)
                        goto free_entry;
                    entryKind = 0x40;
                    goto check_alloc;
                }

                Struct_1409212b0_v23* enchantment = (Struct_1409212b0_v23*)InventoryEntryData_GetEnchantment(inventoryItemAt);
                if (enchantment) {
                    if (entryKind == 1)
                        entryKind = 2;
                    else if (entryKind == 4)
                        entryKind = 8;

                    if (TESForm_IsCreated(enchantment)) {
                        isUnlearnable = false;
                    } else {
                        char* baseEnch = (char*)enchantment->baseEnch;
                        if (baseEnch)
                            enchantment = (Struct_1409212b0_v23*)baseEnch;
                        isUnlearnable = (*(unsigned char (**)(void*))((uintptr_t)enchantment->unk00 + 0xB8))(enchantment) == 0;
                    }
                }

            check_alloc:
                if (entryKind == 7)
                    goto free_entry;

                ItemChangeEntry* newEntry = new ItemChangeEntry(entryKind, inventoryItemAt);
                unsigned int idx;
                {
                    AllocFunctor func(((char*)listEntries));
                    idx = BSTArrayBase_AddUninitialized(&listEntries->entryCount, &func, listEntries->capacity, 8);
                }
                if (idx != 0xFFFFFFFF) {
                    ItemChangeEntry** arrData = (ItemChangeEntry**)listEntries->arrData;
                    arrData[idx] = newEntry;
                    if (newEntry)
                        _InterlockedIncrement(&newEntry->refCount);
                    ((char**)listEntries->arrData)[idx][0x11] = isUnlearnable;
                }
                goto next_iter;
            }

        free_entry:
            InventoryEntryData_dtor(inventoryItemAt);
            operator_delete_sized(inventoryItemAt, 0x18);

        next_iter:
            ++i;
        } while (i < count);
    }

    {
        VisitorObj visitor(((char*)listEntries));
        TESDataHandler* dataHandler = (TESDataHandler*)g_pTESDataHandler;
        unsigned int size = dataHandler->formArrays[21].size;
        void** cursor = size ? (void**)dataHandler->formArrays[21].data : nullptr;
        while (true) {
            void** ingredientsEnd = size ? ((void**)dataHandler->formArrays[21].data + size) : nullptr;
            if (cursor == ingredientsEnd)
                break;
            if (CraftingSubMenus_AddEnchantmentIfValid(&visitor, *cursor) == 1) {
                ++cursor;
                size = dataHandler->formArrays[21].size;
            } else {
                size = dataHandler->formArrays[21].size;
                cursor = size ? ((void**)dataHandler->formArrays[21].data + size) : nullptr;
            }
        }

        unsigned int unk10 = listEntries->entryCount;
        if (unk10 > 1) {
            BSTArray_QuickSort_Qword(listEntries, (void*)&EnchantConstructItem_Compare, 0, unk10 - 1);
        }

        unsigned int reloadedSize = enchantConstructMenu->listEntries.size;
        unsigned int highlightIndex = reloadedSize ? (reloadedSize - 1) : 0;
        if (enchantConstructMenu->highlightIndex < highlightIndex)
            highlightIndex = enchantConstructMenu->highlightIndex;
        enchantConstructMenu->highlightIndex = highlightIndex;

        unsigned int maskedBits = enchantConstructMenu->itemList.type & 0x8F;
        if (maskedBits - 6 <= 2) {
            GFxValue_ObjectInterface_GetMember(enchantConstructMenu->itemList.objectInterface, (void*)enchantConstructMenu->itemList.value, "entryList", &enchantConstructMenu->entryList, maskedBits == 8);
            GFxValue_ObjectInterface_SetArraySize((long long)enchantConstructMenu->entryList.objectInterface, enchantConstructMenu->entryList.value, 0);

            void** srcCursor = listEntries->entryCount ? (void**)listEntries->arrData : nullptr;
            while (true) {
                unsigned int entryCount = listEntries->entryCount;
                void** entriesEnd = entryCount ? ((void**)listEntries->arrData + entryCount) : nullptr;
                if (srcCursor == entriesEnd)
                    break;
                {
                    GFxVal val;
                    void* view = enchantConstructMenu->view;
                    (*(void (**)(void*, GFxVal*, void*, void*, unsigned int))(*(uintptr_t*)view + 0x68))(
                        view, &val, nullptr, nullptr, 0);
                    EnchantConstructItem_WriteToMovie(*srcCursor, &val);
                    GFxValue_ObjectInterface_PushBack(enchantConstructMenu->entryList.objectInterface, (void*)enchantConstructMenu->entryList.value, &val);
                }
                ++srcCursor;
            }
        }

        CraftingSubMenus_EnchantConstructMenu_SetFilter(enchantConstructMenu, 0x7F, refreshFlag);
        CraftingSubMenus_EnchantConstructMenu_UpdateIngredientList(enchantConstructMenu);
    }
}
