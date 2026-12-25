// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1432560d0 from "Weapons")
// sub_1400b5d90 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a58a0(void);
extern "C" char DAT_1432560d0[];

extern "C" void sub_1400b5d90(void) {
  BSFixedString_ctor_b0f90(DAT_1432560d0, "Weapons");
  atexit((void(*)(void))dtor_1417a58a0);
}
