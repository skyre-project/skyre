// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141798000 as the handler)
// sub_1400a08b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141798000) (tail call)
extern "C" void sub_141798000();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a08b0() { return crt_atexit((void*)sub_141798000); }
