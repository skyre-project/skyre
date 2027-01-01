// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 14333aee0 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_14333aee0[];
extern "C" char desc_1417f0b90[];
extern "C" void sub_1417b5500();

extern "C" void sub_1400efb50() {
    static_object::String(DAT_14333aee0, desc_1417f0b90, sub_1417b5500);
}
