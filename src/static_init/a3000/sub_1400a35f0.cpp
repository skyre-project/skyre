// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 143244018 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_143244018[];
extern "C" void sub_14179a1c0();

extern "C" void sub_1400a35f0() {
    static_object::String(DAT_143244018, "UDImageSpace", sub_14179a1c0);
}
