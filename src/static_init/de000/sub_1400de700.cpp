// name: FixedString_x_Init  // src: EXE (constructs the BSFixedString at 14326fba8 from "x_")
// sub_1400de700 -- e20b static-init thunk (family A). desc=rdata desc_141a081c8.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0b50(void);
extern "C" char DAT_14326fba8[];
extern "C" char desc_141a081c8[];

extern "C" void sub_1400de700(void) {
  BSFixedString_ctor_b0f90(g_strX, desc_141a081c8);
  atexit((void (*)(void))dtor_1417b0b50);
}
