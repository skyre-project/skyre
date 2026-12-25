// name: FixedString_Horses_Stolen_Init  // src: EXE (constructs the BSFixedString at 1431a52f0 from "Horses Stolen")
// sub_140015310 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745270(void);
extern "C" char DAT_1431a52f0[];

extern "C" void sub_140015310(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strHorsesStolen, "Horses Stolen");
  atexit((void(*)(void))dtor_141745270);
}
