// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417be110 as the destructor)
// sub_1400fc220 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be110) (tail call)
extern "C" void ReleaseStaticSmartPointer();  // 1417be110
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc220() { return crt_atexit((void*)ReleaseStaticSmartPointer); }
