// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143257f40 from "Misc")
// sub_1400b9a70 -- static-initializer thunk: run one global's init helper with a
// data-pointer descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7500(void);  // 1417a7500
extern "C" char DAT_143257f40[];
extern "C" char DAT_1418172cc[];

extern "C" void sub_1400b9a70(void) {
  BSFixedString_ctor_b0f90(DAT_143257f40, str_Misc);
  atexit((void(*)(void))BSFixedString_Release_On_a7500);
}
