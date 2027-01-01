// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 1432560c0 from "Favorites")
#include "static_object.h"

extern "C" char DAT_1432560c0[];
extern "C" void sub_1417a5780();

extern "C" void sub_1400b5a30() {
    static_object::String(DAT_1432560c0, "Favorites", sub_1417a5780);
}
