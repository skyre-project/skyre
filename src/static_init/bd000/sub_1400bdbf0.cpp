// name: FixedString_Alchemy_Init  // src: EXE (constructs the BSFixedString at 1432586b0 from "Alchemy")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432586b0[];
extern "C" void BSFixedString_Release_On_a9ba0();

extern "C" void sub_1400bdbf0() {
    static_object::String(g_strAlchemy, "Alchemy", BSFixedString_Release_On_a9ba0);
}
