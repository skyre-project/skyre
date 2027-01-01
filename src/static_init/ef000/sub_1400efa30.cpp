// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 14333ae98 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_14333ae98[];
extern "C" char desc_1417f0ad8[];
extern "C" void sub_1417b54a0();

extern "C" void sub_1400efa30() {
    static_object::String(DAT_14333ae98, desc_1417f0ad8, sub_1417b54a0);
}
