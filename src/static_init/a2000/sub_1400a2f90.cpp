// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 143244030 from "Depth")
#include "static_object.h"

extern "C" char DAT_143244030[];
extern "C" void sub_141799fa0();

extern "C" void sub_1400a2f90() {
    static_object::String(DAT_143244030, "Depth", sub_141799fa0);
}
