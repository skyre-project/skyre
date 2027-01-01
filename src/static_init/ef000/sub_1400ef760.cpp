// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 14333aef8 from "FadeNodeCulling")
#include "static_object.h"

extern "C" char DAT_14333aef8[];
extern "C" char desc_1417f0bc8[];
extern "C" void sub_1417b53b0();

extern "C" void sub_1400ef760() {
    static_object::String(DAT_14333aef8, desc_1417f0bc8, sub_1417b53b0);
}
