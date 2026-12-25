// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 14333af50 from "WaitWorlds")
// sub_1400efd90 -- e21b static-init thunk (family A). desc=rdata desc_1417f0c88.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b55c0(void);
extern "C" char DAT_14333af50[];
extern "C" char desc_1417f0c88[];

extern "C" void sub_1400efd90(void) {
  BSFixedString_ctor_b0f90(DAT_14333af50, desc_1417f0c88);
  atexit((void (*)(void))dtor_1417b55c0);
}
