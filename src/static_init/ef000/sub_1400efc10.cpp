// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 14333afe8 from "Swap")
// sub_1400efc10 -- e21b static-init thunk (family A). desc=rdata desc_1417f0dcc.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5540(void);
extern "C" char DAT_14333afe8[];
extern "C" char desc_1417f0dcc[];

extern "C" void sub_1400efc10(void) {
  BSFixedString_ctor_b0f90(DAT_14333afe8, desc_1417f0dcc);
  atexit((void (*)(void))dtor_1417b5540);
}
