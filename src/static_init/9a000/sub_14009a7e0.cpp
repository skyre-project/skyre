// name: _GLOBAL__sub_I_9a000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .XCU initialiser; tail-calls atexit with sub_141793dc0 as the destructor)
// sub_14009a7e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141793dc0) (tail call)
extern "C" void ReleaseStaticGlobalBuffer_93dc0();  // 141793dc0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a7e0() { return crt_atexit((void*)ReleaseStaticGlobalBuffer_93dc0); }
