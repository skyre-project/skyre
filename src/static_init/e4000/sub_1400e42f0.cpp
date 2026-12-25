// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global, then registers atexit dtor for it)
// sub_1400e42f0 -- e20b static-init thunk (family A). desc=rdata desc_141b58020.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b1310(void);
extern "C" char DAT_1432764d8[];
extern "C" char desc_141b58020[];

extern "C" void sub_1400e42f0(void) {
  BSFixedString_ctor_b0f90(DAT_1432764d8, desc_141b58020);
  atexit((void (*)(void))dtor_1417b1310);
}
