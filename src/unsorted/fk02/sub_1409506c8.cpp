// name: LockpickingMenu::~LockpickingMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MenuEventHandler() = default)
// sub_1409506c8: this-adjustor thunk (-0x30) to sub_140950740
#include "types/LockpickingMenu.h"
#include "skd_derived.h"

extern "C" LockpickingMenu* sub_1409506c8(MenuEventHandler* self, char deleteFlags /* src: GUESS (high) */) {
    return (LockpickingMenu*)SKD_DERIVED(LockpickingMenu, self)->DeletingDtor(deleteFlags);
}
