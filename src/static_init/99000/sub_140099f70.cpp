// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143223e38 from "::State")
// sub_140099f70: static init for "::State" global; registers dtor_141793660 with atexit (tail call).
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_143223e38[];
extern "C" void dtor_141793660(void);

extern "C" int sub_140099f70(void) {
  try {
    BSFixedString_ctor_b0f90((char**)DAT_143223e38, "::State");
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_141793660);
}
