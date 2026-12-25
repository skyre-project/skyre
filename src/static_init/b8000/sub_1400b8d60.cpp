// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143257d08 from "All")
// sub_1400b8d60 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family: identical body, only the addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a6fc0(void);  // 1417a6fc0
extern "C" char DAT_143257d08[];
extern "C" char DAT_141817284[];

extern "C" void sub_1400b8d60(void) {
  BSFixedString_ctor_b0f90(g_strAll_2, DAT_141817284);
  atexit((void(*)(void))BSFixedString_Release_On_a6fc0);
}
