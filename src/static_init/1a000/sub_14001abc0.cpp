// name: FixedString_Data_Vis_Init  // src: EXE (constructs the BSFixedString at 1431df198 from "Data\Vis")
// sub_14001abc0 -- static-initializer thunk: init(&DAT_1431df198, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001abc0, size 39; string-literal descriptor "Data\\Vis".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48d90(void);  // 141748d90
extern "C" char DAT_1431df198[];

extern "C" void sub_14001abc0(void) {
  BSFixedString_ctor_b0f90(DAT_1431df198, "Data\\Vis");
  atexit((void (*)(void))BSFixedString_Release_On_48d90);
}
