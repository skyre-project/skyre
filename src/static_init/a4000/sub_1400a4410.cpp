// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 1432441c0 from "Favorites")
#include "static_object.h"

extern "C" char DAT_1432441c0[];
extern "C" void sub_14179a9c0();

extern "C" void sub_1400a4410() {
    static_object::String(DAT_1432441c0, "Favorites", sub_14179a9c0);
}
