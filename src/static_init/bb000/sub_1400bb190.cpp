// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 1432581a8 from "Favorites")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432581a8[];
extern "C" void BSFixedString_Release_On_a8190();

extern "C" void sub_1400bb190() {
    static_object::String(g_strFavorites_2, "Favorites", BSFixedString_Release_On_a8190);
}
