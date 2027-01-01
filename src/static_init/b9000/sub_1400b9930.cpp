// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 143257ef0 from "Favorites")
#include "static_object.h"

extern "C" char DAT_143257ef0[];
extern "C" void BSFixedString_Release_On_a74a0();

extern "C" void sub_1400b9930() {
    static_object::String(DAT_143257ef0, "Favorites", BSFixedString_Release_On_a74a0);
}
