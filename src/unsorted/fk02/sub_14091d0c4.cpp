// name: CraftingSubMenus::EnchantConstructMenu::`vector deleting destructor'  // src: LE_MAP (??_EEnchantConstructMenu@CraftingSubMenus@@W7AEPAXI@Z, matched by vtable slot 0x0 of CraftingSubMenus::EnchantConstructMenu (+0x10))
// sub_14091d0c4 — adjuster thunk (-0x10) to sub_14091d550
#include "types/CraftingSubMenus__EnchantConstructMenu.h"
#include "skd_derived.h"

extern "C" CraftingSubMenus__EnchantConstructMenu* sub_14091d0c4(BSTEventSinkT<TESFurnitureEvent>* a1, char a2) {
    return (CraftingSubMenus__EnchantConstructMenu*)SKD_DERIVED(CraftingSubMenus__EnchantConstructMenu, a1)->Destruct_14091d550(a2);
}
