// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143257d48 from "Keys")
// sub_1400b9060 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family: identical body, only the addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a70c0(void);  // 1417a70c0
extern "C" char DAT_143257d48[];
extern "C" char DAT_1418172c4[];

extern "C" void sub_1400b9060(void) {
  BSFixedString_ctor_b0f90(g_strKeys, DAT_1418172c4);
  atexit((void(*)(void))BSFixedString_Release_On_a70c0);
}
