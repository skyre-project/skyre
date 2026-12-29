// name: CraftingSubMenus::ConstructibleObjectMenu::`vector deleting destructor'  // src: LE_MAP (??_EConstructibleObjectMenu@CraftingSubMenus@@W7AEPAXI@Z, matched by vtable slot 0x0 of CraftingSubMenus::ConstructibleObjectMenu (+0x10))
// sub_14091d0ac: adjustor thunk (-0x10) to sub_14091d220
#include "types/CraftingSubMenus__ConstructibleObjectMenu.h"
#include "skd_derived.h"

extern "C" CraftingSubMenus__ConstructibleObjectMenu* sub_14091d0ac(BSTEventSinkT<TESFurnitureEvent>* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (CraftingSubMenus__ConstructibleObjectMenu*)SKD_DERIVED(CraftingSubMenus__ConstructibleObjectMenu, subobject)->Destruct_14091d220(deleteFlags);
}
