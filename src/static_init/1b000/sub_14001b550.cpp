// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 1431df080 from "WaitOnUIUD")
// sub_14001b550 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_1417490f0(void);
extern "C" char DAT_1431df080[];

extern "C" void sub_14001b550(void) {
    BSFixedString_ctor_b0f90(DAT_1431df080, "WaitOnUIUD");
    atexit((void (*)(void))dtor_1417490f0);
}
