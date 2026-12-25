// name: FixedString_Dragon_Souls_Collected_Init  // src: EXE (constructs the BSFixedString at 1431a51d8 from "Dragon Souls Collected")
// sub_140015070 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745190(void);
extern "C" char DAT_1431a51d8[];

extern "C" void sub_140015070(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strDragonSoulsCollected, "Dragon Souls Collected");
  atexit((void(*)(void))dtor_141745190);
}
