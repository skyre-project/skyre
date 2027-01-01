// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0ca0 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_1431e0ca0[];
extern "C" void sub_14174e0a0();

extern "C" void sub_140023b70() {
    static_object::String(DAT_1431e0ca0, "1stPersonAccum", sub_14174e0a0);
}
