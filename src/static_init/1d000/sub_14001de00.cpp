// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1431dff08 from "Menu")
// sub_14001de00 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a8b0(void);
extern "C" char DAT_1431dff08[];
extern "C" char DAT_1417f0de4[];

extern "C" void sub_14001de00(void) {
    BSFixedString_ctor_b0f90(DAT_1431dff08, str_Menu);
    atexit((void (*)(void))dtor_14174a8b0);
}
