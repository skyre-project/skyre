// name: CraftingSubMenus::SmithingMenu::`vector deleting destructor'  // src: LE_MAP (??_ESmithingMenu@CraftingSubMenus@@W7AEPAXI@Z, matched by vtable slot 0x0 of CraftingSubMenus::SmithingMenu (+0x10))
// sub_14091d0d0: [thunk] adjustor{-16} to sub_14091daa0
#include "types/CraftingSubMenus__SmithingMenu.h"
#include "skd_derived.h"

extern "C" CraftingSubMenus__SmithingMenu* sub_14091d0d0(BSTEventSinkT<TESFurnitureEvent>* subobject /* src: GUESS (high) */, unsigned char deleteFlags /* src: GUESS (high) */) {
    return (CraftingSubMenus__SmithingMenu*)SKD_DERIVED(CraftingSubMenus__SmithingMenu, subobject)->Destruct_14091daa0(deleteFlags);
}
