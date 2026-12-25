// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 1431dfde8 from "SetStates")
// sub_14001e070 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a980(void);
extern "C" char DAT_1431dfde8[];

extern "C" void sub_14001e070(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfde8, "SetStates");
    atexit((void (*)(void))dtor_14174a980);
}
