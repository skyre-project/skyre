// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14333ae78 from "Frame Duration")
// sub_1400ef2e0 -- e21b static-init thunk (family A). desc=rdata desc_1417dfac0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5260(void);
extern "C" char DAT_14333ae78[];
extern "C" char desc_1417dfac0[];

extern "C" void sub_1400ef2e0(void) {
  BSFixedString_ctor_b0f90(DAT_14333ae78, desc_1417dfac0);
  atexit((void (*)(void))dtor_1417b5260);
}
