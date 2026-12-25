// name: RegisterAtexitCleanup  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bf1f0 as the handler)
// sub_1400fcef0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf1f0) (tail call)
extern "C" void sub_1417bf1f0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcef0() { return crt_atexit((void*)sub_1417bf1f0); }
