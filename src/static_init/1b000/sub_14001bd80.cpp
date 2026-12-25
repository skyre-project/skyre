// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431df460 from "Frame Duration")
// sub_14001bd80 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_141749790(void);
extern "C" char DAT_1431df460[];

extern "C" void sub_14001bd80(void) {
    BSFixedString_ctor_b0f90(DAT_1431df460, "Frame Duration");
    atexit((void (*)(void))dtor_141749790);
}
