// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143259878 from "Misc")
// sub_1400c5660 -- static-initializer thunk: init(&DAT_143259878, arg); atexit(dtor_1417ae5d0).
// Template family e19b (A). VA 0x1400c5660, size 39; data-pointer descriptor &DAT_1418172cc.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae5d0(void);
extern "C" char DAT_143259878[];
extern "C" char DAT_1418172cc[];

extern "C" void sub_1400c5660(void) {
  BSFixedString_ctor_b0f90(DAT_143259878, str_Misc);
  atexit((void (*)(void))dtor_1417ae5d0);
}
