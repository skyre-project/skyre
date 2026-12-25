// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_14009a880 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141794180) (tail call)
extern "C" void sub_141794180();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a880() { return crt_atexit((void*)sub_141794180); }
