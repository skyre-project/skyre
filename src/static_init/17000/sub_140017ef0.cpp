// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 1431a5540 from "Favorites")
#include "static_object.h"

extern "C" char DAT_1431a5540[];
extern "C" void BSFixedString_Release_On_46d20();

extern "C" void sub_140017ef0() {
    static_object::String(DAT_1431a5540, "Favorites", BSFixedString_Release_On_46d20);
}
