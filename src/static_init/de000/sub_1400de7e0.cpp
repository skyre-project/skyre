// name: RegisterAtExitDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417b0bd0 as the destructor; owning class unknown)
// sub_1400de7e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b0bd0) (tail call)
extern "C" void sub_1417b0bd0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400de7e0() { return crt_atexit((void*)sub_1417b0bd0); }
