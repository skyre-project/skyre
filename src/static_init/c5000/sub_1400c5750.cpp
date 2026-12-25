// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 1432598d8 from "SortWeight")
// sub_1400c5750 -- static-initializer thunk: init(&DAT_1432598d8, arg); atexit(dtor_1417ae620).
// Template family e19b (A). VA 0x1400c5750, size 39; string-literal descriptor "SortWeight".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae620(void);
extern "C" char DAT_1432598d8[];

extern "C" void sub_1400c5750(void) {
  BSFixedString_ctor_b0f90(DAT_1432598d8, "SortWeight");
  atexit((void (*)(void))dtor_1417ae620);
}
