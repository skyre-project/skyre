// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d37c8 from "self")
// sub_1400fde00: static-init thunk; registers dtor_1417c0510 via atexit after sub_140eb0f90(&DAT_1433d37c8, "self").
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0510(void);
extern "C" char DAT_1433d37c8[];

extern "C" int sub_1400fde00() {
  try {
    BSFixedString_ctor_b0f90((char**)DAT_1433d37c8, "self");
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_1417c0510);
}
