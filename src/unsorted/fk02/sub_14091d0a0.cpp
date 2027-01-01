// name: CraftingSubMenus::AlchemyMenu::`vector deleting destructor'  // src: LE_MAP (??_EAlchemyMenu@CraftingSubMenus@@W7AEPAXI@Z, matched by vtable slot 0x0 of CraftingSubMenus::AlchemyMenu (+0x10))
// sub_14091d0a0: -0x10 this-adjuster thunk to sub_14091d180
#include "types/CraftingSubMenus__AlchemyMenu.h"
#include "skd_derived.h"

extern "C" CraftingSubMenus__AlchemyMenu* sub_14091d0a0(BSTEventSinkT<TESFurnitureEvent>* subobject /* src: GUESS (high) */, unsigned int a2) {
    return (CraftingSubMenus__AlchemyMenu*)SKD_DERIVED(CraftingSubMenus__AlchemyMenu, subobject)->Open(a2);
}
