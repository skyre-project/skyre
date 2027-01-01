// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 143486830 from "Debug")
#include "static_object.h"

extern "C" char DAT_143486830[];
extern "C" char desc_1417f0d18[];
extern "C" void sub_1417c6120();

extern "C" void sub_140108060() {
    static_object::String(DAT_143486830, desc_1417f0d18, sub_1417c6120);
}
