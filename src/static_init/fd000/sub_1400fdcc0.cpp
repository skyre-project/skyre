#include "global_names.h"
// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3760 from "::State")
// Registers atexit destructor for the "::State" static after a guarded init call.
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c03d0(void);
extern "C" char DAT_1433d3760[];
extern "C" char DAT_1417f4a70[];

extern "C" int sub_1400fdcc0(void) {
  try {
    BSFixedString_ctor_b0f90((char**)DAT_1433d3760, str_State);
    return crt_atexit(dtor_1417c03d0);
  } catch (...) {
    throw;
  }
}
