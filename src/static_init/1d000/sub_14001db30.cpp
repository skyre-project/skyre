// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1431dfe20 from "DirectionalSwMap")
// sub_14001db30 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a7c0(void);
extern "C" char DAT_1431dfe20[];

extern "C" void sub_14001db30(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfe20, "DirectionalSwMap");
    atexit((void (*)(void))dtor_14174a7c0);
}
