// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143258108 from "Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258108[];
extern "C" char DAT_1418172a8[];
extern "C" void BSFixedString_Release_On_a81c0();

extern "C" void sub_1400bb240() {
    static_object::String(DAT_143258108, str_Food, BSFixedString_Release_On_a81c0);
}
