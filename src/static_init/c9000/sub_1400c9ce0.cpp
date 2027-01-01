// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 14325a540 from "Depth")
#include "static_object.h"

extern "C" char DAT_14325a540[];
extern "C" void sub_1417afe10();

extern "C" void sub_1400c9ce0() {
    static_object::String(DAT_14325a540, "Depth", sub_1417afe10);
}
