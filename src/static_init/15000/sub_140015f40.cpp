// name: FixedString_Wings_Plucked_Init  // src: EXE (constructs the BSFixedString at 1431a5288 from "Wings Plucked")
// sub_140015f40 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745680(void);
extern "C" char DAT_1431a5288[];

extern "C" void sub_140015f40(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strWingsPlucked, "Wings Plucked");
  atexit((void(*)(void))dtor_141745680);
}
