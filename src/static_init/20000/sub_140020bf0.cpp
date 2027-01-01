// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 1431e0470 from "Favorites")
#include "static_object.h"

extern "C" char DAT_1431e0470[];
extern "C" void sub_14174c3f0();

extern "C" void sub_140020bf0() {
    static_object::String(DAT_1431e0470, "Favorites", sub_14174c3f0);
}
