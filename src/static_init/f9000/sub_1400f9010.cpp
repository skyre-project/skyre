// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b9c50 as handler)
// sub_1400f9010 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9c50) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b9c50();  // 1417b9c50
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9010() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b9c50); }
