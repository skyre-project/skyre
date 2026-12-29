#include "global_names.h"
// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3ae8 from "::State")
// sub_1400fee40: static-init thunk; registers dtor_1417c0a10 via atexit after building the "::State" key on DAT_1433d3ae8.
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d3ae8[];
extern "C" char DAT_1417f4a70[];
extern "C" void dtor_1417c0a10(void);

extern "C" int sub_1400fee40() {
  try {
    BSFixedString_ctor_b0f90((char**)DAT_1433d3ae8, str_State);
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_1417c0a10);
}
