// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 143698e80 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_143698e80[];
extern "C" char desc_1417f0d70[];
extern "C" void sub_1417c6e40();

extern "C" void sub_140109b90() {
    static_object::String(DAT_143698e80, desc_1417f0d70, sub_1417c6e40);
}
