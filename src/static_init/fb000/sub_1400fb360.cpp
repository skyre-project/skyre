// name: RegisterGlobalDtorAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_1400fb360 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bcd10) (tail call)
extern "C" void sub_1417bcd10();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb360() { return crt_atexit((void*)sub_1417bcd10); }
