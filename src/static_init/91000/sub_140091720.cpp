// name: StaticInit_AtExitRegister  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141790f40 as the handler)
// sub_140091720 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141790f40) (tail call)
extern "C" void ReleaseStaticGlobalBuffer_90f40();  // 141790f40
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140091720() { return crt_atexit((void*)ReleaseStaticGlobalBuffer_90f40); }
