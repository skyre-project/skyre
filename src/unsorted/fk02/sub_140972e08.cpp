// name: RaceSexMenu::~RaceSexMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MenuEventHandler() = default)
// Adjuster thunk (-0x30) to scalar deleting destructor sub_140972f20
#include "types/RaceSexMenu.h"
#include "skd_derived.h"

extern "C" RaceSexMenu* sub_140972e08(MenuEventHandler* a1, char a2) {
    return (RaceSexMenu*)SKD_DERIVED(RaceSexMenu, a1)->DeletingDtor(a2);
}
