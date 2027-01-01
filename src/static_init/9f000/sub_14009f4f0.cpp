// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 1432424f8 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_1432424f8[];
extern "C" void sub_141797590();

extern "C" void sub_14009f4f0() {
    static_object::String(DAT_1432424f8, "AccumLight", sub_141797590);
}
