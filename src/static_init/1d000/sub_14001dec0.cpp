// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 1431dfda0 from "Render")
#include "static_object.h"

extern "C" char DAT_1431dfda0[];
extern "C" void sub_14174a8f0();

extern "C" void sub_14001dec0() {
    static_object::String(DAT_1431dfda0, "Render", sub_14174a8f0);
}
