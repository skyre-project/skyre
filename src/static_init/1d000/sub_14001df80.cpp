// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 1431dfde0 from "WaitMTRenderStart")
// sub_14001df80 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a930(void);
extern "C" char DAT_1431dfde0[];

extern "C" void sub_14001df80(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfde0, "WaitMTRenderStart");
    atexit((void (*)(void))dtor_14174a930);
}
