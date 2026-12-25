// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initializer that tail-calls atexit with sub_14174b610 as the destructor)
// sub_14001f440 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174b610) (tail call)
extern "C" void sub_14174b610();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001f440() { return crt_atexit((void*)sub_14174b610); }
