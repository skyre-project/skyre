// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1431dfc68 from "Food")
// sub_14001d650 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a620(void);
extern "C" char DAT_1431dfc68[];
extern "C" char DAT_1418172a8[];

extern "C" void sub_14001d650(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfc68, str_Food);
    atexit((void (*)(void))dtor_14174a620);
}
