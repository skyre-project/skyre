// name: FixedString_bhkTaskletThread_Init  // src: EXE (constructs the BSFixedString at 143336548 from "bhkTaskletThread")
// sub_1400ea900 -- e21b static-init thunk (family A). desc=rdata desc_141a7c258.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b3810(void);
extern "C" char DAT_143336548[];
extern "C" char desc_141a7c258[];

extern "C" void sub_1400ea900(void) {
  BSFixedString_ctor_b0f90(HavokThreadNameSC, desc_141a7c258);
  atexit((void (*)(void))dtor_1417b3810);
}
