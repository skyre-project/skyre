// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 143244ad0 from "Render")
#include "static_object.h"

extern "C" char DAT_143244ad0[];
extern "C" void sub_14179cc00();

extern "C" void sub_1400a6950() {
    static_object::String(DAT_143244ad0, "Render", sub_14179cc00);
}
