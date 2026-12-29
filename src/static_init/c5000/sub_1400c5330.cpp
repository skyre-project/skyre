// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143259830 from "All")
// sub_1400c5330 -- static-initializer thunk: init(&DAT_143259830, arg); atexit(dtor_1417ae4c0).
// Template family e19b (A). VA 0x1400c5330, size 39; data-pointer descriptor &DAT_141817284.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae4c0(void);
extern "C" char DAT_143259830[];
extern "C" char DAT_141817284[];

extern "C" void sub_1400c5330(void) {
  BSFixedString_ctor_b0f90(DAT_143259830, str_All);
  atexit((void (*)(void))dtor_1417ae4c0);
}
