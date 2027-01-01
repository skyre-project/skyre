// name: FixedString_CameraPathNode_Init  // src: EXE (constructs the BSFixedString at 143258460 from "CameraPathNode")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258460[];
extern "C" void BSFixedString_Release_On_SzCameraPathNodeName();

extern "C" void sub_1400bd280() {
    static_object::String(szCameraPathNodeName, "CameraPathNode", BSFixedString_Release_On_SzCameraPathNodeName);
}
