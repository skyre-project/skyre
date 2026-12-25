// name: RegisterStaticDestructor_83000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_14178b630 as the destructor)
// sub_1400830c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178b630) (tail call)
extern "C" void sub_14178b630();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400830c0() { return crt_atexit((void*)sub_14178b630); }
