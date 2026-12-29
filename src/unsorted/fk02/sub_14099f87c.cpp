// name: MapMenu::~MapMenu`adjustor{56}'  // src: COMMONLIB (vtable slot 0x2: virtual ~IMapCameraCallbacks())
// Adjustor thunk subtracting 0x38 from this and forwarding to sub_14099f950.
#include "types/MapMenu.h"
#include "skd_derived.h"

extern "C" MapMenu* sub_14099f87c(IMapCameraCallbacks* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (MapMenu*)SKD_DERIVED(MapMenu, subobject)->DeletingDtor(deleteFlags);
}
