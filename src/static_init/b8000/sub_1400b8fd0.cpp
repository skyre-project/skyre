// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 143257d00 from "Favorites")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d00[];
extern "C" void BSFixedString_Release_On_a7090();

extern "C" void sub_1400b8fd0() {
    static_object::String(g_strFavorites, "Favorites", BSFixedString_Release_On_a7090);
}
