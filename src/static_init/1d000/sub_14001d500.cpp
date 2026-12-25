// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1431dfcc0 from "~Ingredients")
// sub_14001d500 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a5b0(void);
extern "C" char DAT_1431dfcc0[];

extern "C" void sub_14001d500(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfcc0, "~Ingredients");
    atexit((void (*)(void))dtor_14174a5b0);
}
