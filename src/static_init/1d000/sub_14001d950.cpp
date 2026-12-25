// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 1431dfe88 from "1stPersonAccum")
// sub_14001d950 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a720(void);
extern "C" char DAT_1431dfe88[];

extern "C" void sub_14001d950(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfe88, "1stPersonAccum");
    atexit((void (*)(void))dtor_14174a720);
}
