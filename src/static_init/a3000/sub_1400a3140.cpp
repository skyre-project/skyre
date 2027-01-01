// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 1432440d0 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_1432440d0[];
extern "C" void sub_14179a030();

extern "C" void sub_1400a3140() {
    static_object::String(DAT_1432440d0, "FPSunGlare", sub_14179a030);
}
