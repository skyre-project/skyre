// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 14333ae88 from "RenderFinish")
#include "static_object.h"

extern "C" char DAT_14333ae88[];
extern "C" char desc_1417f0ac0[];
extern "C" void sub_1417b5490();

extern "C" void sub_1400efa00() {
    static_object::String(DAT_14333ae88, desc_1417f0ac0, sub_1417b5490);
}
