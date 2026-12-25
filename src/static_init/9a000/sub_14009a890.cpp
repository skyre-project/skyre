// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417941e0 as the cleanup pointer)
// sub_14009a890 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417941e0) (tail call)
extern "C" void ReleaseStaticGlobalBuffer_941e0();  // 1417941e0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a890() { return crt_atexit((void*)ReleaseStaticGlobalBuffer_941e0); }
