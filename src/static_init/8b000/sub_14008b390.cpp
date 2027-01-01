// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 143203378 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_143203378[];
extern "C" void sub_14178e7b0();

extern "C" void sub_14008b390() {
    static_object::String(DAT_143203378, "RenderOffScreen", sub_14178e7b0);
}
