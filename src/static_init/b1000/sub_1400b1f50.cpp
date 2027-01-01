// name: FixedString_CameraZDown_Init  // src: EXE (constructs the BSFixedString at 143255ad0 from "CameraZDown")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255ad0[];
extern "C" void sub_1417a3590();

extern "C" void sub_1400b1f50() {
    static_object::String(g_strCameraZDown, "CameraZDown", sub_1417a3590);
}
