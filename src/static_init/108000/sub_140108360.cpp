// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 1434868b0 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_1434868b0[];
extern "C" char desc_1417f0e18[];
extern "C" void sub_1417c6220();

extern "C" void sub_140108360() {
    static_object::String(DAT_1434868b0, desc_1417f0e18, sub_1417c6220);
}
