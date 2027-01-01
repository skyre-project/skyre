// name: FixedString_Meshes_AnimationDataSingleFile_txt_Init  // src: EXE (constructs the BSFixedString at 1432045b8 from "Meshes/AnimationDataSingleFile.txt")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432045b8[];
extern "C" void sub_1417900b0();

extern "C" void sub_140090060() {
    static_object::String(g_strMeshesAnimationDataSingleFileTxt, "Meshes/AnimationDataSingleFile.txt", sub_1417900b0);
}
