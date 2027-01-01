// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 143203450 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_143203450[];
extern "C" void sub_14178e6b0();

extern "C" void sub_14008b090() {
    static_object::String(DAT_143203450, "DrawWorldRoot", sub_14178e6b0);
}
