// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 1431def80 from "ZPrePassRender")
// sub_14001b670 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_141749150(void);
extern "C" char DAT_1431def80[];

extern "C" void sub_14001b670(void) {
    BSFixedString_ctor_b0f90(DAT_1431def80, "ZPrePassRender");
    atexit((void (*)(void))dtor_141749150);
}
