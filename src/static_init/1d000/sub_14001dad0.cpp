// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 1431dfe10 from "Depth")
#include "static_object.h"

extern "C" char DAT_1431dfe10[];
extern "C" void sub_14174a7a0();

extern "C" void sub_14001dad0() {
    static_object::String(DAT_1431dfe10, "Depth", sub_14174a7a0);
}
