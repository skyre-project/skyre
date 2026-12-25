// name: FixedString_Meshes_AnimationData_Init  // src: EXE (constructs the BSFixedString at 1432045a0 from "Meshes/AnimationData/")
// sub_140090000 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// 2-arg init(&g, "string literal") + atexit(dtor), tail-jumped to atexit. Template family
// (tricks.md #1). No -2 EH frame, no TLS tag.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141790090(void);
extern "C" char DAT_1432045a0[];

extern "C" void sub_140090000(void) {
  BSFixedString_ctor_b0f90(g_strMeshesAnimationData, "Meshes/AnimationData/");
  atexit((void (*)(void))dtor_141790090);
}
