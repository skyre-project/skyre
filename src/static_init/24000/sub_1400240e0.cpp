// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 1431e0bb8 from "Render")
#include "static_object.h"

extern "C" char DAT_1431e0bb8[];
extern "C" void sub_14174e270();

extern "C" void sub_1400240e0() {
    static_object::String(DAT_1431e0bb8, "Render", sub_14174e270);
}
