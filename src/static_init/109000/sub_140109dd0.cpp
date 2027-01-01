// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 143698d60 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_143698d60[];
extern "C" char desc_1417f0ae8[];
extern "C" void sub_1417c6f00();

extern "C" void sub_140109dd0() {
    static_object::String(DAT_143698d60, desc_1417f0ae8, sub_1417c6f00);
}
