// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 1431e0bb0 from "RenderFinish")
#include "static_object.h"

extern "C" char DAT_1431e0bb0[];
extern "C" void sub_14174e280();

extern "C" void sub_140024110() {
    static_object::String(DAT_1431e0bb0, "RenderFinish", sub_14174e280);
}
