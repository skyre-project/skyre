// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 1431dfda8 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_1431dfda8[];
extern "C" void sub_14174a910();

extern "C" void sub_14001df20() {
    static_object::String(DAT_1431dfda8, "RenderOffScreen", sub_14174a910);
}
