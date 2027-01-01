// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 143486840 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_143486840[];
extern "C" char desc_1417f0d38[];
extern "C" void sub_1417c61d0();

extern "C" void sub_140108270() {
    static_object::String(DAT_143486840, desc_1417f0d38, sub_1417c61d0);
}
