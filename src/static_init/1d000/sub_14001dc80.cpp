// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 1431dfeb0 from "FPSunGlare")
// sub_14001dc80 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a830(void);
extern "C" char DAT_1431dfeb0[];

extern "C" void sub_14001dc80(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfeb0, "FPSunGlare");
    atexit((void (*)(void))dtor_14174a830);
}
