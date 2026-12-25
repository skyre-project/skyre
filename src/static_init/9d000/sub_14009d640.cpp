// name: RegisterStaticDestructor_9d640  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141796310 as the cleanup callback)
// sub_14009d640 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141796310) (tail call)
extern "C" void sub_141796310();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009d640() { return crt_atexit((void*)sub_141796310); }
