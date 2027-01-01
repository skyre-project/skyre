// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 143436130 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_143436130[];
extern "C" char desc_1417f0c88[];
extern "C" void sub_1417c33d0();

extern "C" void sub_1401036a0() {
    static_object::String(DAT_143436130, desc_1417f0c88, sub_1417c33d0);
}
