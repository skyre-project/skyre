// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 14333af00 from "Depth")
// sub_1400ef5e0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0bd8.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5330(void);
extern "C" char DAT_14333af00[];
extern "C" char desc_1417f0bd8[];

extern "C" void sub_1400ef5e0(void) {
  BSFixedString_ctor_b0f90(DAT_14333af00, desc_1417f0bd8);
  atexit((void (*)(void))dtor_1417b5330);
}
