// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 1431dfdd0 from "ZPrePassAccumSort")
#include "static_object.h"

extern "C" char DAT_1431dfdd0[];
extern "C" void sub_14174aa70();

extern "C" void sub_14001e340() {
    static_object::String(DAT_1431dfdd0, "ZPrePassAccumSort", sub_14174aa70);
}
