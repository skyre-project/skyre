// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 1431e0608 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_1431e0608[];
extern "C" void sub_14174c8d0();

extern "C" void sub_140021700() {
    static_object::String(DAT_1431e0608, "WaitMTRenderStart", sub_14174c8d0);
}
