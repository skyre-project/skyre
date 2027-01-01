// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 1433d5768 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_1433d5768[];
extern "C" char desc_1417f0e18[];
extern "C" void sub_1417c1ed0();

extern "C" void sub_140101140() {
    static_object::String(DAT_1433d5768, desc_1417f0e18, sub_1417c1ed0);
}
