// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 1431e0bc0 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_1431e0bc0[];
extern "C" void sub_14174e290();

extern "C" void sub_140024140() {
    static_object::String(DAT_1431e0bc0, "RenderOffScreen", sub_14174e290);
}
