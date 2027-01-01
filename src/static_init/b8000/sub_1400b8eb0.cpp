// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143257d88 from "~Ingredients")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d88[];
extern "C" void BSFixedString_Release_On_a7030();

extern "C" void sub_1400b8eb0() {
    static_object::String(g_strIngredients_2, "~Ingredients", BSFixedString_Release_On_a7030);
}
