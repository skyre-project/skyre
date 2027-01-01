// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143257d30 from "Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d30[];
extern "C" char DAT_1418172a8[];
extern "C" void BSFixedString_Release_On_a70a0();

extern "C" void sub_1400b9000() {
    static_object::String(g_strFood, str_Food, BSFixedString_Release_On_a70a0);
}
