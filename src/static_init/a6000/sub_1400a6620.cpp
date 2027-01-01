// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 143244c00 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_143244c00[];
extern "C" void sub_14179caf0();

extern "C" void sub_1400a6620() {
    static_object::String(DAT_143244c00, "DrawWorldEnd", sub_14179caf0);
}
