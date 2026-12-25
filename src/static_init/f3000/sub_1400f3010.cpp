// name: FixedString_IMovementSetStaticAvoider_Init  // src: EXE (constructs the BSFixedString at 143350b10 from "IMovementSetStaticAvoider")
// sub_1400f3010 -- e21b static-init thunk (family A). desc=rdata desc_141ac5400.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b6b80(void);
extern "C" char DAT_143350b10[];
extern "C" char desc_141ac5400[];

extern "C" void sub_1400f3010(void) {
  BSFixedString_ctor_b0f90(IMovementSetStaticAvoider_TypeString, desc_141ac5400);
  atexit((void (*)(void))dtor_1417b6b80);
}
