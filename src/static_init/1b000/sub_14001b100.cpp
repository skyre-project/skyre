// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1431df0d0 from "Menu")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431df0d0[];
extern "C" char DAT_1417f0de4[];
extern "C" void BSFixedString_Release_On_48f80();

extern "C" void sub_14001b100() {
    static_object::String(DAT_1431df0d0, str_Menu, BSFixedString_Release_On_48f80);
}
