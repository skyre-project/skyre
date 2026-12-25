// name: FixedString_Loot_Init  // src: EXE (constructs the BSFixedString at 1432561c0 from "Loot")
// sub_1400b5af0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a57c0(void);
extern "C" char DAT_1432561c0[];
extern "C" char DAT_141971620[];

extern "C" void sub_1400b5af0(void) {
  BSFixedString_ctor_b0f90(g_strLoot, DAT_141971620);
  atexit((void(*)(void))dtor_1417a57c0);
}
