// name: RegisterStaticAtExitHandler  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that only tail-calls atexit with sub_14178a120; the registered handler is u)
// sub_140080640 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178a120) (tail call)
extern "C" void sub_14178a120();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140080640() { return crt_atexit((void*)sub_14178a120); }
