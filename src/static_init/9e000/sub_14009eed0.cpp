// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 1432305e0 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_1432305e0[];
extern "C" void sub_141797250();

extern "C" void sub_14009eed0() {
    static_object::String(DAT_1432305e0, "UDImageSpace", sub_141797250);
}
