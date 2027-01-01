// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143257d80 from "~Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d80[];
extern "C" void BSFixedString_Release_On_a7020();

extern "C" void sub_1400b8e80() {
    static_object::String(g_strFood_2, "~Food", BSFixedString_Release_On_a7020);
}
