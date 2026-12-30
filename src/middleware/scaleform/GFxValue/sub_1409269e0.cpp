// name: CraftingSubMenus::AlchemyMenu::SetSelectedIndex  // src: GUESS (confidence: medium) (keeps a valid index and writes it into the movie's list)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409269e0: clamp and set the focus index; in state 7 refresh two bound UI values via sub_140cf8100/sub_140cf6890.
#include "types/CraftingSubMenus__AlchemyMenu.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409269e0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409269e0_data_el {
    unsigned char _pad_0[0xC];
    char isSelected;  // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_1409269e0_data_el) == 0x10, "Struct_1409269e0_data_el layout");
}

extern "C" __int64 CraftingSubMenu_SetItemInfo_Entry(char* subMenu, __int64 item);  // 1409174d0
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char GFxValue_ObjectInterface_SetElement(__int64* self, __int64 arrayHandle, unsigned int index, __int64 value);  // 140cf8100

extern "C" char DAT_141971dc0[];
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1420b0100;
extern "C" void* DAT_1420b0160;
extern "C" void* DAT_1420b0178;

namespace {
struct OutTmp {
    unsigned long long v;
    unsigned int f;
    void* p;
    ~OutTmp() {}
};
}

extern "C" __int64 sub_1409269e0(CraftingSubMenus__AlchemyMenu* self /* src: GUESS (medium) */, int index /* src: GUESS (low) */) {
    OutTmp t;
    if (index >= 0) {
        unsigned int size = self->ingredientEntries.size;
        if (size) {
            unsigned int currentIngredientIdx = size - 1;
            if ((unsigned int)index < currentIngredientIdx) currentIngredientIdx = index;
            if (currentIngredientIdx != self->currentIngredientIdx)
                UIUtils_PlayMenuSound_920a0(str_UIMenuFocus);
            self->currentIngredientIdx = currentIngredientIdx;
            if (self->resultPotionEntry == nullptr)
                CraftingSubMenu_SetItemInfo_Entry((char*)self, ((__int64*)self->ingredientEntries.data)[(unsigned __int64)currentIngredientIdx * 2]);
        }
    }
    unsigned int result = self->buttonText.type & 0x8F;
    if ((unsigned char)result == 7) {
        unsigned int currentIngredientIdx = self->currentIngredientIdx;
        void* buttonLabel;
        if (currentIngredientIdx >= self->ingredientEntries.size ||
            ((Struct_1409269e0_data_el*)self->ingredientEntries.data)[(unsigned __int64)currentIngredientIdx].isSelected == 0)
            buttonLabel = sAdd;
        else
            buttonLabel = sRemove;
        t.v = 0;
        t.f = 4;
        t.p = buttonLabel;
        GFxValue_ObjectInterface_SetElement((__int64*)self->buttonText.objectInterface, self->buttonText.value, 0, (__int64)&t);
        if (t.f & 0x40)
            GFxValue_ObjectInterface_ObjectRelease((void*)t.v, (char*)&t, (int*)t.p);
        void* buttonText = str_Empty_19;
        if (self->selectedIndexCount)
            buttonText = sClearSelections;
        t.v = 0;
        t.f = 4;
        t.p = buttonText;
        GFxValue_ObjectInterface_SetElement((__int64*)self->buttonText.objectInterface, self->buttonText.value, 2, (__int64)&t);
        result = t.f >> 6;
        if (t.f & 0x40)
            GFxValue_ObjectInterface_ObjectRelease((void*)t.v, (char*)&t, (int*)t.p);
    }
    return result;
}
