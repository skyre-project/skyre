// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3a38 from "self")
// sub_1400fea80: static-init thunk for the "self" global; registers dtor_1417c0910 with atexit.
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d3a38[];
extern "C" void dtor_1417c0910(void);

extern "C" int sub_1400fea80(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3a38, "self");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0910);
}
