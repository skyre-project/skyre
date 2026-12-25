// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d38b8 from "::State")
// sub_1400fe170: static-init thunk; registers State dtor via atexit after string-keyed init
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0640(void);
extern "C" char DAT_1433d38b8[];

extern "C" int sub_1400fe170(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d38b8, "::State");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0640);
}
