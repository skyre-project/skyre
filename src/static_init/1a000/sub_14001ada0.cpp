// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 1431df000 from "DeferredShadows")
// sub_14001ada0 -- static-initializer thunk: init(&DAT_1431df000, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001ada0, size 39; string-literal descriptor "DeferredShadows".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48e60(void);  // 141748e60
extern "C" char DAT_1431df000[];

extern "C" void sub_14001ada0(void) {
  BSFixedString_ctor_b0f90(DAT_1431df000, "DeferredShadows");
  atexit((void (*)(void))BSFixedString_Release_On_48e60);
}
