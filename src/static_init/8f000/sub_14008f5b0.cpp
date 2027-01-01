// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 143204460 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_143204460[];
extern "C" void sub_14178fd20();

extern "C" void sub_14008f5b0() {
    static_object::String(DAT_143204460, "AccumLight", sub_14178fd20);
}
