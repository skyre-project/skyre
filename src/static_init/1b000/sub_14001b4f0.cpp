// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 1431df030 from "Wait1stPerson")
// sub_14001b4f0 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_1417490d0(void);
extern "C" char DAT_1431df030[];

extern "C" void sub_14001b4f0(void) {
    BSFixedString_ctor_b0f90(DAT_1431df030, "Wait1stPerson");
    atexit((void (*)(void))dtor_1417490d0);
}
