// name: FixedString_Meshes_AnimationData_Init  // src: EXE (constructs the BSFixedString at 1432045a0 from "Meshes/AnimationData/")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432045a0[];
extern "C" void sub_141790090();

extern "C" void sub_140090000() {
    static_object::String(g_strMeshesAnimationData, "Meshes/AnimationData/", sub_141790090);
}
