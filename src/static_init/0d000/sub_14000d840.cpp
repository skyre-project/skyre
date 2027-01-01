// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 14219e778 from "Swap")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14219e778[];
extern "C" char DAT_1417f0dcc[];
extern "C" void BSFixedString_Release_On_3ff90();

extern "C" void sub_14000d840() {
    static_object::String(DAT_14219e778, str_Swap, BSFixedString_Release_On_3ff90);
}
