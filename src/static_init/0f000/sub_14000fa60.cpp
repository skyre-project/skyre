// name: FixedString_SoundRelease_Init  // src: EXE (constructs the BSFixedString at 1421a3d58 from "SoundRelease")
#include "static_object.h"

extern "C" char g_obj_1421a3d58[];
extern "C" const char g_arg_1417fc130[];
extern "C" void BSFixedString_Release_On_415e0();

extern "C" void sub_14000fa60() {
    static_object::StringNoexcept(g_obj_1421a3d58, g_arg_1417fc130, BSFixedString_Release_On_415e0);
}
