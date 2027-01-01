// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 1432565c8 from "Favorites")
#include "static_object.h"

extern "C" char DAT_1432565c8[];
extern "C" void sub_1417a65a0();

extern "C" void sub_1400b7b50() {
    static_object::String(DAT_1432565c8, "Favorites", sub_1417a65a0);
}
