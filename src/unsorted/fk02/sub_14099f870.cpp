// name: MapMenu::~MapMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_14099f870: base-class this-adjustor thunk (-0x30) forwarding to sub_14099f950
#include "types/MapMenu.h"
#include "skd_derived.h"

extern "C" MapMenu* sub_14099f870(BSTEventSinkT<MenuOpenCloseEvent>* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (MapMenu*)SKD_DERIVED(MapMenu, subobject)->DeletingDtor(deleteFlags);
}
