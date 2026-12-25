// name: FixedString_UpdateOffscreenBuffersDirAccum_Init  // src: EXE (constructs the BSFixedString at 1434868c0 from "UpdateOffscreenBuffersDirAccum")
// sub_140108750 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6370(void);
extern "C" char DAT_1434868c0[];
extern "C" char desc_1417f0e40[];

extern "C" void sub_140108750(void) {
  BSFixedString_ctor_b0f90(DAT_1434868c0, desc_1417f0e40);
  atexit(dtor_1417c6370);
}
