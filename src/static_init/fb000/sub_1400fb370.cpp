// name: StaticInit_RegisterAtExitHandler  // src: GUESS (confidence: low) (CRT XCU initialiser; tail-calls atexit with sub_1417bcd60 as the only work)
// sub_1400fb370 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bcd60) (tail call)
extern "C" void sub_1417bcd60();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb370() { return crt_atexit((void*)sub_1417bcd60); }
