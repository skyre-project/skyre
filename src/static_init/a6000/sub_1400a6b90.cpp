// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 143244c28 from "Swap")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143244c28[];
extern "C" char DAT_1417f0dcc[];
extern "C" void sub_14179ccc0();

extern "C" void sub_1400a6b90() {
    static_object::String(DAT_143244c28, str_Swap, sub_14179ccc0);
}
