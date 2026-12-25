// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 14333ae88 from "RenderFinish")
// sub_1400efa00 -- e21b static-init thunk (family A). desc=rdata desc_1417f0ac0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5490(void);
extern "C" char DAT_14333ae88[];
extern "C" char desc_1417f0ac0[];

extern "C" void sub_1400efa00(void) {
  BSFixedString_ctor_b0f90(DAT_14333ae88, desc_1417f0ac0);
  atexit((void (*)(void))dtor_1417b5490);
}
