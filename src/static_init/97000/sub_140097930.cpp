// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1432209c8 from "Menu")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432209c8[];
extern "C" char DAT_1417f0de4[];
extern "C" void sub_141793210();

extern "C" void sub_140097930() {
    static_object::String(DAT_1432209c8, str_Menu, sub_141793210);
}
