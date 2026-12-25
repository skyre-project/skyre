// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 1431dfdf0 from "ScreenSplatterUD")
// sub_14001e040 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a970(void);
extern "C" char DAT_1431dfdf0[];

extern "C" void sub_14001e040(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfdf0, "ScreenSplatterUD");
    atexit((void (*)(void))dtor_14174a970);
}
