// name: RegisterStaticCleanupAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one handler pointer)
// sub_14001f460 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174b630) (tail call)
extern "C" void sub_14174b630();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001f460() { return crt_atexit((void*)sub_14174b630); }
