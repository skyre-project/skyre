// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 143698d80 from "ZPrePassAccumSort")
#include "static_object.h"

extern "C" char DAT_143698d80[];
extern "C" char desc_1417f0b38[];
extern "C" void sub_1417c70d0();

extern "C" void sub_14010a340() {
    static_object::String(DAT_143698d80, desc_1417f0b38, sub_1417c70d0);
}
