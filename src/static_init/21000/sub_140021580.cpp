// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1431e0730 from "Menu")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e0730[];
extern "C" char DAT_1417f0de4[];
extern "C" void sub_14174c850();

extern "C" void sub_140021580() {
    static_object::String(DAT_1431e0730, str_Menu, sub_14174c850);
}
