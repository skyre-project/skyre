// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 143244b28 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_143244b28[];
extern "C" void sub_14179ccd0();

extern "C" void sub_1400a6bc0() {
    static_object::String(DAT_143244b28, "UDImageSpace", sub_14179ccd0);
}
