// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 14333b010 from "MainPassCulling")
// sub_1400ef880 -- e21b static-init thunk (family A). desc=rdata desc_1417f0e18.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5410(void);
extern "C" char DAT_14333b010[];
extern "C" char desc_1417f0e18[];

extern "C" void sub_1400ef880(void) {
  BSFixedString_ctor_b0f90(DAT_14333b010, desc_1417f0e18);
  atexit((void (*)(void))dtor_1417b5410);
}
