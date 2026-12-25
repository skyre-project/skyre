// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 1431dfec8 from "Cleanup")
// sub_14001da10 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a760(void);
extern "C" char DAT_1431dfec8[];

extern "C" void sub_14001da10(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfec8, "Cleanup");
    atexit((void (*)(void))dtor_14174a760);
}
