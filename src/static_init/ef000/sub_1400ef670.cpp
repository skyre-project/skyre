// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 14333af88 from "1stPersonDraw")
// sub_1400ef670 -- e21b static-init thunk (family A). desc=rdata desc_1417f0d08.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5360(void);
extern "C" char DAT_14333af88[];
extern "C" char desc_1417f0d08[];

extern "C" void sub_1400ef670(void) {
  BSFixedString_ctor_b0f90(DAT_14333af88, desc_1417f0d08);
  atexit((void (*)(void))dtor_1417b5360);
}
