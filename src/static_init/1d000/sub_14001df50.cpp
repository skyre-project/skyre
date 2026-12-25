// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 1431dfd90 from "RenderScreenSplatter")
// sub_14001df50 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a920(void);
extern "C" char DAT_1431dfd90[];

extern "C" void sub_14001df50(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfd90, "RenderScreenSplatter");
    atexit((void (*)(void))dtor_14174a920);
}
