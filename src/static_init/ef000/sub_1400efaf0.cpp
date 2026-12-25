// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 14333af80 from "RestartRenderTexture")
// sub_1400efaf0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0cf0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b54e0(void);
extern "C" char DAT_14333af80[];
extern "C" char desc_1417f0cf0[];

extern "C" void sub_1400efaf0(void) {
  BSFixedString_ctor_b0f90(DAT_14333af80, desc_1417f0cf0);
  atexit((void (*)(void))dtor_1417b54e0);
}
