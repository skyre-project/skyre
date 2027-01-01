// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 143256000 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_143256000[];
extern "C" void sub_1417a51b0();

extern "C" void sub_1400b4da0() {
    static_object::String(DAT_143256000, "stDirShadowAccumS", sub_1417a51b0);
}
