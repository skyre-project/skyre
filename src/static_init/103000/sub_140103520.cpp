// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1434361c8 from "Swap")
#include "static_object.h"

extern "C" char DAT_1434361c8[];
extern "C" char desc_1417f0dcc[];
extern "C" void sub_1417c3350();

extern "C" void sub_140103520() {
    static_object::String(DAT_1434361c8, desc_1417f0dcc, sub_1417c3350);
}
