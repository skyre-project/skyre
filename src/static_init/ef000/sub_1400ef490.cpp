// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 14333af20 from "AccumLight")
// sub_1400ef490 -- e21b static-init thunk (family A). desc=rdata desc_1417f0c18.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b52c0(void);
extern "C" char DAT_14333af20[];
extern "C" char desc_1417f0c18[];

extern "C" void sub_1400ef490(void) {
  BSFixedString_ctor_b0f90(DAT_14333af20, desc_1417f0c18);
  atexit((void (*)(void))dtor_1417b52c0);
}
