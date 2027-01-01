// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 1432043d0 from "Render")
#include "static_object.h"

extern "C" char DAT_1432043d0[];
extern "C" void sub_14178fee0();

extern "C" void sub_14008faf0() {
    static_object::String(DAT_1432043d0, "Render", sub_14178fee0);
}
