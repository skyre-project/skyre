// name: RegisterStaticDtorAtexit  // src: GUESS (confidence: medium) (CRT$XCU initializer that tail-calls atexit with sub_141796f60 as the callback)
// sub_14009e6b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141796f60) (tail call)
extern "C" void ReleaseGlobalRefObject_96f60();  // 141796f60
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009e6b0() { return crt_atexit((void*)ReleaseGlobalRefObject_96f60); }
