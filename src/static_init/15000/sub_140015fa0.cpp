// name: FixedString_Words_Of_Power_Learned_Init  // src: EXE (constructs the BSFixedString at 1431a51e0 from "Words Of Power Learned")
// sub_140015fa0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417456a0(void);
extern "C" char DAT_1431a51e0[];

extern "C" void sub_140015fa0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strWordsOfPowerLearned, "Words Of Power Learned");
  atexit((void(*)(void))dtor_1417456a0);
}
