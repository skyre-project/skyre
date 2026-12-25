// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d39b8 from "self")
// sub_1400fe7c0: static-init thunk; constructs "self" global and registers its dtor via atexit.
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d39b8[];
extern "C" void dtor_1417c0860(void);

extern "C" int sub_1400fe7c0(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d39b8, "self");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0860);
}
