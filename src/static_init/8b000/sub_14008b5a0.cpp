// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 1432033c8 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_1432033c8[];
extern "C" void sub_14178e860();

extern "C" void sub_14008b5a0() {
    static_object::String(DAT_1432033c8, "UDImageSpace", sub_14178e860);
}
