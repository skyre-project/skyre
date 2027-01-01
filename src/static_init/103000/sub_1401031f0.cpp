// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 143436080 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_143436080[];
extern "C" char desc_1417f0ae8[];
extern "C" void sub_1417c3240();

extern "C" void sub_1401031f0() {
    static_object::String(DAT_143436080, desc_1417f0ae8, sub_1417c3240);
}
