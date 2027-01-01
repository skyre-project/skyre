// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 143242568 from "Debug")
#include "static_object.h"

extern "C" char DAT_143242568[];
extern "C" void sub_1417975e0();

extern "C" void sub_14009f5e0() {
    static_object::String(DAT_143242568, "Debug", sub_1417975e0);
}
