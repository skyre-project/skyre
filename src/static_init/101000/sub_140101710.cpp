// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 1433d5618 from "ZPrePassAccumSort")
#include "static_object.h"

extern "C" char DAT_1433d5618[];
extern "C" char desc_1417f0b38[];
extern "C" void sub_1417c20c0();

extern "C" void sub_140101710() {
    static_object::String(DAT_1433d5618, desc_1417f0b38, sub_1417c20c0);
}
