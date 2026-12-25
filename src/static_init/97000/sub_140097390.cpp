// name: InitGlobalBSFixedString  // src: GUESS (confidence: medium) (constructs a BSFixedString global from a literal, then registers its destructor via atexit)
// sub_140097390: static-init thunk; registers sub_141793040 via atexit after sub_140eb0f90(DAT_143220830, DAT_141b58020).
#include "global_names.h"  // global names
extern "C" char DAT_143220830[];
extern "C" char DAT_141b58020[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_93040(void);  // 141793040

extern "C" int sub_140097390() {
  try {
    BSFixedString_ctor_b0f90((char**)DAT_143220830, str_Empty_19);
  } catch (...) {
    throw;
  }
  return crt_atexit(BSFixedString_Release_On_93040);
}
