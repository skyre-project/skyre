// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 1431dfed0 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_1431dfed0[];
extern "C" void sub_14174a7e0();

extern "C" void sub_14001db90() {
    static_object::String(DAT_1431dfed0, "DrawWorldEnd", sub_14174a7e0);
}
