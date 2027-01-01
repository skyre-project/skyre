// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1431dfcd8 from "~Misc")
#include "static_object.h"

extern "C" char DAT_1431dfcd8[];
extern "C" void sub_14174a5d0();

extern "C" void sub_14001d560() {
    static_object::String(DAT_1431dfcd8, "~Misc", sub_14174a5d0);
}
