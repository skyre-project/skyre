// name: FixedString_Days_as_a_Werewolf_Init  // src: EXE (constructs the BSFixedString at 1431a50c8 from "Days as a Werewolf")
// sub_140015eb0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745650(void);
extern "C" char DAT_1431a50c8[];

extern "C" void sub_140015eb0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strWerewolfDays, "Days as a Werewolf");
  atexit((void(*)(void))dtor_141745650);
}
