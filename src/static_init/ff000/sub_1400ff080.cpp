// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3b40 from "::State")
// Calls sub_140eb0f90(&DAT_1433d3b40, "::State") then tail-registers sub_1417c0aa0 via atexit.
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c0aa0(void);  // 1417c0aa0
extern "C" char DAT_1433d3b40[];

extern "C" int sub_1400ff080(void) {
  try {
    BSFixedString_ctor_b0f90((char**)DAT_1433d3b40, "::State");
  } catch (...) {
    throw;
  }
  return crt_atexit(BSFixedString_Release_On_c0aa0);
}
