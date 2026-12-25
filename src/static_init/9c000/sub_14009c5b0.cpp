// name: RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_141795790 as the destructor)
// sub_14009c5b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141795790) (tail call)
extern "C" void sub_141795790();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009c5b0() { return crt_atexit((void*)sub_141795790); }
