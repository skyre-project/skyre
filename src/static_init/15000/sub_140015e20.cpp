// name: FixedString_Weapons_Disarmed_Init  // src: EXE (constructs the BSFixedString at 1431a51a8 from "Weapons Disarmed")
// sub_140015e20 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745620(void);
extern "C" char DAT_1431a51a8[];

extern "C" void sub_140015e20(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strWeaponsDisarmed, "Weapons Disarmed");
  atexit((void(*)(void))dtor_141745620);
}
