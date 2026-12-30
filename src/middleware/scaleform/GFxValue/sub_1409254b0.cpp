// name: CraftingSubMenus::AlchemyMenu::ToggleIngredient  // src: GUESS (confidence: medium) (adds an ingredient to the up to three chosen ones or takes it out and updates which others fit and the buttons)
// sub_1409254b0: toggles an item selection in a crafting/alchemy list and updates compatibility flags and UI button labels.
#include "types/Struct_1409254b0.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool sub_14014f0a0(void* formA, void* formB);
extern "C" void BSTSmallArray_PushBack_Dword(void* self, const unsigned int* val);  // 14091e660
extern "C" void CraftingSubMenus_AlchemyMenu_UpdateIngredientList(void* menu);  // 140927e40
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char GFxValue_ObjectInterface_SetElement(__int64* self, __int64 arrayHandle, unsigned int index, __int64 value);  // 140cf8100

extern "C" char str_141973cd0[];
extern "C" char str_141973eb8[];
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1420b0100;
extern "C" void* DAT_1420b0160;
extern "C" void* DAT_1420b0178;

namespace {

struct ItemSlot {
    void** item;
    uint32_t pad;
    uint8_t selected;
    uint8_t disabled;
    uint16_t pad2;
};

struct SmallIdxArray {
    int32_t capFlags;
    uint32_t pad04;
    union {
        uint32_t* heap;
        uint32_t inlineData[4];
    };
    uint32_t size;
    uint32_t pad1C;

    __forceinline uint32_t* data() {
        return (capFlags < 0) ? inlineData : heap;
    }
};

struct GFxVal {
    void* mgr;
    uint32_t type;
    uint32_t pad;
    void* val;

    __forceinline GFxVal(void* s) : mgr(nullptr), type(4), val(s) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(mgr, (char*)this, (int*)val);
        }
    }
};

}  // namespace

extern "C" void sub_1409254b0(Struct_1409254b0* menu /* src: GUESS (medium) */, unsigned int slotIndex /* src: GUESS (medium) */) {
    uint32_t total = menu->ingredientCount;
    if (slotIndex < total) {
        SmallIdxArray* sel = (SmallIdxArray*)&menu->unk118;
        uint32_t found = 0xFFFFFFFF;
        uint32_t selCount = sel->size;
        uint32_t idx = 0;
        if (selCount != 0) {
            do {
                if (found != 0xFFFFFFFF)
                    break;
                uint32_t* base = (sel->capFlags < 0) ? sel->inlineData : sel->heap;
                if (base[idx] == slotIndex)
                    found = idx;
                ++idx;
            } while (idx < selCount);

            if (found != 0xFFFFFFFF) {
                ItemSlot* slots = (ItemSlot*)menu->ingredients;
                slots[slotIndex].selected = 0;
                uint32_t curSize = sel->size;
                if (curSize == 1) {
                    uint32_t* base = (sel->capFlags < 0) ? sel->inlineData : sel->heap;
                    if (base != nullptr) {
                        sel->size = 0;
                    }
                } else {
                    int moveCount = curSize - found - 1;
                    uint32_t* base = (sel->capFlags < 0) ? sel->inlineData : sel->heap;
                    BSTArrayBase_MoveItems(&sel->size, (char*)base, found, found + 1, moveCount, 4);
                    --sel->size;
                }
                UIUtils_PlayMenuSound_920a0(str_UISelectOff);
                goto after_toggle;
            }
        }

        if (sel->size < 3) {
            BSTSmallArray_PushBack_Dword(sel, &slotIndex);
            ItemSlot* slots = (ItemSlot*)menu->ingredients;
            slots[slotIndex].selected = 1;
            UIUtils_PlayMenuSound_920a0(str_UISelectOn);
        }

    after_toggle:
        CraftingSubMenus_AlchemyMenu_UpdateIngredientList(menu);
        total = menu->ingredientCount;
    }

    for (uint32_t i = 0; i < total; total = menu->ingredientCount) {
        ItemSlot* slots = (ItemSlot*)menu->ingredients;
        void* itemA = *slots[i].item;
        uint32_t selCount = menu->selectedCount;
        bool compat = (selCount != 0);
        uint32_t j = 0;
        if (selCount != 0) {
            do {
                if (j >= menu->selectedCount)
                    break;
                SmallIdxArray* sel = (SmallIdxArray*)&menu->unk118;
                uint32_t* base = (sel->capFlags < 0) ? sel->inlineData : sel->heap;
                uint32_t selIdx = base[j];
                void* itemB = *slots[selIdx].item;
                if (itemA != nullptr && itemB != nullptr) {
                    compat = sub_14014f0a0(itemA, itemB);
                    slots = (ItemSlot*)menu->ingredients;
                }
                ++j;
            } while (compat);
        }
        slots[i].disabled = !compat;
        ++i;
    }

    if ((menu->unkE8 & 0x8F) == 7) {
        uint32_t curIdx = menu->unk188;
        void* lbl0;
        if (curIdx < total && (((ItemSlot*)menu->ingredients))[curIdx].selected != 0) {
            lbl0 = sRemove;
        } else {
            lbl0 = sAdd;
        }
        {
            GFxVal v(lbl0);
            GFxValue_ObjectInterface_SetElement((long long*)menu->unkE0, menu->unkF0, 0, (__int64)&v);
        }
        void* lbl2 = (menu->selectedCount > 0) ? sClearSelections : (void*)str_Empty_19;
        {
            GFxVal v(lbl2);
            GFxValue_ObjectInterface_SetElement((long long*)menu->unkE0, menu->unkF0, 2, (__int64)&v);
        }
    }
}
