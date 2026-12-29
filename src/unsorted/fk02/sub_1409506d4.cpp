// name: LockpickingMenu::~LockpickingMenu`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1409506d4: adjuster thunk (-0x40) to sub_140950740
#include "types/LockpickingMenu.h"
#include "skd_derived.h"

extern "C" LockpickingMenu* sub_1409506d4(BSTEventSinkT<MenuOpenCloseEvent>* self, char deleteFlags /* src: GUESS (high) */) {
    return (LockpickingMenu*)SKD_DERIVED(LockpickingMenu, self)->DeletingDtor(deleteFlags);
}
