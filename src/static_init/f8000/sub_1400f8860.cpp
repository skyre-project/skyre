// name: RegisterAtExitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b9110 as argument)
// sub_1400f8860 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9110) (tail call)
extern "C" void ReleaseStaticSharedObject_b9110();  // 1417b9110
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8860() { return crt_atexit((void*)ReleaseStaticSharedObject_b9110); }
