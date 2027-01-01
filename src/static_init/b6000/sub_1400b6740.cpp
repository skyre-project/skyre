// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 143256290 from "Favorites")
#include "static_object.h"

extern "C" char DAT_143256290[];
extern "C" void sub_1417a5e10();

extern "C" void sub_1400b6740() {
    static_object::String(DAT_143256290, "Favorites", sub_1417a5e10);
}
