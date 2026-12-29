// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1431dfc40 from "All")
// sub_14001d3b0 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a540(void);
extern "C" char DAT_1431dfc40[];
extern "C" char DAT_141817284[];

extern "C" void sub_14001d3b0(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfc40, str_All);
    atexit((void (*)(void))dtor_14174a540);
}
