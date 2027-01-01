// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 14325a500 from "ZPrePassAccumSort")
#include "static_object.h"

extern "C" char DAT_14325a500[];
extern "C" void sub_1417b00e0();

extern "C" void sub_1400ca550() {
    static_object::String(DAT_14325a500, "ZPrePassAccumSort", sub_1417b00e0);
}
