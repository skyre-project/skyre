// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 14333af00 from "Depth")
#include "static_object.h"

extern "C" char DAT_14333af00[];
extern "C" char desc_1417f0bd8[];
extern "C" void sub_1417b5330();

extern "C" void sub_1400ef5e0() {
    static_object::String(DAT_14333af00, desc_1417f0bd8, sub_1417b5330);
}
