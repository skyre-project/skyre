// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141791950 as the destructor)
// sub_140091dd0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141791950) (tail call)
extern "C" void sub_141791950();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140091dd0() { return crt_atexit((void*)sub_141791950); }
