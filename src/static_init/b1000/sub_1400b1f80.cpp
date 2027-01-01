// name: FixedString_CameraZUp_Init  // src: EXE (constructs the BSFixedString at 143255ac8 from "CameraZUp")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255ac8[];
extern "C" void sub_1417a35a0();

extern "C" void sub_1400b1f80() {
    static_object::String(g_strCameraZUp, "CameraZUp", sub_1417a35a0);
}
