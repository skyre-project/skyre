// name: StaticInit_RegisterAtExitDtor_fb1a0  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a destructor-like routine)
// sub_1400fb1a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bca90) (tail call)
extern "C" void static_init_ReleaseGlobalRefCounted();  // 1417bca90
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb1a0() { return crt_atexit((void*)static_init_ReleaseGlobalRefCounted); }
