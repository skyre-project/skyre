// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3a30 from "::State")
// sub_1400feac0: registers ::State init on DAT_1433d3a30, then tail-calls atexit(sub_1417c0920).
extern "C" char DAT_1433d3a30[];
extern "C" void BSFixedString_Release_On_c0920(void);  // 1417c0920
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

extern "C" int sub_1400feac0(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3a30, "::State");
    } catch (...) {
        throw;
    }
    return crt_atexit(BSFixedString_Release_On_c0920);
}
