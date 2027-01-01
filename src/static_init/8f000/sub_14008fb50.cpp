// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 1432043d8 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_1432043d8[];
extern "C" void sub_14178ff00();

extern "C" void sub_14008fb50() {
    static_object::String(DAT_1432043d8, "RenderOffScreen", sub_14178ff00);
}
