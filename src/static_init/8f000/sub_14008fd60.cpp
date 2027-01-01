// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 143204428 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_143204428[];
extern "C" void sub_14178ffb0();

extern "C" void sub_14008fd60() {
    static_object::String(DAT_143204428, "UDImageSpace", sub_14178ffb0);
}
