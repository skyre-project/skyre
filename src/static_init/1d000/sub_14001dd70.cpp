// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 1431dff20 from "MainPassCulling")
// sub_14001dd70 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a880(void);
extern "C" char DAT_1431dff20[];

extern "C" void sub_14001dd70(void) {
    BSFixedString_ctor_b0f90(DAT_1431dff20, "MainPassCulling");
    atexit((void (*)(void))dtor_14174a880);
}
