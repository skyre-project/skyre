// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1431dfc70 from "Ingredients")
#include "static_object.h"

extern "C" char DAT_1431dfc70[];
extern "C" void sub_14174a630();

extern "C" void sub_14001d680() {
    static_object::String(DAT_1431dfc70, "Ingredients", sub_14174a630);
}
