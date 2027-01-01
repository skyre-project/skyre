// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 143256410 from "Favorites")
#include "static_object.h"

extern "C" char DAT_143256410[];
extern "C" void sub_1417a62c0();

extern "C" void sub_1400b72d0() {
    static_object::String(DAT_143256410, "Favorites", sub_1417a62c0);
}
