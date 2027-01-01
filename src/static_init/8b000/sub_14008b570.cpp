// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1432034c8 from "Swap")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432034c8[];
extern "C" char DAT_1417f0dcc[];
extern "C" void sub_14178e850();

extern "C" void sub_14008b570() {
    static_object::String(DAT_1432034c8, str_Swap, sub_14178e850);
}
