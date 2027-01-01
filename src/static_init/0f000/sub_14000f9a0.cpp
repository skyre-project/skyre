// name: FixedString_SoundPlayAt_Init  // src: EXE (constructs the BSFixedString at 1421a3d48 from "SoundPlayAt")
#include "static_object.h"

extern "C" char g_obj_1421a3d48[];
extern "C" const char g_arg_1417fc110[];
extern "C" void BSFixedString_Release_On_415b0();

extern "C" void sub_14000f9a0() {
    static_object::StringNoexcept(g_obj_1421a3d48, g_arg_1417fc110, BSFixedString_Release_On_415b0);
}
