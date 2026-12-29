// name: FavoritesMenu::~FavoritesMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MenuEventHandler() = default)
// Adjustor thunk subtracting 0x30 from `this` and forwarding to sub_14092e930.
#include "types/FavoritesMenu.h"
#include "skd_derived.h"

extern "C" FavoritesMenu* sub_14092e920(MenuEventHandler* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (FavoritesMenu*)SKD_DERIVED(FavoritesMenu, subobject)->DeletingDtor(deleteFlags);
}
