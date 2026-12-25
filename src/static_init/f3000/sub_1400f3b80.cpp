// name: FixedString_Set_Translation_Controller_Type_Init  // src: EXE (constructs the BSFixedString at 143350f88 from "Set Translation Controller Type")
// sub_1400f3b80 -- e21b static-init thunk (family A). desc=rdata desc_141ac63e0.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b71c0(void);
extern "C" char DAT_143350f88[];
extern "C" char desc_141ac63e0[];

extern "C" void sub_1400f3b80(void) {
  BSFixedString_ctor_b0f90(IMovementSetTranslationControllerType_TypeString, desc_141ac63e0);
  atexit((void (*)(void))dtor_1417b71c0);
}
