// name: RegisterAtExitDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_14178ec10 as the handler)
// sub_14008bdc0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178ec10) (tail call)
extern "C" void sub_14178ec10();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14008bdc0() { return crt_atexit((void*)sub_14178ec10); }
