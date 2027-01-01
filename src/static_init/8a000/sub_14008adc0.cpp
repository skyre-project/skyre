// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 143203458 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_143203458[];
extern "C" void sub_14178e5c0();

extern "C" void sub_14008adc0() {
    static_object::String(DAT_143203458, "1stPersonAccum", sub_14178e5c0);
}
