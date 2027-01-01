// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 1431dfde0 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_1431dfde0[];
extern "C" void sub_14174a930();

extern "C" void sub_14001df80() {
    static_object::String(DAT_1431dfde0, "WaitMTRenderStart", sub_14174a930);
}
