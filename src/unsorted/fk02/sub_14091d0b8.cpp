// name: CraftingSubMenus::CraftingSubMenu::`vector deleting destructor'  // src: LE_MAP (??_ECraftingSubMenu@CraftingSubMenus@@W7AEPAXI@Z, matched by vtable slot 0x0 of CraftingSubMenus::CraftingSubMenu (+0x10))
// Adjustor thunk (-0x10) forwarding to sub_14091d420.
#include "types/CraftingSubMenus__CraftingSubMenu.h"
#include "skd_derived.h"

extern "C" CraftingSubMenus__CraftingSubMenu* sub_14091d0b8(BSTEventSinkT<TESFurnitureEvent>* subobject /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    return (CraftingSubMenus__CraftingSubMenu*)SKD_DERIVED(CraftingSubMenus__CraftingSubMenu, subobject)->Destruct_14091d420(deleteFlags);
}
