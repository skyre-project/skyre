// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 14333afd0 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_14333afd0[];
extern "C" char desc_1417f0d98[];
extern "C" void sub_1417b53e0();

extern "C" void sub_1400ef7f0() {
    static_object::String(DAT_14333afd0, desc_1417f0d98, sub_1417b53e0);
}
