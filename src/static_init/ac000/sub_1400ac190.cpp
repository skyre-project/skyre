// name: FixedString_Meshes_Responses_Init  // src: EXE (constructs the BSFixedString at 143250838 from "Meshes/Responses/")
// sub_1400ac190 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179fda0(void);
extern "C" char DAT_143250838[];

extern "C" void sub_1400ac190(void) {
  BSFixedString_ctor_b0f90(g_strMeshesResponses, "Meshes/Responses/");
  atexit((void(*)(void))dtor_14179fda0);
}
