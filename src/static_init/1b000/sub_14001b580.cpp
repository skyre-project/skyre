// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 1431df028 from "WaitWorlds")
// sub_14001b580 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_141749100(void);
extern "C" char DAT_1431df028[];

extern "C" void sub_14001b580(void) {
    BSFixedString_ctor_b0f90(DAT_1431df028, "WaitWorlds");
    atexit((void (*)(void))dtor_141749100);
}
