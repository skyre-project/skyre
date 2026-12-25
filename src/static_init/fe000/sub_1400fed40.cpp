// name: FixedString_value_Init  // src: EXE (constructs the BSFixedString at 1433d3b00 from "value")
// sub_1400fed40: static-init thunk; loads "value" into DAT_1433d3b00 and registers atexit dtor_1417c09d0.
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d3b00[];
extern "C" void dtor_1417c09d0(void);

extern "C" int sub_1400fed40(void) {
  try {
    BSFixedString_ctor_b0f90((char**)BSScript_SetCallableFromTasklets_sDefaultAutoSetParamNameC, "value");
    return crt_atexit(dtor_1417c09d0);
  } catch (...) {
    throw;
  }
}
