// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143256368 from "Frame Duration")
// sub_1400b5e00 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a58b0(void);
extern "C" char DAT_143256368[];

extern "C" void sub_1400b5e00(void) {
  BSFixedString_ctor_b0f90(DAT_143256368, "Frame Duration");
  atexit((void(*)(void))dtor_1417a58b0);
}
