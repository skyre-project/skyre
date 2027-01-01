// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143257e50 from "~Ingredients")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e50[];
extern "C" char DAT_141817328[];
extern "C" void BSFixedString_Release_On_a72c0();

extern "C" void sub_1400b9390() {
    static_object::String(DAT_143257e50, str_Ingredients_2, BSFixedString_Release_On_a72c0);
}
