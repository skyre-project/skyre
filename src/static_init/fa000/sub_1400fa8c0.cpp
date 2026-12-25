// name: RegisterAtexitDestructor_fa000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit on one destructor thunk; target global unknown)
// sub_1400fa8c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bbfa0) (tail call)
extern "C" void sub_1417bbfa0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa8c0() { return crt_atexit((void*)sub_1417bbfa0); }
