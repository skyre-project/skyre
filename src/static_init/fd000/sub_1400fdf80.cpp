// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d37f8 from "self")
// sub_1400fdf80: register static-object teardown (dtor_1417c0570) via atexit after init of DAT_1433d37f8 with "self".
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0570(void);
extern "C" char* DAT_1433d37f8[];

extern "C" int sub_1400fdf80() {
    try {
        BSFixedString_ctor_b0f90(DAT_1433d37f8, "self");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0570);
}
