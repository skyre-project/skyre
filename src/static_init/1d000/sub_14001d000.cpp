// name: StaticInit_RegisterAtExit_1d000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_14174a310 as the cleanup routine)
// sub_14001d000 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174a310) (tail call)
extern "C" void sub_14174a310();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001d000() { return crt_atexit((void*)sub_14174a310); }
