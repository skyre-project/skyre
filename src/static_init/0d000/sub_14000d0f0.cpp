// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 14219e728 from "Add1stPToZBuffer")
// sub_14000d0f0 -- static-initializer thunk: init(&DAT_14219e728, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d0f0, size 39; string-literal descriptor "Add1stPToZBuffer".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fd20(void);  // 14173fd20
extern "C" char DAT_14219e728[];

extern "C" void sub_14000d0f0(void) {
  BSFixedString_ctor_b0f90(DAT_14219e728, "Add1stPToZBuffer");
  atexit((void (*)(void))BSFixedString_Release_On_3fd20);
}
