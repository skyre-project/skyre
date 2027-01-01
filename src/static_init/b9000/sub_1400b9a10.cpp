// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143257f28 from "Ingredients")
#include "static_object.h"

extern "C" char DAT_143257f28[];
extern "C" void BSFixedString_Release_On_a74e0();

extern "C" void sub_1400b9a10() {
    static_object::String(DAT_143257f28, "Ingredients", BSFixedString_Release_On_a74e0);
}
