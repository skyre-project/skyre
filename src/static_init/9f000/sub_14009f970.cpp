// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1432425d0 from "Menu")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432425d0[];
extern "C" char DAT_1417f0de4[];
extern "C" void sub_141797710();

extern "C" void sub_14009f970() {
    static_object::String(DAT_1432425d0, str_Menu, sub_141797710);
}
