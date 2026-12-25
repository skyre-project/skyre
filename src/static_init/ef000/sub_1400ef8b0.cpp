// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 14333af68 from "MainCulling")
// sub_1400ef8b0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0cc0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5420(void);
extern "C" char DAT_14333af68[];
extern "C" char desc_1417f0cc0[];

extern "C" void sub_1400ef8b0(void) {
  BSFixedString_ctor_b0f90(DAT_14333af68, desc_1417f0cc0);
  atexit((void (*)(void))dtor_1417b5420);
}
