// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 143486780 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_143486780[];
extern "C" char desc_1417f0b90[];
extern "C" void sub_1417c6310();

extern "C" void sub_140108630() {
    static_object::String(DAT_143486780, desc_1417f0b90, sub_1417c6310);
}
