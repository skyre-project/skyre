// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 1431dfe30 from "AccumLight")
// sub_14001d980 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a730(void);
extern "C" char DAT_1431dfe30[];

extern "C" void sub_14001d980(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfe30, "AccumLight");
    atexit((void (*)(void))dtor_14174a730);
}
