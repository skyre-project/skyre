// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 14333aff8 from "Menu")
#include "static_object.h"

extern "C" char DAT_14333aff8[];
extern "C" char desc_1417f0de4[];
extern "C" void sub_1417b5440();

extern "C" void sub_1400ef910() {
    static_object::String(DAT_14333aff8, desc_1417f0de4, sub_1417b5440);
}
