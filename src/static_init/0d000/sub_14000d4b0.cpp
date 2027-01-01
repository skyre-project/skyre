// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 14219e7a0 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_14219e7a0[];
extern "C" void BSFixedString_Release_On_3fe60();

extern "C" void sub_14000d4b0() {
    static_object::String(DAT_14219e7a0, "MainPassCulling", BSFixedString_Release_On_3fe60);
}
