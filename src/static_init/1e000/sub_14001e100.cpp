// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1431dfef8 from "Swap")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431dfef8[];
extern "C" char DAT_1417f0dcc[];
extern "C" void sub_14174a9b0();

extern "C" void sub_14001e100() {
    static_object::String(DAT_1431dfef8, str_Swap, sub_14174a9b0);
}
