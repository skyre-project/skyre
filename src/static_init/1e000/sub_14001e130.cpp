// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 1431dfdf8 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_1431dfdf8[];
extern "C" void sub_14174a9c0();

extern "C" void sub_14001e130() {
    static_object::String(DAT_1431dfdf8, "UDImageSpace", sub_14174a9c0);
}
