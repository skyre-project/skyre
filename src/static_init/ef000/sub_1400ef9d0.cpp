// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 14333ae90 from "Render")
// sub_1400ef9d0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0ad0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5480(void);
extern "C" char DAT_14333ae90[];
extern "C" char desc_1417f0ad0[];

extern "C" void sub_1400ef9d0(void) {
  BSFixedString_ctor_b0f90(DAT_14333ae90, desc_1417f0ad0);
  atexit((void (*)(void))dtor_1417b5480);
}
