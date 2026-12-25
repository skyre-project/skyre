// name: CursorMenu::~CursorMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MenuEventHandler() = default)
// Adjustor thunk (offset 0x30) to scalar deleting destructor sub_14092a280.
#include "types/CursorMenu.h"
#include "skd_derived.h"

extern "C" CursorMenu* sub_14092a274(MenuEventHandler* a1, char a2) {
    return (CursorMenu*)SKD_DERIVED(CursorMenu, a1)->DeletingDtor(a2);
}
