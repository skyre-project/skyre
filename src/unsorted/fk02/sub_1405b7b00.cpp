// name: ModManagerMenu::~ModManagerMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MenuEventHandler() = default)
// sub_1405b7b00: adjustor thunk (-0x30) to sub_1405b7c80
#include "types/ModManagerMenu.h"
#include "skd_derived.h"

extern "C" ModManagerMenu* sub_1405b7b00(MenuEventHandler* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (ModManagerMenu*)SKD_DERIVED(ModManagerMenu, subobject)->DeletingDtor(deleteFlags);
}
