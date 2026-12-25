// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 1431df088 from "WaitMTRender")
// sub_14001b520 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_1417490e0(void);
extern "C" char DAT_1431df088[];

extern "C" void sub_14001b520(void) {
    BSFixedString_ctor_b0f90(DAT_1431df088, "WaitMTRender");
    atexit((void (*)(void))dtor_1417490e0);
}
