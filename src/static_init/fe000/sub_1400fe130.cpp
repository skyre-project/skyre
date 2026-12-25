// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d38c0 from "self")
// sub_1400fe130: registers dtor_1417c0630 at exit after initializing DAT_1433d38c0 with "self".
extern "C" char DAT_1433d38c0[];
extern "C" void dtor_1417c0630(void);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

extern "C" int sub_1400fe130(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d38c0, "self");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0630);
}
