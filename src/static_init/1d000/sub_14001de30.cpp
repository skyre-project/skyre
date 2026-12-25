// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 1431dff00 from "PathDbgGeom")
// sub_14001de30 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a8c0(void);
extern "C" char DAT_1431dff00[];

extern "C" void sub_14001de30(void) {
    BSFixedString_ctor_b0f90(DAT_1431dff00, "PathDbgGeom");
    atexit((void (*)(void))dtor_14174a8c0);
}
