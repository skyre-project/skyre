// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 1432208b8 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_1432208b8[];
extern "C" void sub_141793320();

extern "C" void sub_140097c60() {
    static_object::String(DAT_1432208b8, "UDImageSpace", sub_141793320);
}
