// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143259880 from "~All")
// sub_1400c53c0 -- static-initializer thunk: init(&DAT_143259880, arg); atexit(dtor_1417ae4f0).
// Template family e19b (A). VA 0x1400c53c0, size 39; data-pointer descriptor &DAT_1418172d4.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae4f0(void);
extern "C" char DAT_143259880[];
extern "C" char DAT_1418172d4[];

extern "C" void sub_1400c53c0(void) {
  BSFixedString_ctor_b0f90(DAT_143259880, str_All_2);
  atexit((void (*)(void))dtor_1417ae4f0);
}
