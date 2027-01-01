// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 143230660 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_143230660[];
extern "C" void sub_141797120();

extern "C" void sub_14009eb40() {
    static_object::String(DAT_143230660, "MainCulling", sub_141797120);
}
