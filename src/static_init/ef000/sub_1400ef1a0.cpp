// name: FixedString_bhkThreadMemorySource_Init  // src: EXE (constructs the BSFixedString at 1433399c0 from "bhkThreadMemorySource")
// sub_1400ef1a0 -- e21b static-init thunk (family A). desc=rdata desc_141a96c60.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5230(void);
extern "C" char DAT_1433399c0[];
extern "C" char desc_141a96c60[];

extern "C" void sub_1400ef1a0(void) {
  BSFixedString_ctor_b0f90(DAT_1433399c0, desc_141a96c60);
  atexit((void (*)(void))dtor_1417b5230);
}
