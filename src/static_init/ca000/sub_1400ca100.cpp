// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 14325a4c8 from "RenderFinish")
#include "static_object.h"

extern "C" char DAT_14325a4c8[];
extern "C" void sub_1417aff70();

extern "C" void sub_1400ca100() {
    static_object::String(DAT_14325a4c8, "RenderFinish", sub_1417aff70);
}
