// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 143243fc8 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_143243fc8[];
extern "C" void sub_14179a110();

extern "C" void sub_1400a33e0() {
    static_object::String(DAT_143243fc8, "RenderOffScreen", sub_14179a110);
}
