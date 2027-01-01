// name: FixedString_Meshes_AnimationSetData_Init  // src: EXE (constructs the BSFixedString at 1432045c0 from "Meshes/AnimationSetData/")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432045c0[];
extern "C" void sub_1417900c0();

extern "C" void sub_140090090() {
    static_object::String(g_strMeshesAnimationSetData, "Meshes/AnimationSetData/", sub_1417900c0);
}
