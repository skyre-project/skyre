// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 143436078 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_143436078[];
extern "C" char desc_1417f0ad8[];
extern "C" void sub_1417c32b0();

extern "C" void sub_140103340() {
    static_object::String(DAT_143436078, desc_1417f0ad8, sub_1417c32b0);
}
