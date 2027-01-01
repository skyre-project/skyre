// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 143436170 from "Debug")
#include "static_object.h"

extern "C" char DAT_143436170[];
extern "C" char desc_1417f0d18[];
extern "C" void sub_1417c3120();

extern "C" void sub_140102e90() {
    static_object::String(DAT_143436170, desc_1417f0d18, sub_1417c3120);
}
