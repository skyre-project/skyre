// name: StaticInit_e4000_BSFixedString  // src: GUESS (confidence: low) (constructs one global via BSFixedString ctor8 with rdata descriptor, then registers atexit dtor)
// sub_1400e4320 -- e20b static-init thunk (family A). desc=rdata desc_141b58020.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b1320(void);
extern "C" char DAT_1432764e0[];
extern "C" char desc_141b58020[];

extern "C" void sub_1400e4320(void) {
  BSFixedString_ctor_b0f90(DAT_1432764e0, desc_141b58020);
  atexit((void (*)(void))dtor_1417b1320);
}
