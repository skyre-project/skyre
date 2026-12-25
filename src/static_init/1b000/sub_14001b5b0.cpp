// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 1431defa0 from "ZPrePass1stPerson")
// sub_14001b5b0 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_141749110(void);
extern "C" char DAT_1431defa0[];

extern "C" void sub_14001b5b0(void) {
    BSFixedString_ctor_b0f90(DAT_1431defa0, "ZPrePass1stPerson");
    atexit((void (*)(void))dtor_141749110);
}
