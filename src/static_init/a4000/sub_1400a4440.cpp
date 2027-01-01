// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1432441f0 from "Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432441f0[];
extern "C" char DAT_1418172a8[];
extern "C" void sub_14179a9d0();

extern "C" void sub_1400a4440() {
    static_object::String(DAT_1432441f0, str_Food, sub_14179a9d0);
}
