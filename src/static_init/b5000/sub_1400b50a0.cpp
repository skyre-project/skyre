// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 143255fd0 from "Menu")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255fd0[];
extern "C" char DAT_1417f0de4[];
extern "C" void sub_1417a52b0();

extern "C" void sub_1400b50a0() {
    static_object::String(DAT_143255fd0, str_Menu, sub_1417a52b0);
}
