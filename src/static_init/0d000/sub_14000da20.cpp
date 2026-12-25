// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 14219e640 from "ZPrePassRegistering")
// sub_14000da20 -- static-initializer thunk: init(&DAT_14219e640, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000da20, size 39; string-literal descriptor "ZPrePassRegistering".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_40030(void);  // 141740030
extern "C" char DAT_14219e640[];

extern "C" void sub_14000da20(void) {
  BSFixedString_ctor_b0f90(DAT_14219e640, "ZPrePassRegistering");
  atexit((void (*)(void))BSFixedString_Release_On_40030);
}
