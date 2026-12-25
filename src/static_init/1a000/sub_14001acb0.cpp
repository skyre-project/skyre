// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 1431df070 from "Add1stPToZBuffer")
// sub_14001acb0 -- static-initializer thunk: init(&DAT_1431df070, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001acb0, size 39; string-literal descriptor "Add1stPToZBuffer".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48e10(void);  // 141748e10
extern "C" char DAT_1431df070[];

extern "C" void sub_14001acb0(void) {
  BSFixedString_ctor_b0f90(DAT_1431df070, "Add1stPToZBuffer");
  atexit((void (*)(void))BSFixedString_Release_On_48e10);
}
