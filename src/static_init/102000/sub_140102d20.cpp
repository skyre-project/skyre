// name: StaticInitRegisterAtexit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that only tail-calls atexit with one function pointer, so it registers a st)
// sub_140102d20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c3030) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_c3030();  // 1417c3030
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140102d20() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_c3030); }
