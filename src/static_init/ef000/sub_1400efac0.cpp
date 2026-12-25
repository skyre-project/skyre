// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 14333afd8 from "ResolveDepth")
// sub_1400efac0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0db0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b54d0(void);
extern "C" char DAT_14333afd8[];
extern "C" char desc_1417f0db0[];

extern "C" void sub_1400efac0(void) {
  BSFixedString_ctor_b0f90(DAT_14333afd8, desc_1417f0db0);
  atexit((void (*)(void))dtor_1417b54d0);
}
