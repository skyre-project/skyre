// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1431dfc60 from "Scrolls")
// sub_14001d740 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a670(void);
extern "C" char DAT_1431dfc60[];

extern "C" void sub_14001d740(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfc60, "Scrolls");
    atexit((void (*)(void))dtor_14174a670);
}
