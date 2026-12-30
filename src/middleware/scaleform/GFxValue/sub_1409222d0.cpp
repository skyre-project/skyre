// name: CraftingSubMenus::AlchemyMenu::RebuildList  // src: GUESS (confidence: medium) (makes the ingredient list new, chooses again what is left and updates the movie)
// sub_1409222d0: rebuilds menu item list, restores selected item indices, and notifies Scaleform UI
#include <stdint.h>
#include <string.h>

namespace {
// Struct_Invoke_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Invoke_a0 {
    unsigned char _pad_0[0x38];
    void** unk38;                       // 38
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    char* unk48;  // 48
};
}

namespace {
// Struct_1409222d0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be CraftingSubMenus::AlchemyMenu (confidence: medium), field names from there)
struct Struct_1409222d0_a1 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk48[0xB8];          // 48  src: SHAPE (embedded object: address only)
    void* ingredientEntries;                       // 100
    unsigned char _pad_108[0x8];
    unsigned int ingredientCount;  // 110  src: GUESS (medium)
    unsigned char _pad_114[0x4];
    int indexCapacity;  // 118  src: GUESS (low)
    unsigned char _pad_11C[0x4];
    char* idxBase;  // 120  src: GUESS (low)
    unsigned char _pad_128[0x8];
    unsigned int selectedIndexCount;  // 130
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_1409222d0_a1) == 0x138, "Struct_1409222d0_a1 layout");
}

extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void CraftingSubMenus_AlchemyMenu_CreateItemList(void* self);  // 140920fd0
extern "C" void CraftingSubMenus_AlchemyMenu_ToggleIngredient(void* self, unsigned int idx);  // 1409254b0
extern "C" void CraftingSubMenus_AlchemyMenu_UpdatePotion(void* self);  // 1409278f0
extern "C" void CraftingSubMenus_AlchemyMenu_UpdateEntryList(void* self, void* arr, unsigned int flag);  // 140918ac0

namespace {

struct GFxVal {
    void* pObj;
    unsigned int type;
    unsigned int pad;
    union {
        double dval;
        int* pval;
        bool bval;
    };

    __forceinline GFxVal() : pObj(nullptr), type(0) {}
    __forceinline explicit GFxVal(bool b) : pObj(nullptr), type(2) { bval = b; }

    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObj, (char*)this, pval);
            pObj = nullptr;
        }
    }
};

__forceinline void Invoke(char* a1, const char* name, GFxVal* ret, GFxVal* args, unsigned count) {
    char resolve = ((((Struct_Invoke_a0*)a1)->unk40 & 0x8F) == 8);
    GFxValue_ObjectInterface_Invoke(((Struct_Invoke_a0*)a1)->unk38, ((Struct_Invoke_a0*)a1)->unk48, (long long)ret, name, (char*)args, count, resolve);
}

}  // namespace

extern "C" void sub_1409222d0(Struct_1409222d0_a1* menu /* src: GUESS (medium) */, bool keepSelection /* src: GUESS (medium) */) {
    void* saved[3] = {nullptr, nullptr, nullptr};
    unsigned int count = keepSelection ? menu->selectedIndexCount : 0;

    for (unsigned int i = 0; i < 3; ++i) {
        if (i >= count)
            break;
        char* idxBase = (char*)&menu->idxBase;
        if (menu->indexCapacity >= 0)
            idxBase = menu->idxBase;
        unsigned int idx = ((unsigned int*)idxBase)[i];
        void*** items = (void***)menu->ingredientEntries;
        saved[i] = *items[idx * 2];
    }

    Invoke((char*)menu, "PreRebuildList", nullptr, nullptr, 0);

    GFxVal oldCats;
    Invoke((char*)menu, "GetNumCategories", &oldCats, nullptr, 0);

    CraftingSubMenus_AlchemyMenu_CreateItemList(menu);

    unsigned int newIdx[3] = {0, 0, 0};
    unsigned int found = 0;
    if (count) {
        for (unsigned int i = 0; i < count; ++i) {
            void* target = saved[i];
            if (target) {
                unsigned int total = menu->ingredientCount;
                if (total) {
                    void*** items = (void***)menu->ingredientEntries;
                    for (unsigned int j = 0; j < total; ++j) {
                        if (*items[j * 2] == target) {
                            newIdx[i] = j;
                            ++found;
                        }
                    }
                }
            }
        }
    }

    if (count == found && count) {
        for (unsigned int i = 0; i < count; ++i) {
            CraftingSubMenus_AlchemyMenu_ToggleIngredient(menu, newIdx[i]);
        }
    }

    GFxVal newCats;
    Invoke((char*)menu, "GetNumCategories", &newCats, nullptr, 0);

    bool changed;
    if (count != found) {
        changed = true;
    } else if ((oldCats.type & 0x8F) == 3 && (newCats.type & 0x8F) == 3 && oldCats.dval != newCats.dval) {
        changed = true;
    } else {
        changed = false;
    }

    GFxVal arg(changed);
    Invoke((char*)menu, "PostRebuildList", nullptr, &arg, 1);

    CraftingSubMenus_AlchemyMenu_UpdatePotion(menu);
    Invoke((char*)menu, "UpdateItemDisplay", nullptr, nullptr, 0);
    CraftingSubMenus_AlchemyMenu_UpdateEntryList(menu, &menu->ingredientEntries, 0);
}
