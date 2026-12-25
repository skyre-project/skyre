// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d37e0 from "self")
// Static-init thunk: construct global at 0x1433d37e0 from "self", then atexit(dtor_1417c0540).
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0540(void);
extern "C" char DAT_1433d37e0[];

extern "C" int sub_1400fdec0(void) {
    try {
        BSFixedString_ctor_b0f90((char**)&DAT_1433d37e0, "self");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0540);
}
