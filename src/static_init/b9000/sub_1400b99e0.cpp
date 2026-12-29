// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143257f20 from "Food")
// sub_1400b99e0 -- static-initializer thunk: run one global's init helper with a
// data-pointer descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a74d0(void);  // 1417a74d0
extern "C" char DAT_143257f20[];
extern "C" char DAT_1418172a8[];

extern "C" void sub_1400b99e0(void) {
  BSFixedString_ctor_b0f90(DAT_143257f20, str_Food);
  atexit((void(*)(void))BSFixedString_Release_On_a74d0);
}
