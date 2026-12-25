// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3808 from "::State")
// sub_1400fe0b0: static-init thunk, registers "::State" key then atexit(dtor_1417c05c0)
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c05c0(void);
extern "C" char DAT_1433d3808[];

namespace {
struct KeyInit {
    KeyInit() { BSFixedString_ctor_b0f90((char**)DAT_1433d3808, "::State"); }
    ~KeyInit() {}
};
}

extern "C" int sub_1400fe0b0() {
    { KeyInit k; }
    return crt_atexit(dtor_1417c05c0);
}
