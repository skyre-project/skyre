// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a4260 from "Frame Duration")
// sub_140012880 -- static-initializer thunk: init(&DAT_1421a4260, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140012880, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_43690(void);  // 141743690
extern "C" char DAT_1421a4260[];

extern "C" void sub_140012880(void) {
  BSFixedString_ctor_b0f90(DAT_1421a4260, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_43690);
}
