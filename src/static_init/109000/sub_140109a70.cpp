// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 143698e50 from "Debug")
#include "static_object.h"

extern "C" char DAT_143698e50[];
extern "C" char desc_1417f0d18[];
extern "C" void sub_1417c6de0();

extern "C" void sub_140109a70() {
    static_object::String(DAT_143698e50, desc_1417f0d18, sub_1417c6de0);
}
