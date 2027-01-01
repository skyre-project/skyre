// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 14325a608 from "StopRenderTarget")
#include "static_object.h"

extern "C" char DAT_14325a608[];
extern "C" void sub_1417b0010();

extern "C" void sub_1400ca2e0() {
    static_object::String(DAT_14325a608, "StopRenderTarget", sub_1417b0010);
}
