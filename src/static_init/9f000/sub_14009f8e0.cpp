// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 1432425e8 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_1432425e8[];
extern "C" void sub_1417976e0();

extern "C" void sub_14009f8e0() {
    static_object::String(DAT_1432425e8, "MainPassCulling", sub_1417976e0);
}
