// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser that tail-calls atexit on sub_1417bc6d0; destructor's own identity unknown)
// sub_1400fae90 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc6d0) (tail call)
extern "C" void sub_1417bc6d0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fae90() { return crt_atexit((void*)sub_1417bc6d0); }
