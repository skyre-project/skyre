// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143256138 from "~Scrolls")
// sub_1400b59d0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5760(void);
extern "C" char DAT_143256138[];

extern "C" void sub_1400b59d0(void) {
  BSFixedString_ctor_b0f90(DAT_143256138, "~Scrolls");
  atexit((void(*)(void))dtor_1417a5760);
}
