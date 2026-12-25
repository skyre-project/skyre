// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 1431def98 from "ZPrePassAccumSort")
// sub_14001b640 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_141749140(void);
extern "C" char DAT_1431def98[];

extern "C" void sub_14001b640(void) {
    BSFixedString_ctor_b0f90(DAT_1431def98, "ZPrePassAccumSort");
    atexit((void (*)(void))dtor_141749140);
}
