// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with a single handler, sub_1417c2e70)
// sub_140102cb0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c2e70) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_c2e70();  // 1417c2e70
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140102cb0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_c2e70); }
