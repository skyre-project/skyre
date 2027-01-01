// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 1434360c8 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_1434360c8[];
extern "C" char desc_1417f0ba8[];
extern "C" void sub_1417c3360();

extern "C" void sub_140103550() {
    static_object::String(DAT_1434360c8, desc_1417f0ba8, sub_1417c3360);
}
