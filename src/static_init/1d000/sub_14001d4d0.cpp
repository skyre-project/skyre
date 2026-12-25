// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1431dfcb8 from "~Food")
// sub_14001d4d0 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a5a0(void);
extern "C" char DAT_1431dfcb8[];

extern "C" void sub_14001d4d0(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfcb8, "~Food");
    atexit((void (*)(void))dtor_14174a5a0);
}
