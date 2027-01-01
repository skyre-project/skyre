// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 143255ec0 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_143255ec0[];
extern "C" void sub_1417a53c0();

extern "C" void sub_1400b53d0() {
    static_object::String(DAT_143255ec0, "UDImageSpace", sub_1417a53c0);
}
