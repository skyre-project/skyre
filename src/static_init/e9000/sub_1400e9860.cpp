// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1433355f0 from "Frame Duration")
// sub_1400e9860 -- e20b static-init thunk (family A). desc=rdata desc_1417dfac0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2d60(void);
extern "C" char DAT_1433355f0[];
extern "C" char desc_1417dfac0[];

extern "C" void sub_1400e9860(void) {
  BSFixedString_ctor_b0f90(DAT_1433355f0, desc_1417dfac0);
  atexit((void (*)(void))dtor_1417b2d60);
}
