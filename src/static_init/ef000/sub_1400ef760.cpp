// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 14333aef8 from "FadeNodeCulling")
// sub_1400ef760 -- e21b static-init thunk (family A). desc=rdata desc_1417f0bc8.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b53b0(void);
extern "C" char DAT_14333aef8[];
extern "C" char desc_1417f0bc8[];

extern "C" void sub_1400ef760(void) {
  BSFixedString_ctor_b0f90(DAT_14333aef8, desc_1417f0bc8);
  atexit((void (*)(void))dtor_1417b53b0);
}
