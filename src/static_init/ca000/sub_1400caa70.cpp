// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 14325a6d8 from "~All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a6d8[];
extern "C" char DAT_1418172d4[];
extern "C" void sub_1417b03c0();

extern "C" void sub_1400caa70() {
    static_object::String(DAT_14325a6d8, str_All_2, sub_1417b03c0);
}
