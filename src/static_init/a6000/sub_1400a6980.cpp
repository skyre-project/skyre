// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 143244ac8 from "RenderFinish")
#include "static_object.h"

extern "C" char DAT_143244ac8[];
extern "C" void sub_14179cc10();

extern "C" void sub_1400a6980() {
    static_object::String(DAT_143244ac8, "RenderFinish", sub_14179cc10);
}
