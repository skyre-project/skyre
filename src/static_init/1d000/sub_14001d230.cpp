// name: RegisterStaticDestructor_1d230  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with a single static destructor pointer)
// sub_14001d230 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174a440) (tail call)
extern "C" void sub_14174a440();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001d230() { return crt_atexit((void*)sub_14174a440); }
