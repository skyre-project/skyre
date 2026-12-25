// name: FixedString_Left_Init  // src: EXE (constructs the BSFixedString at 14332e380 from "Left")
// sub_1400e88e0 -- e20b static-init thunk (family A). desc=rdata desc_141b54478.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2660(void);
extern "C" char DAT_14332e380[];
extern "C" char desc_141b54478[];

extern "C" void sub_1400e88e0(void) {
  BSFixedString_ctor_b0f90(g_strLeft, desc_141b54478);
  atexit((void (*)(void))dtor_1417b2660);
}
