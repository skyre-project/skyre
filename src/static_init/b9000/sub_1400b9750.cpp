// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143257f48 from "~All")
// sub_1400b9750 -- static-initializer thunk: run one global's init helper with a
// data-pointer descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7400(void);  // 1417a7400
extern "C" char DAT_143257f48[];
extern "C" char DAT_1418172d4[];

extern "C" void sub_1400b9750(void) {
  BSFixedString_ctor_b0f90(DAT_143257f48, str_All_2);
  atexit((void(*)(void))BSFixedString_Release_On_a7400);
}
