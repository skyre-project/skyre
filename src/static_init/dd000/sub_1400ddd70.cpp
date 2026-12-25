// name: FixedString_BShkbAnimationGraph_Init  // src: EXE (constructs the BSFixedString at 14326fb50 from "BShkbAnimationGraph")
// sub_1400ddd70 -- e20b static-init thunk (family A). desc=rdata desc_141a062d0.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0700(void);
extern "C" char DAT_14326fb50[];
extern "C" char desc_141a062d0[];

extern "C" void sub_1400ddd70(void) {
  BSFixedString_ctor_b0f90(BShkbAnimationGraph_GraphTypeName, desc_141a062d0);
  atexit((void (*)(void))dtor_1417b0700);
}
