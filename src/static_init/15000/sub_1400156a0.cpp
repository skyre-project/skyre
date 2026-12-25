// name: FixedString_Necks_Bitten_Init  // src: EXE (constructs the BSFixedString at 1431a50d0 from "Necks Bitten")
// sub_1400156a0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417453a0(void);
extern "C" char DAT_1431a50d0[];

extern "C" void sub_1400156a0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strNecksBitten, "Necks Bitten");
  atexit((void(*)(void))dtor_1417453a0);
}
