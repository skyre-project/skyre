// name: FixedString_BSX_Init  // src: EXE (constructs the BSFixedString at 143327878 from "BSX")
// sub_1400e8060 -- e20b static-init thunk (family A). desc=rdata desc_141a6a574.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2380(void);
extern "C" char DAT_143327878[];
extern "C" char desc_141a6a574[];

extern "C" void sub_1400e8060(void) {
  BSFixedString_ctor_b0f90(BSXFlags_TagS, desc_141a6a574);
  atexit((void (*)(void))dtor_1417b2380);
}
