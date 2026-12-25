// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 1432424b8 from "ScreenSplatterUD")
// sub_14009fbb0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "ScreenSplatterUD".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417977d0(void);
extern "C" char DAT_1432424b8[];

extern "C" void sub_14009fbb0(void) {
  BSFixedString_ctor_b0f90(DAT_1432424b8, "ScreenSplatterUD");
  atexit((void(*)(void))dtor_1417977d0);
}
