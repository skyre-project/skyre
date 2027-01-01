// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143257d38 from "Ingredients")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d38[];
extern "C" void BSFixedString_Release_On_a70b0();

extern "C" void sub_1400b9030() {
    static_object::String(g_strIngredients, "Ingredients", BSFixedString_Release_On_a70b0);
}
