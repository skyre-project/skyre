// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 14325a638 from "Menu")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a638[];
extern "C" char DAT_1417f0de4[];
extern "C" void sub_1417aff20();

extern "C" void sub_1400ca010() {
    static_object::String(DAT_14325a638, str_Menu, sub_1417aff20);
}
