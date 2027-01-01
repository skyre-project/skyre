// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 143698ea8 from "Swap")
#include "static_object.h"

extern "C" char DAT_143698ea8[];
extern "C" char desc_1417f0dcc[];
extern "C" void sub_1417c7010();

extern "C" void sub_14010a100() {
    static_object::String(DAT_143698ea8, desc_1417f0dcc, sub_1417c7010);
}
