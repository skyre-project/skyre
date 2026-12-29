// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1431dfc90 from "~All")
// sub_14001d440 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a570(void);
extern "C" char DAT_1431dfc90[];
extern "C" char DAT_1418172d4[];

extern "C" void sub_14001d440(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfc90, str_All_2);
    atexit((void (*)(void))dtor_14174a570);
}
