// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 143244bb8 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_143244bb8[];
extern "C" void sub_14179ca30();

extern "C" void sub_1400a63e0() {
    static_object::String(DAT_143244bb8, "1stPersonAccum", sub_14179ca30);
}
