// name: FixedString_Meshes_SpeedDataSingleFile_txt_Init  // src: EXE (constructs the BSFixedString at 14326fb98 from "Meshes/SpeedDataSingleFile.txt")
// sub_1400de550 -- e20b static-init thunk (family A). desc=rdata desc_141a07f50.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0ae0(void);
extern "C" char DAT_14326fb98[];
extern "C" char desc_141a07f50[];

extern "C" void sub_1400de550(void) {
  BSFixedString_ctor_b0f90(g_strMeshesSpeedDataSingleFileTxt, desc_141a07f50);
  atexit((void (*)(void))dtor_1417b0ae0);
}
