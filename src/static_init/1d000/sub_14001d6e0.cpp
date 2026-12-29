// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1431dfc88 from "Misc")
// sub_14001d6e0 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a650(void);
extern "C" char DAT_1431dfc88[];
extern "C" char DAT_1418172cc[];

extern "C" void sub_14001d6e0(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfc88, str_Misc);
    atexit((void (*)(void))dtor_14174a650);
}
