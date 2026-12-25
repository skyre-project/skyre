// name: StaticInit_RegisterAtExitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser whose only action is tail-calling atexit on sub_1417c0000)
// sub_1400fd890 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c0000) (tail call)
extern "C" void AtExit_ReleaseSharedPtr_c0000();  // 1417c0000
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd890() { return crt_atexit((void*)AtExit_ReleaseSharedPtr_c0000); }
