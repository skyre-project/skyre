// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 14322fe80 from "self")
// sub_14009a920: static-init thunk; construct DAT_14322fe80("self") and register its dtor with atexit.
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_14322fe80[];
extern "C" void dtor_1417942f0(void);

extern "C" int sub_14009a920(void) {
  try {
    BSFixedString_ctor_b0f90((char**)DAT_14322fe80, "self");
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_1417942f0);
}
