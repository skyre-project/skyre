// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 1434360a0 from "ZPrePassAccumSort")
#include "static_object.h"

extern "C" char DAT_1434360a0[];
extern "C" char desc_1417f0b38[];
extern "C" void sub_1417c3410();

extern "C" void sub_140103760() {
    static_object::String(DAT_1434360a0, desc_1417f0b38, sub_1417c3410);
}
