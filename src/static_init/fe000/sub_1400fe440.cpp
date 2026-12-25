// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3990 from "::State")
// sub_1400fe440: registers the ::State dtor via atexit after initializing DAT_1433d3990 with "::State".
#include <windows.h>
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c0780(void);  // 1417c0780
extern "C" char DAT_1433d3990[];

extern "C" int sub_1400fe440() {
  try {
    BSFixedString_ctor_b0f90((char**)DAT_1433d3990, "::State");
  } catch (...) {
    throw;
  }
  return crt_atexit(BSFixedString_Release_On_c0780);
}
