// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 14333afb8 from "Cleanup")
// sub_1400ef520 -- e21b static-init thunk (family A). desc=rdata desc_1417f0d68.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b52f0(void);
extern "C" char DAT_14333afb8[];
extern "C" char desc_1417f0d68[];

extern "C" void sub_1400ef520(void) {
  BSFixedString_ctor_b0f90(DAT_14333afb8, desc_1417f0d68);
  atexit((void (*)(void))dtor_1417b52f0);
}
