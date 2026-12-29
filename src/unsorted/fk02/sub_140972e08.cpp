// name: RaceSexMenu::~RaceSexMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MenuEventHandler() = default)
// Adjuster thunk (-0x30) to scalar deleting destructor sub_140972f20
#include "types/RaceSexMenu.h"
#include "skd_derived.h"

extern "C" RaceSexMenu* sub_140972e08(MenuEventHandler* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (RaceSexMenu*)SKD_DERIVED(RaceSexMenu, subobject)->DeletingDtor(deleteFlags);
}
