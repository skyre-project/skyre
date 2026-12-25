// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 1431dfca8 from "~Potions")
// sub_14001d590 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a5e0(void);
extern "C" char DAT_1431dfca8[];

extern "C" void sub_14001d590(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfca8, "~Potions");
    atexit((void (*)(void))dtor_14174a5e0);
}
