// name: FixedString_Meshes_AnimationSetDataSingleFile_txt_Init  // src: EXE (constructs the BSFixedString at 1432045d0 from "Meshes/AnimationSetDataSingleFile.txt")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432045d0[];
extern "C" void sub_1417900e0();

extern "C" void sub_1400900f0() {
    static_object::String(g_strMeshesAnimationSetDataSingleFileTxt, "Meshes/AnimationSetDataSingleFile.txt", sub_1417900e0);
}
