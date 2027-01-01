// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1431df0c0 from "Swap")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431df0c0[];
extern "C" char DAT_1417f0dcc[];
extern "C" void BSFixedString_Release_On_49080();

extern "C" void sub_14001b400() {
    static_object::String(DAT_1431df0c0, str_Swap, BSFixedString_Release_On_49080);
}
