// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 1431df040 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_1431df040[];
extern "C" void BSFixedString_Release_On_48f60();

extern "C" void sub_14001b0a0() {
    static_object::String(DAT_1431df040, "MainCulling", BSFixedString_Release_On_48f60);
}
