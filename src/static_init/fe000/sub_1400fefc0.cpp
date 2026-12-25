// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3b28 from "::State")
// sub_1400fefc0: static-init thunk; registers "::State" init and atexit-tails its dtor.
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0a70(void);
extern "C" char DAT_1433d3b28[];

extern "C" int sub_1400fefc0() {
  try {
    BSFixedString_ctor_b0f90((char**)DAT_1433d3b28, "::State");
    return crt_atexit(dtor_1417c0a70);
  } catch (...) {
    throw;
  }
}
