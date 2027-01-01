// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143257e00 from "Ingredients")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e00[];
extern "C" char DAT_1418172b0[];
extern "C" void BSFixedString_Release_On_a7340();

extern "C" void sub_1400b9510() {
    static_object::String(DAT_143257e00, str_Ingredients, BSFixedString_Release_On_a7340);
}
