// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 1432426a0 from "Favorites")
#include "static_object.h"

extern "C" char DAT_1432426a0[];
extern "C" void sub_141798150();

extern "C" void sub_1400a0ba0() {
    static_object::String(DAT_1432426a0, "Favorites", sub_141798150);
}
