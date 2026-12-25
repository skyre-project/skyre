// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 1431df038 from "UpdateWaterSystem")
// sub_14001b4c0 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_1417490c0(void);
extern "C" char DAT_1431df038[];

extern "C" void sub_14001b4c0(void) {
    BSFixedString_ctor_b0f90(DAT_1431df038, "UpdateWaterSystem");
    atexit((void (*)(void))dtor_1417490c0);
}
