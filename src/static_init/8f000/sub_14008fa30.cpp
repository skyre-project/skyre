// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 143204538 from "Menu")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143204538[];
extern "C" char DAT_1417f0de4[];
extern "C" void sub_14178fea0();

extern "C" void sub_14008fa30() {
    static_object::String(DAT_143204538, str_Menu, sub_14178fea0);
}
