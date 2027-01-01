// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1432560f0 from "Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432560f0[];
extern "C" char DAT_1418172a8[];
extern "C" void sub_1417a5790();

extern "C" void sub_1400b5a60() {
    static_object::String(DAT_1432560f0, str_Food, sub_1417a5790);
}
