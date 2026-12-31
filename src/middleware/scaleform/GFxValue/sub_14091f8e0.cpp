// name: CraftingSubMenus::EnchantConstructMenu::ClearSelections  // src: GUESS (confidence: medium) (drops all selections, the item preview and the filter, then updates the list)
// sub_14091f8e0: init sequence on object at a1 (calls 4 helpers, then tail-jumps to sub_140918960)
#include "types/CraftingSubMenus__EnchantConstructMenu.h"

extern "C" void EnchantConstructSelections_Clear(void* p);  // 14091f7a0
extern "C" void CraftingSubMenus_EnchantConstructMenu_SetItemPreview(void* p, int v);  // 1409262d0
extern "C" void CraftingSubMenus_EnchantConstructMenu_SetFilter(void* p, int a, int b);  // 140927750
extern "C" void CraftingSubMenus_EnchantConstructMenu_UpdateIngredientList(void* p);  // 1409280e0
extern "C" long long CraftingSubMenus_EnchantConstructMenu_UpdateEntryList(void* p, void* q, int v);  // 140918960

extern "C" long long sub_14091f8e0(CraftingSubMenus__EnchantConstructMenu* self /* src: GUESS (medium) */) {
    EnchantConstructSelections_Clear(&self->selected);
    CraftingSubMenus_EnchantConstructMenu_SetItemPreview(self, 0);
    CraftingSubMenus_EnchantConstructMenu_SetFilter(self, 0x7f, 0);
    CraftingSubMenus_EnchantConstructMenu_UpdateIngredientList(self);
    return CraftingSubMenus_EnchantConstructMenu_UpdateEntryList(self, &self->listEntries, 0);
}
