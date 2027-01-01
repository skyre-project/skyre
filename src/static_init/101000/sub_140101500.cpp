// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 1433d5640 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_1433d5640[];
extern "C" char desc_1417f0ba8[];
extern "C" void sub_1417c2010();

extern "C" void sub_140101500() {
    static_object::String(DAT_1433d5640, desc_1417f0ba8, sub_1417c2010);
}
