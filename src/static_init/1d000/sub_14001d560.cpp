// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1431dfcd8 from "~Misc")
// sub_14001d560 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a5d0(void);
extern "C" char DAT_1431dfcd8[];

extern "C" void sub_14001d560(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfcd8, "~Misc");
    atexit((void (*)(void))dtor_14174a5d0);
}
