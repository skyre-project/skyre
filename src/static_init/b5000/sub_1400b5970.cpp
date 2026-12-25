// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143256160 from "~Misc")
// sub_1400b5970 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5740(void);
extern "C" char DAT_143256160[];

extern "C" void sub_1400b5970(void) {
  BSFixedString_ctor_b0f90(DAT_143256160, "~Misc");
  atexit((void(*)(void))dtor_1417a5740);
}
