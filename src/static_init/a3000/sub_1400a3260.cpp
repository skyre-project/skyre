// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 143244098 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_143244098[];
extern "C" void sub_14179a090();

extern "C" void sub_1400a3260() {
    static_object::String(DAT_143244098, "MainCulling", sub_14179a090);
}
