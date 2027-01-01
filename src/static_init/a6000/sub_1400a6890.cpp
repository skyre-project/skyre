// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 143244c38 from "Menu")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143244c38[];
extern "C" char DAT_1417f0de4[];
extern "C" void sub_14179cbc0();

extern "C" void sub_1400a6890() {
    static_object::String(DAT_143244c38, str_Menu, sub_14179cbc0);
}
