// name: FixedString_Magic_Items_Made_Init  // src: EXE (constructs the BSFixedString at 1431a5228 from "Magic Items Made")
// sub_140015580 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745340(void);
extern "C" char DAT_1431a5228[];

extern "C" void sub_140015580(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strMagicItemsMade, "Magic Items Made");
  atexit((void(*)(void))dtor_141745340);
}
