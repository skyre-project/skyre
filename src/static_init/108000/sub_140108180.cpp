// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 143486860 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_143486860[];
extern "C" char desc_1417f0d70[];
extern "C" void sub_1417c6180();

extern "C" void sub_140108180() {
    static_object::String(DAT_143486860, desc_1417f0d70, sub_1417c6180);
}
