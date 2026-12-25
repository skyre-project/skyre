// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 1433d5688 from "SceneAccum")
// sub_1401013e0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_1433d5688[];
extern "C" char desc_1417f0c38[];
extern "C" void dtor_1417c1fb0(void);

extern "C" void sub_1401013e0(void) {
  BSFixedString_ctor_b0f90(DAT_1433d5688, desc_1417f0c38);
  atexit((void(*)(void))dtor_1417c1fb0);
}
