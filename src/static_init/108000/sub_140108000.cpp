// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 143486858 from "Cleanup")
// sub_140108000 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6100(void);
extern "C" char DAT_143486858[];
extern "C" char desc_1417f0d68[];

extern "C" void sub_140108000(void) {
  BSFixedString_ctor_b0f90(DAT_143486858, desc_1417f0d68);
  atexit(dtor_1417c6100);
}
