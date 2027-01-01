// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1432034d8 from "Menu")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432034d8[];
extern "C" char DAT_1417f0de4[];
extern "C" void sub_14178e750();

extern "C" void sub_14008b270() {
    static_object::String(DAT_1432034d8, str_Menu, sub_14178e750);
}
