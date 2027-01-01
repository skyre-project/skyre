// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 143242540 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_143242540[];
extern "C" void sub_1417976f0();

extern "C" void sub_14009f910() {
    static_object::String(DAT_143242540, "MainCulling", sub_1417976f0);
}
