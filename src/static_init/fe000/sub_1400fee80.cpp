// name: StaticInit_BSFixedString_1433d3b08  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417c0a20; no other use in our code)
// sub_1400fee80: static-init thunk; builds DAT_1433d3b08 from a string, then atexit(dtor_1417c0a20)
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c0a20(void);  // 1417c0a20
extern "C" char DAT_1433d3b08[];
extern "C" char DAT_141b58020[];

extern "C" int sub_1400fee80() {
  try {
    BSFixedString_ctor_b0f90((char**)DAT_1433d3b08, str_Empty_19);
  } catch (...) {
    throw;
  }
  return crt_atexit(BSFixedString_Release_On_c0a20);
}
