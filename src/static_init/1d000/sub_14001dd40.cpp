// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 1431dfe18 from "InvalidateAccum")
// sub_14001dd40 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a870(void);
extern "C" char DAT_1431dfe18[];

extern "C" void sub_14001dd40(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfe18, "InvalidateAccum");
    atexit((void (*)(void))dtor_14174a870);
}
