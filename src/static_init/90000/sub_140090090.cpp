// name: FixedString_Meshes_AnimationSetData_Init  // src: EXE (constructs the BSFixedString at 1432045c0 from "Meshes/AnimationSetData/")
// sub_140090090 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// 2-arg init(&g, "string literal") + atexit(dtor), tail-jumped to atexit. Template family
// (tricks.md #1). No -2 EH frame, no TLS tag.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417900c0(void);
extern "C" char DAT_1432045c0[];

extern "C" void sub_140090090(void) {
  BSFixedString_ctor_b0f90(g_strMeshesAnimationSetData, "Meshes/AnimationSetData/");
  atexit((void (*)(void))dtor_1417900c0);
}
