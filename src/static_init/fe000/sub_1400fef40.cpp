// name: InitGlobalBSFixedString  // src: GUESS (confidence: medium) (constructs BSFixedString from literal into a global, then registers atexit dtor)
// Static-init thunk: construct global string from literal, register its atexit dtor.
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0a50(void);
extern "C" char DAT_1433d3b20[];
extern "C" char DAT_141b58020[];

extern "C" int sub_1400fef40(void) {
  try {
    BSFixedString_ctor_b0f90((char**)DAT_1433d3b20, (const char*)str_Empty_19);
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_1417c0a50);
}
