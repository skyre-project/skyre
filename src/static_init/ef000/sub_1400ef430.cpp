// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 14333b038 from "1stPAccum")
// sub_1400ef430 -- e21b static-init thunk (family A). desc=rdata desc_1417f0e90.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b52a0(void);
extern "C" char DAT_14333b038[];
extern "C" char desc_1417f0e90[];

extern "C" void sub_1400ef430(void) {
  BSFixedString_ctor_b0f90(DAT_14333b038, desc_1417f0e90);
  atexit((void (*)(void))dtor_1417b52a0);
}
