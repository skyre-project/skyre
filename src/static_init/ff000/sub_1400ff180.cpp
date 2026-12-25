// name: InitStaticBSFixedString  // src: GUESS (confidence: medium) (constructs a BSFixedString global from a literal, then registers its destructor via atexit)
// sub_1400ff180: calls sub_140eb0f90(&DAT_1433d3be8, DAT_141b58020), then tail-calls sub_1415a7930(sub_1417c0b70).
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c0b70(void);  // 1417c0b70
extern "C" char DAT_1433d3be8[];
extern "C" char DAT_141b58020[];

extern "C" int sub_1400ff180() {
  try {
    BSFixedString_ctor_b0f90((char**)DAT_1433d3be8, str_Empty_19);
    return crt_atexit(BSFixedString_Release_On_c0b70);
  } catch (...) {
    throw;
  }
}
