// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 1432580d8 from "Favorites")
#include "static_object.h"

extern "C" char DAT_1432580d8[];
extern "C" void BSFixedString_Release_On_a8180();

extern "C" void sub_1400bb160() {
    static_object::String(DAT_1432580d8, "Favorites", BSFixedString_Release_On_a8180);
}
