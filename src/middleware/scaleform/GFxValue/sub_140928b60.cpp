// name: CraftingSubMenus::SmithingMenu::UpdateItemInfo  // src: GUESS (confidence: medium) (fills the item card and the needed materials of the selected item and writes bCanCraft)
// sub_140928b60: updates crafting menu item card and bCanCraft property
#include "types/Struct_140925440.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140928b60_unk100_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140928b60_unk100_el {
    unsigned char entry[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140928b60_unk100_el) == 0x30, "Struct_140928b60_unk100_el layout");
}

extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" __int64 CraftingSubMenu_SetItemInfo_Entry(char* subMenu, __int64 item);  // 1409174d0
extern "C" int BGSConstructibleObject_GetRequiredItems(char* recipe, char* results);  // 140917a90
extern "C" void CraftingSubMenus_CraftingSubMenu_AddRequirement(char* self, void* value, __int64 a3, unsigned int requiredCount, unsigned int a5);  // 14091e7c0
extern "C" void CraftingSubMenus_CraftingSubMenu_UpdateIngredients(char* self, long long a2, long long* ingredientList, char showAll);  // 140927d50
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

extern "C" long long DAT_1420af068;
extern "C" char* DAT_143230778;

namespace {

struct GFxVal {
    void* obj;
    unsigned int type;
    unsigned int pad;
    int* data;

    __forceinline GFxVal() : obj(nullptr), type(0) {}
    __forceinline GFxVal(bool b) : obj(nullptr), type(2) {
        *(bool*)&data = b;
    }
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, data);
        }
    }
};

struct ItemEntry {
    __int64 form;
    unsigned int count;
    unsigned int unk0C;
};

struct ScrapAlloc {
    ItemEntry* data;
    void* allocator;
    __forceinline ScrapAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ScrapAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct ScrapSize {
    unsigned int size;
    unsigned int pad;
    __forceinline ScrapSize() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ScrapSize() { BSTArrayBase_dtor_e0ca0(); }
};

struct ScrapArr : ScrapAlloc, ScrapSize {
    void* unk18;
    __forceinline ScrapArr() {
        unk18 = (void*)TESObjectREFR_GetInventoryChanges(g_pPlayer);
    }
    __forceinline ~ScrapArr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((void**)this);
            size = 0;
        }
    }
};

struct Entry48 {
    __int64 f0;
    __int64 f8;
    char* f10;
    __int64 f18;
    __int64 f20;
    __int64 f28;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140928b60(Struct_140925440* subMenu /* src: GUESS (medium) */) {
    __int64 pendingEntry = subMenu->unk160;
    if (pendingEntry) {
        CraftingSubMenu_SetItemInfo_Entry((char*)subMenu, pendingEntry);
    } else {
        unsigned int idx = subMenu->unk150;
        Entry48* entryRecord;
        if (idx < subMenu->unk110) {
            entryRecord = (Entry48*)((Struct_140928b60_unk100_el*)subMenu->unk100)[idx].entry;
        } else {
            entryRecord = nullptr;
        }
        {
            GFxVal val;
            if (entryRecord && entryRecord->f10) {
                CraftingSubMenu_SetItemInfo_Entry((char*)subMenu, entryRecord->f0);
                ScrapArr arr;
                BGSConstructibleObject_GetRequiredItems(entryRecord->f10, (char*)&arr);
                if (arr.size > 0) {
                    void* view = subMenu->unk18;
                    (*(void (**)(void*, void*))(*(char**)view + 0x70))(view, &val);
                    ItemEntry* base = arr.data;
                    unsigned int sz = arr.size;
                    ItemEntry* it = sz ? base : nullptr;
                    while (true) {
                        ItemEntry* end = sz ? (base + sz) : nullptr;
                        if (it == end)
                            break;
                        CraftingSubMenus_CraftingSubMenu_AddRequirement((char*)subMenu, &val, it->form, it->unk0C, it->count);
                        ++it;
                        sz = arr.size;
                        base = arr.data;
                    }
                }
            }
            CraftingSubMenus_CraftingSubMenu_UpdateIngredients((char*)subMenu, sRequirementsText, (long long*)&val, 1);
        }
    }
    GFxVal canCraft(subMenu->unk154 != 0xFFFFFFFF);
    GFxValue_ObjectInterface_SetMember(
        (void**)subMenu->unk38,
        (char*)subMenu->unk48,
        "bCanCraft",
        &canCraft,
        (subMenu->unk40 & 0x8F) == 8);
}
