// name: FixedString_Diseases_Contracted_Init  // src: EXE (constructs the BSFixedString at 1431a50b8 from "Diseases Contracted")
// sub_140015040 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745180(void);
extern "C" char DAT_1431a50b8[];

extern "C" void sub_140015040(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strDiseasesContracted, "Diseases Contracted");
  atexit((void(*)(void))dtor_141745180);
}
