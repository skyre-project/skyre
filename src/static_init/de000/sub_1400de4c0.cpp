// name: FixedString_DATA_Init  // src: EXE (constructs the BSFixedString at 14326fb88 from "DATA")
// sub_1400de4c0 -- e20b static-init thunk (family A). desc=rdata desc_14190c938.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0ab0(void);
extern "C" char DAT_14326fb88[];
extern "C" char desc_14190c938[];

extern "C" void sub_1400de4c0(void) {
  BSFixedString_ctor_b0f90(g_strDATA, desc_14190c938);
  atexit((void (*)(void))dtor_1417b0ab0);
}
