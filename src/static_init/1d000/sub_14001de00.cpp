// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1431dff08 from "Menu")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431dff08[];
extern "C" char DAT_1417f0de4[];
extern "C" void sub_14174a8b0();

extern "C" void sub_14001de00() {
    static_object::String(DAT_1431dff08, str_Menu, sub_14174a8b0);
}
