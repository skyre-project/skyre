// name: RegisterStaticDestructor_fc1e0  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417be0c0, so it registers a static destruc)
// sub_1400fc1e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be0c0) (tail call)
extern "C" void sub_1417be0c0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc1e0() { return crt_atexit((void*)sub_1417be0c0); }
