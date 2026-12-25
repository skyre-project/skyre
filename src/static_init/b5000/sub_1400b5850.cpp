// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143256118 from "~All")
// sub_1400b5850 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a56e0(void);
extern "C" char DAT_143256118[];
extern "C" char DAT_1418172d4[];

extern "C" void sub_1400b5850(void) {
  BSFixedString_ctor_b0f90(g_strAll, DAT_1418172d4);
  atexit((void(*)(void))dtor_1417a56e0);
}
