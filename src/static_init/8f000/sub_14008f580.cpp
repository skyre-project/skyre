// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 1432044b8 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_1432044b8[];
extern "C" void sub_14178fd10();

extern "C" void sub_14008f580() {
    static_object::String(DAT_1432044b8, "1stPersonAccum", sub_14178fd10);
}
