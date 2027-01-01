// name: FixedString_SoundPlay_Init  // src: EXE (constructs the BSFixedString at 1421a3d40 from "SoundPlay")
#include "static_object.h"

extern "C" char g_obj_1421a3d40[];
extern "C" const char g_arg_1417fc100[];
extern "C" void BSFixedString_Release_On_415c0();

extern "C" void sub_14000f9e0() {
    static_object::StringNoexcept(g_obj_1421a3d40, g_arg_1417fc100, BSFixedString_Release_On_415c0);
}
