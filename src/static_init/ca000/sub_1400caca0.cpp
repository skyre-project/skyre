// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 14325a6b0 from "Food")
#include "static_object.h"

extern "C" char DAT_14325a6b0[];
extern "C" char desc_1418172a8[];
extern "C" void sub_1417b04b0();

extern "C" void sub_1400caca0() {
    static_object::String(DAT_14325a6b0, desc_1418172a8, sub_1417b04b0);
}
