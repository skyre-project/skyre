// name: FixedString_BSW_Init  // src: EXE (constructs the BSFixedString at 14332fee0 from "BSW")
// sub_1400e94a0 -- e20b static-init thunk (family A). desc=rdata desc_141a72aa8.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2c10(void);
extern "C" char DAT_14332fee0[];
extern "C" char desc_141a72aa8[];

extern "C" void sub_1400e94a0(void) {
  BSFixedString_ctor_b0f90(BSWArray_TagS, desc_141a72aa8);
  atexit((void (*)(void))dtor_1417b2c10);
}
