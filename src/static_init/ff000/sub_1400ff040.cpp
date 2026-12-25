// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3b48 from "self")
extern "C" char DAT_1433d3b48[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0a90(void);

// Static-init thunk: construct DAT_1433d3b48 from "self", then atexit(dtor_1417c0a90).
extern "C" int sub_1400ff040() {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3b48, "self");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0a90);
}
