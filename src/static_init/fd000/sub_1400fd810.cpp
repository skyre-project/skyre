// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with the address of sub_1417bff60)
// sub_1400fd810 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bff60) (tail call)
extern "C" void ReleaseGlobalSharedPtr_bff60();  // 1417bff60
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd810() { return crt_atexit((void*)ReleaseGlobalSharedPtr_bff60); }
