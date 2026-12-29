// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1431dfef8 from "Swap")
// sub_14001e100 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a9b0(void);
extern "C" char DAT_1431dfef8[];
extern "C" char DAT_1417f0dcc[];

extern "C" void sub_14001e100(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfef8, str_Swap);
    atexit((void (*)(void))dtor_14174a9b0);
}
