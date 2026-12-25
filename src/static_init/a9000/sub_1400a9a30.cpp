// name: StaticInitializer_a9000  // src: GUESS (confidence: medium) (CRT XCU initializer tail-calls atexit with sub_14179e240 as the destructor)
// sub_1400a9a30 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14179e240) (tail call)
extern "C" void sub_14179e240();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a9a30() { return crt_atexit((void*)sub_14179e240); }
