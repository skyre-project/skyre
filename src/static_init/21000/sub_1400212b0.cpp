// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1431e0648 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_1431e0648[];
extern "C" void sub_14174c760();

extern "C" void sub_1400212b0() {
    static_object::String(DAT_1431e0648, "DirectionalSwMap", sub_14174c760);
}
