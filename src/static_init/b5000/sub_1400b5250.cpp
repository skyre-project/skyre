// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 143255fb0 from "ResolveDepth")
// sub_1400b5250 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5340(void);
extern "C" char DAT_143255fb0[];

extern "C" void sub_1400b5250(void) {
  BSFixedString_ctor_b0f90(DAT_143255fb0, "ResolveDepth");
  atexit((void(*)(void))dtor_1417a5340);
}
