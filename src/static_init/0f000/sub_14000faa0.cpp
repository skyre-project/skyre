// name: FixedString_SoundStop_Init  // src: EXE (constructs the BSFixedString at 1421a3d50 from "SoundStop")
#include "static_object.h"

extern "C" char g_obj_1421a3d50[];
extern "C" const char g_arg_1417fc120[];
extern "C" void BSFixedString_Release_On_415f0();

extern "C" void sub_14000faa0() {
    static_object::StringNoexcept(g_obj_1421a3d50, g_arg_1417fc120, BSFixedString_Release_On_415f0);
}
