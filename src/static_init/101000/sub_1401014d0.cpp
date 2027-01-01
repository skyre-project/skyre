// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1433d5740 from "Swap")
#include "static_object.h"

extern "C" char DAT_1433d5740[];
extern "C" char desc_1417f0dcc[];
extern "C" void sub_1417c2000();

extern "C" void sub_1401014d0() {
    static_object::String(DAT_1433d5740, desc_1417f0dcc, sub_1417c2000);
}
