// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 143486740 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_143486740[];
extern "C" char desc_1417f0ae8[];
extern "C" void sub_1417c6240();

extern "C" void sub_1401083c0() {
    static_object::String(DAT_143486740, desc_1417f0ae8, sub_1417c6240);
}
