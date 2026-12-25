// name: MapMenu::~MapMenu`adjustor{56}'  // src: COMMONLIB (vtable slot 0x2: virtual ~IMapCameraCallbacks())
// Adjustor thunk subtracting 0x38 from this and forwarding to sub_14099f950.
#include "types/MapMenu.h"
#include "skd_derived.h"

extern "C" MapMenu* sub_14099f87c(IMapCameraCallbacks* a1, char a2) {
    return (MapMenu*)SKD_DERIVED(MapMenu, a1)->DeletingDtor(a2);
}
