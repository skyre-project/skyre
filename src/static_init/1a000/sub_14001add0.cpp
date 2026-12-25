// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 1431defd8 from "Depth")
// sub_14001add0 -- static-initializer thunk: init(&DAT_1431defd8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001add0, size 39; string-literal descriptor "Depth".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48e70(void);  // 141748e70
extern "C" char DAT_1431defd8[];

extern "C" void sub_14001add0(void) {
  BSFixedString_ctor_b0f90(DAT_1431defd8, "Depth");
  atexit((void (*)(void))BSFixedString_Release_On_48e70);
}
