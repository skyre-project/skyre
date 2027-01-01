// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 143220960 from "Debug")
#include "static_object.h"

extern "C" char DAT_143220960[];
extern "C" void sub_1417930e0();

extern "C" void sub_1400975a0() {
    static_object::String(DAT_143220960, "Debug", sub_1417930e0);
}
