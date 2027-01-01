// name: FixedString_CameraPath_Init  // src: EXE (constructs the BSFixedString at 143258458 from "CameraPath")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258458[];
extern "C" void BSFixedString_Release_On_a9620();

extern "C" void sub_1400bd250() {
    static_object::String(szCameraPathName, "CameraPath", BSFixedString_Release_On_a9620);
}
