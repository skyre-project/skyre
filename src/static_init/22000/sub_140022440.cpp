// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer, so it only registers a global )
// sub_140022440 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174d180) (tail call)
extern "C" void sub_14174d180();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140022440() { return crt_atexit((void*)sub_14174d180); }
