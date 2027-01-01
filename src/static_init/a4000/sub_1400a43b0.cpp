// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143244238 from "~Scrolls")
#include "static_object.h"

extern "C" char DAT_143244238[];
extern "C" void sub_14179a9a0();

extern "C" void sub_1400a43b0() {
    static_object::String(DAT_143244238, "~Scrolls", sub_14179a9a0);
}
