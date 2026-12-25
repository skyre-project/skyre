// name: RegisterAtexitStaticInit_93000  // src: GUESS (confidence: low) (CRT XCU initialiser that tail-calls atexit with sub_1417920e0; no engine class owns it)
// sub_1400930b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417920e0) (tail call)
extern "C" void sub_1417920e0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400930b0() { return crt_atexit((void*)sub_1417920e0); }
