// name: StatsMenu::~StatsMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MenuEventHandler() = default)
// sub_14098364c: this-adjustor thunk (-0x30) to scalar deleting destructor sub_140983800
#include "types/StatsMenu.h"
struct StatsMenu;
struct Opaque_14098364c_a1;
extern "C" StatsMenu* StatsMenu_dtor_83800(void* a1, unsigned char a2);  // 140983800

extern "C" StatsMenu* sub_14098364c(Opaque_14098364c_a1* subobject /* src: GUESS (medium) */, unsigned char deleteFlags /* src: GUESS (medium) */) {
    return StatsMenu_dtor_83800((char*)subobject - 0x30, deleteFlags);
}
