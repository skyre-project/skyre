// name: RegisterAtexitStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_14178ad60 as the handler)
// sub_140081840 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178ad60) (tail call)
extern "C" void sub_14178ad60();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140081840() { return crt_atexit((void*)sub_14178ad60); }
