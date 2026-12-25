// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143257d30 from "Food")
// sub_1400b9000 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family: identical body, only the addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a70a0(void);  // 1417a70a0
extern "C" char DAT_143257d30[];
extern "C" char DAT_1418172a8[];

extern "C" void sub_1400b9000(void) {
  BSFixedString_ctor_b0f90(g_strFood, DAT_1418172a8);
  atexit((void(*)(void))BSFixedString_Release_On_a70a0);
}
