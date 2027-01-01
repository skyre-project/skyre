// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1432562c0 from "Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432562c0[];
extern "C" char DAT_1418172a8[];
extern "C" void sub_1417a5e20();

extern "C" void sub_1400b6770() {
    static_object::String(DAT_1432562c0, str_Food, sub_1417a5e20);
}
