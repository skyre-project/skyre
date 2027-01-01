// name: FixedString_CameraIntro_Init  // src: EXE (constructs the BSFixedString at 1432589f8 from "CameraIntro")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432589f8[];
extern "C" void BSFixedString_Release_On_a9ad0();

extern "C" void sub_1400bd8b0() {
    static_object::String(g_strCameraIntro, "CameraIntro", BSFixedString_Release_On_a9ad0);
}
