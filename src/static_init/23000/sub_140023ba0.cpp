// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 1431e0c48 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_1431e0c48[];
extern "C" void sub_14174e0b0();

extern "C" void sub_140023ba0() {
    static_object::String(DAT_1431e0c48, "AccumLight", sub_14174e0b0);
}
