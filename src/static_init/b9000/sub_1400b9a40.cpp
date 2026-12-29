// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143257f38 from "Keys")
// sub_1400b9a40 -- static-initializer thunk: run one global's init helper with a
// data-pointer descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a74f0(void);  // 1417a74f0
extern "C" char DAT_143257f38[];
extern "C" char DAT_1418172c4[];

extern "C" void sub_1400b9a40(void) {
  BSFixedString_ctor_b0f90(DAT_143257f38, str_Keys);
  atexit((void(*)(void))BSFixedString_Release_On_a74f0);
}
