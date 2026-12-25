// name: FixedString_Poisons_Mixed_Init  // src: EXE (constructs the BSFixedString at 1431a5260 from "Poisons Mixed")
// sub_1400157f0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745410(void);
extern "C" char DAT_1431a5260[];

extern "C" void sub_1400157f0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strPoisonsMixed, "Poisons Mixed");
  atexit((void(*)(void))dtor_141745410);
}
