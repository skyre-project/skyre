// name: ac000_StaticInit  // src: GUESS (confidence: low) (single tail call to atexit registering sub_14179fdc0, a .CRT$XCU initialiser)
// sub_1400ac1c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14179fdc0) (tail call)
extern "C" void sub_14179fdc0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400ac1c0() { return crt_atexit((void*)sub_14179fdc0); }
