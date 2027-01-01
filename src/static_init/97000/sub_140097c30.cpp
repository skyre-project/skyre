// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1432209b8 from "Swap")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432209b8[];
extern "C" char DAT_1417f0dcc[];
extern "C" void sub_141793310();

extern "C" void sub_140097c30() {
    static_object::String(DAT_1432209b8, str_Swap, sub_141793310);
}
