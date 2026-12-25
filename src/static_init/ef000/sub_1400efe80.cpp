// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 14333aea8 from "ZPrePassRender")
// sub_1400efe80 -- e21b static-init thunk (family A). desc=rdata desc_1417f0af8.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5610(void);
extern "C" char DAT_14333aea8[];
extern "C" char desc_1417f0af8[];

extern "C" void sub_1400efe80(void) {
  BSFixedString_ctor_b0f90(DAT_14333aea8, desc_1417f0af8);
  atexit((void (*)(void))dtor_1417b5610);
}
