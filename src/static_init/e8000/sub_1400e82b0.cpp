// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14332e178 from "Frame Duration")
// sub_1400e82b0 -- e20b static-init thunk (family A). desc=rdata desc_1417dfac0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2400(void);
extern "C" char DAT_14332e178[];
extern "C" char desc_1417dfac0[];

extern "C" void sub_1400e82b0(void) {
  BSFixedString_ctor_b0f90(DAT_14332e178, desc_1417dfac0);
  atexit((void (*)(void))dtor_1417b2400);
}
