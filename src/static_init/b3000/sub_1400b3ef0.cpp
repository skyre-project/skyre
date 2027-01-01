// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 143255b00 from "Favorites")
#include "static_object.h"

extern "C" char DAT_143255b00[];
extern "C" void sub_1417a4900();

extern "C" void sub_1400b3ef0() {
    static_object::String(DAT_143255b00, "Favorites", sub_1417a4900);
}
