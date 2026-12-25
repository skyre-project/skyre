// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 14333af30 from "SceneAccum")
// sub_1400efb20 -- e21b static-init thunk (family A). desc=rdata desc_1417f0c38.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b54f0(void);
extern "C" char DAT_14333af30[];
extern "C" char desc_1417f0c38[];

extern "C" void sub_1400efb20(void) {
  BSFixedString_ctor_b0f90(DAT_14333af30, desc_1417f0c38);
  atexit((void (*)(void))dtor_1417b54f0);
}
