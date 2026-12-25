// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 14219e748 from "Cleanup")
// sub_14000d150 -- static-initializer thunk: init(&DAT_14219e748, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d150, size 39; string-literal descriptor "Cleanup".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fd40(void);  // 14173fd40
extern "C" char DAT_14219e748[];

extern "C" void sub_14000d150(void) {
  BSFixedString_ctor_b0f90(DAT_14219e748, "Cleanup");
  atexit((void (*)(void))BSFixedString_Release_On_3fd40);
}
