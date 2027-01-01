// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 143259828 from "Favorites")
#include "static_object.h"

extern "C" char DAT_143259828[];
extern "C" void sub_1417ae590();

extern "C" void sub_1400c55a0() {
    static_object::String(DAT_143259828, "Favorites", sub_1417ae590);
}
