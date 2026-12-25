// name: FixedString_IMovementSetTweener_Init  // src: EXE (constructs the BSFixedString at 143350a38 from "IMovementSetTweener")
// sub_1400f2990 -- e21b static-init thunk (family A). desc=rdata desc_141ac3dc8.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b6a40(void);
extern "C" char DAT_143350a38[];
extern "C" char desc_141ac3dc8[];

extern "C" void sub_1400f2990(void) {
  BSFixedString_ctor_b0f90(IMovementSetTweener_TypeString, desc_141ac3dc8);
  atexit((void (*)(void))dtor_1417b6a40);
}
