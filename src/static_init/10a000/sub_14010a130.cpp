// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 143698da8 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_143698da8[];
extern "C" char desc_1417f0ba8[];
extern "C" void sub_1417c7020();

extern "C" void sub_14010a130() {
    static_object::String(DAT_143698da8, desc_1417f0ba8, sub_1417c7020);
}
