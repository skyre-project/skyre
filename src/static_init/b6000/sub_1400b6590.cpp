// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1432562f8 from "~Apparel")
// sub_1400b6590 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5d80(void);
extern "C" char DAT_1432562f8[];

extern "C" void sub_1400b6590(void) {
  BSFixedString_ctor_b0f90(DAT_1432562f8, "~Apparel");
  atexit((void(*)(void))dtor_1417a5d80);
}
