// name: FixedString_IMovementQueryState_Init  // src: EXE (constructs the BSFixedString at 143350908 from "IMovementQueryState")
// sub_1400f0ee0 -- e21b static-init thunk (family A). desc=rdata desc_141abcdd0.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5cf0(void);
extern "C" char DAT_143350908[];
extern "C" char desc_141abcdd0[];

extern "C" void sub_1400f0ee0(void) {
  BSFixedString_ctor_b0f90(IMovementQueryState_TypeString, desc_141abcdd0);
  atexit((void (*)(void))dtor_1417b5cf0);
}
