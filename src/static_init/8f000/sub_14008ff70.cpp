// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 143204400 from "ZPrePassAccumSort")
#include "static_object.h"

extern "C" char DAT_143204400[];
extern "C" void sub_141790060();

extern "C" void sub_14008ff70() {
    static_object::String(DAT_143204400, "ZPrePassAccumSort", sub_141790060);
}
