// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 14333aec0 from "ZPrePassAccumSort")
#include "static_object.h"

extern "C" char DAT_14333aec0[];
extern "C" char desc_1417f0b38[];
extern "C" void sub_1417b5600();

extern "C" void sub_1400efe50() {
    static_object::String(DAT_14333aec0, desc_1417f0b38, sub_1417b5600);
}
