// name: FixedString_Nirnroots_Found_Init  // src: EXE (constructs the BSFixedString at 1431a5280 from "Nirnroots Found")
// sub_1400156d0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417453b0(void);
extern "C" char DAT_1431a5280[];

extern "C" void sub_1400156d0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strNirnrootsFound, "Nirnroots Found");
  atexit((void(*)(void))dtor_1417453b0);
}
