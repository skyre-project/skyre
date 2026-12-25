// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 1432598d0 from "SortABC")
// sub_1400c56f0 -- static-initializer thunk: init(&DAT_1432598d0, arg); atexit(dtor_1417ae600).
// Template family e19b (A). VA 0x1400c56f0, size 39; string-literal descriptor "SortABC".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae600(void);
extern "C" char DAT_1432598d0[];

extern "C" void sub_1400c56f0(void) {
  BSFixedString_ctor_b0f90(DAT_1432598d0, "SortABC");
  atexit((void (*)(void))dtor_1417ae600);
}
