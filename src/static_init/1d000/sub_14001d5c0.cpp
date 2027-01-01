// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1431dfcb0 from "~Scrolls")
#include "static_object.h"

extern "C" char DAT_1431dfcb0[];
extern "C" void sub_14174a5f0();

extern "C" void sub_14001d5c0() {
    static_object::String(DAT_1431dfcb0, "~Scrolls", sub_14174a5f0);
}
