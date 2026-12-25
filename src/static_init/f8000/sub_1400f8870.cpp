// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b9160, a destructor-style callback)
// sub_1400f8870 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9160) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b9160();  // 1417b9160
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8870() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b9160); }
