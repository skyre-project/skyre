// name: FixedString_SoundAnimationEnd_Init  // src: EXE (constructs the BSFixedString at 1421a3d60 from "SoundAnimationEnd")
#include "static_object.h"

extern "C" char g_obj_1421a3d60[];
extern "C" const char g_arg_1417fc140[];
extern "C" void BSFixedString_Release_On_415d0();

extern "C" void sub_14000fa20() {
    static_object::StringNoexcept(g_obj_1421a3d60, g_arg_1417fc140, BSFixedString_Release_On_415d0);
}
