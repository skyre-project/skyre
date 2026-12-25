// name: FixedString_bhkMemorySystem_Init  // src: EXE (constructs the BSFixedString at 1433387d8 from "bhkMemorySystem")
// sub_1400ed310 -- e21b static-init thunk (family A). desc=rdata desc_141a8ab88.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5090(void);
extern "C" char DAT_1433387d8[];
extern "C" char desc_141a8ab88[];

extern "C" void sub_1400ed310(void) {
  BSFixedString_ctor_b0f90(DAT_1433387d8, desc_141a8ab88);
  atexit((void (*)(void))dtor_1417b5090);
}
