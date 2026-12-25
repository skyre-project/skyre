// name: FixedString_StartMagickaBlinking_Init  // src: EXE (constructs the BSFixedString at 143256740 from "StartMagickaBlinking")
// sub_1400b7db0 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a66d0(void);
extern "C" char DAT_143256740[];

extern "C" void sub_1400b7db0(void) {
  BSFixedString_ctor_b0f90(g_strStartMagickaBlinking, "StartMagickaBlinking");
  atexit((void(*)(void))dtor_1417a66d0);
}
