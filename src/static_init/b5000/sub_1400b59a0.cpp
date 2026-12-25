// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143256130 from "~Potions")
// sub_1400b59a0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5750(void);
extern "C" char DAT_143256130[];

extern "C" void sub_1400b59a0(void) {
  BSFixedString_ctor_b0f90(DAT_143256130, "~Potions");
  atexit((void(*)(void))dtor_1417a5750);
}
