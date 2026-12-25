// name: RegisterAtExitDestructor_fc600  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417be610, registering a static destructor)
// sub_1400fc600 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be610) (tail call)
extern "C" void ReleaseStaticSingletonAtExit();  // 1417be610
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc600() { return crt_atexit((void*)ReleaseStaticSingletonAtExit); }
