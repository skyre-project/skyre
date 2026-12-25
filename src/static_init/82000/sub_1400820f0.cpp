// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with one function pointer, so it registers a static destructor)
// sub_1400820f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178b100) (tail call)
extern "C" void sub_14178b100();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400820f0() { return crt_atexit((void*)sub_14178b100); }
