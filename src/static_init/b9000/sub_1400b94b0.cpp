// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 143257dc8 from "Favorites")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257dc8[];
extern "C" char DAT_141817278[];
extern "C" void BSFixedString_Release_On_a7320();

extern "C" void sub_1400b94b0() {
    static_object::String(DAT_143257dc8, str_Favorites, BSFixedString_Release_On_a7320);
}
