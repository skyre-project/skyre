// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 1431dfc38 from "Favorites")
#include "static_object.h"

extern "C" char DAT_1431dfc38[];
extern "C" void sub_14174a610();

extern "C" void sub_14001d620() {
    static_object::String(DAT_1431dfc38, "Favorites", sub_14174a610);
}
