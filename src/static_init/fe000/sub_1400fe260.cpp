// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d38d0 from "::State")
// sub_1400fe260: static-init thunk; registers "::State" key global then atexit(dtor_1417c0690).
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d38d0[];
extern "C" void dtor_1417c0690(void);

extern "C" int sub_1400fe260() {
  try {
    { BSFixedString_ctor_b0f90((char**)DAT_1433d38d0, "::State"); }
    return crt_atexit(dtor_1417c0690);
  } catch (...) {
    throw;
  }
}
