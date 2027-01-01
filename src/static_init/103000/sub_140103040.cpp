// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 143436150 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_143436150[];
extern "C" char desc_1417f0cd0[];
extern "C" void sub_1417c31b0();

extern "C" void sub_140103040() {
    static_object::String(DAT_143436150, desc_1417f0cd0, sub_1417c31b0);
}
