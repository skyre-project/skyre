// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 1431dff10 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_1431dff10[];
extern "C" void sub_14174a770();

extern "C" void sub_14001da40() {
    static_object::String(DAT_1431dff10, "CopyMenuBG", sub_14174a770);
}
