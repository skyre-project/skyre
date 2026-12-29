// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143259870 from "Keys")
// sub_1400c5630 -- static-initializer thunk: init(&DAT_143259870, arg); atexit(dtor_1417ae5c0).
// Template family e19b (A). VA 0x1400c5630, size 39; data-pointer descriptor &DAT_1418172c4.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae5c0(void);
extern "C" char DAT_143259870[];
extern "C" char DAT_1418172c4[];

extern "C" void sub_1400c5630(void) {
  BSFixedString_ctor_b0f90(DAT_143259870, str_Keys);
  atexit((void (*)(void))dtor_1417ae5c0);
}
