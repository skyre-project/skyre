// name: FixedString_Meshes_AnimationSetDataSingleFile_txt_Init  // src: EXE (constructs the BSFixedString at 1432045d0 from "Meshes/AnimationSetDataSingleFile.txt")
// sub_1400900f0 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// 2-arg init(&g, "string literal") + atexit(dtor), tail-jumped to atexit. Template family
// (tricks.md #1). No -2 EH frame, no TLS tag.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417900e0(void);
extern "C" char DAT_1432045d0[];

extern "C" void sub_1400900f0(void) {
  BSFixedString_ctor_b0f90(g_strMeshesAnimationSetDataSingleFileTxt, "Meshes/AnimationSetDataSingleFile.txt");
  atexit((void (*)(void))dtor_1417900e0);
}
