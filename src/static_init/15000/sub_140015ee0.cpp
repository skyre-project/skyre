// name: FixedString_Werewolf_Transformations_Init  // src: EXE (constructs the BSFixedString at 1431a50e0 from "Werewolf Transformations")
// sub_140015ee0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745660(void);
extern "C" char DAT_1431a50e0[];

extern "C" void sub_140015ee0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strWerewolfTransformations, "Werewolf Transformations");
  atexit((void(*)(void))dtor_141745660);
}
