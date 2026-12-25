// name: FixedString_native_Init  // src: EXE (constructs the BSFixedString at 1433d3af8 from "native")
// sub_1400fedc0: static-init thunk; registers "native" global then atexit(sub_1417c09f0)
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c09f0(void);  // 1417c09f0
extern "C" char DAT_1433d3af8[];

extern "C" int sub_1400fedc0(void) {
  try {
    BSFixedString_ctor_b0f90((char**)DAT_1433d3af8, "native");
  } catch (...) {
    throw;
  }
  return crt_atexit(BSFixedString_Release_On_c09f0);
}
