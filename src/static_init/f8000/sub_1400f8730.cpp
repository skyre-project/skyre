// name: RegisterAtexitStaticDtor  // src: GUESS (confidence: low) (CRT XCU initialiser whose only action is tail-calling atexit on sub_1417b8f30)
// sub_1400f8730 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8f30) (tail call)
extern "C" void AtExit_ReleaseSharedPtr_b8f30();  // 1417b8f30
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8730() { return crt_atexit((void*)AtExit_ReleaseSharedPtr_b8f30); }
