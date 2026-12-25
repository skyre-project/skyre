// name: RegisterStaticDestructor_fb000  // src: GUESS (confidence: low) (CRT .CRT$XCU initializer tail-calls atexit with sub_1417bdc60, so it only registers a static destruc)
// sub_1400fbf00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bdc60) (tail call)
extern "C" void sub_1417bdc60();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbf00() { return crt_atexit((void*)sub_1417bdc60); }
