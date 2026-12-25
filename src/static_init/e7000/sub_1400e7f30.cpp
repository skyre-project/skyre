// name: FixedString_Meshes_Marker_Error_NIF_Init  // src: EXE (constructs the BSFixedString at 14331f590 from "Meshes\Marker_Error.NIF")
// sub_1400e7f30 -- e20b static-init thunk (family A). desc=rdata desc_1417f7600.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2350(void);
extern "C" char DAT_14331f590[];
extern "C" char desc_1417f7600[];

extern "C" void sub_1400e7f30(void) {
  BSFixedString_ctor_b0f90(BSModelDB_ErrorObjectName, desc_1417f7600);
  atexit((void (*)(void))dtor_1417b2350);
}
