// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 143244ba8 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_143244ba8[];
extern "C" void sub_14179cba0();

extern "C" void sub_1400a6830() {
    static_object::String(DAT_143244ba8, "MainCulling", sub_14179cba0);
}
