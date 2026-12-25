// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT XCU initialiser tail-calls atexit on sub_1417b8a20, a destructor-like target)
// sub_1400f8320 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8a20) (tail call)
extern "C" void sub_1417b8a20();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8320() { return crt_atexit((void*)sub_1417b8a20); }
