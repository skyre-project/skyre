// name: FixedString_CameraOutro_Init  // src: EXE (constructs the BSFixedString at 143258a00 from "CameraOutro")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258a00[];
extern "C" void BSFixedString_Release_On_a9ae0();

extern "C" void sub_1400bd8e0() {
    static_object::String(g_strCameraOutro, "CameraOutro", BSFixedString_Release_On_a9ae0);
}
