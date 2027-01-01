// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 1432424c0 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_1432424c0[];
extern "C" void sub_141797820();

extern "C" void sub_14009fca0() {
    static_object::String(DAT_1432424c0, "UDImageSpace", sub_141797820);
}
