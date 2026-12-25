// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a single function pointer, registering a static)
// sub_14008bf30 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178ed30) (tail call)
extern "C" void sub_14178ed30();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14008bf30() { return crt_atexit((void*)sub_14178ed30); }
