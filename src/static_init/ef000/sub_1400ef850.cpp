// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 14333af08 from "InvalidateAccum")
// sub_1400ef850 -- e21b static-init thunk (family A). desc=rdata desc_1417f0be0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5400(void);
extern "C" char DAT_14333af08[];
extern "C" char desc_1417f0be0[];

extern "C" void sub_1400ef850(void) {
  BSFixedString_ctor_b0f90(DAT_14333af08, desc_1417f0be0);
  atexit((void (*)(void))dtor_1417b5400);
}
