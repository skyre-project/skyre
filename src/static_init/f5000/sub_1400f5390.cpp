// name: FixedString_IMovementQueryTweener_Init  // src: EXE (constructs the BSFixedString at 143351160 from "IMovementQueryTweener")
// sub_1400f5390 -- e21b static-init thunk (family A). desc=rdata desc_141ac95b8.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b7820(void);
extern "C" char DAT_143351160[];
extern "C" char desc_141ac95b8[];

extern "C" void sub_1400f5390(void) {
  BSFixedString_ctor_b0f90(IMovementQueryTweener_TypeString, desc_141ac95b8);
  atexit((void (*)(void))dtor_1417b7820);
}
