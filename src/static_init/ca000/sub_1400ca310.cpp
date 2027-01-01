// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 14325a628 from "Swap")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a628[];
extern "C" char DAT_1417f0dcc[];
extern "C" void sub_1417b0020();

extern "C" void sub_1400ca310() {
    static_object::String(DAT_14325a628, str_Swap, sub_1417b0020);
}
