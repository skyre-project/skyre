// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 14333aee0 from "ScreenSplatterUD")
// sub_1400efb50 -- e21b static-init thunk (family A). desc=rdata desc_1417f0b90.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5500(void);
extern "C" char DAT_14333aee0[];
extern "C" char desc_1417f0b90[];

extern "C" void sub_1400efb50(void) {
  BSFixedString_ctor_b0f90(DAT_14333aee0, desc_1417f0b90);
  atexit((void (*)(void))dtor_1417b5500);
}
