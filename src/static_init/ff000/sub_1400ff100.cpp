// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3b60 from "self")
// sub_1400ff100: static-init thunk; calls sub_140eb0f90(&DAT_1433d3b60,"self") then tail-calls atexit(dtor_1417c0af0).
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d3b60[];
extern "C" void dtor_1417c0af0(void);

extern "C" int sub_1400ff100() {
  try {
    BSFixedString_ctor_b0f90((char**)DAT_1433d3b60, "self");
    return crt_atexit(dtor_1417c0af0);
  } catch (...) {
    throw;
  }
}
