// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3ab8 from "self")
// sub_1400fec00: static-init thunk, init DAT_1433d3ab8 with "self" and atexit(dtor_1417c0980)
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0980(void);
extern "C" char DAT_1433d3ab8[];

extern "C" int sub_1400fec00() {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3ab8, "self");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0980);
}
