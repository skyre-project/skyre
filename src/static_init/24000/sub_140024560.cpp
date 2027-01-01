// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 1431e0be8 from "ZPrePassAccumSort")
#include "static_object.h"

extern "C" char DAT_1431e0be8[];
extern "C" void sub_14174e3f0();

extern "C" void sub_140024560() {
    static_object::String(DAT_1431e0be8, "ZPrePassAccumSort", sub_14174e3f0);
}
