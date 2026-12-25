// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with one function pointer, no other logic)
// sub_14001d210 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174a420) (tail call)
extern "C" void sub_14174a420();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001d210() { return crt_atexit((void*)sub_14174a420); }
