// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1431e0d20 from "Menu")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e0d20[];
extern "C" char DAT_1417f0de4[];
extern "C" void sub_14174e230();

extern "C" void sub_140024020() {
    static_object::String(DAT_1431e0d20, str_Menu, sub_14174e230);
}
