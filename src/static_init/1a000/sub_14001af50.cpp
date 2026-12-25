// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 1431defd0 from "FadeNodeCulling")
// sub_14001af50 -- static-initializer thunk: init(&DAT_1431defd0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001af50, size 39; string-literal descriptor "FadeNodeCulling".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48ef0(void);  // 141748ef0
extern "C" char DAT_1431defd0[];

extern "C" void sub_14001af50(void) {
  BSFixedString_ctor_b0f90(DAT_1431defd0, "FadeNodeCulling");
  atexit((void (*)(void))BSFixedString_Release_On_48ef0);
}
