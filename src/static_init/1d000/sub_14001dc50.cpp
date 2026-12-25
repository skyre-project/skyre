// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 1431dfe08 from "FadeNodeCulling")
// sub_14001dc50 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a820(void);
extern "C" char DAT_1431dfe08[];

extern "C" void sub_14001dc50(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfe08, "FadeNodeCulling");
    atexit((void (*)(void))dtor_14174a820);
}
