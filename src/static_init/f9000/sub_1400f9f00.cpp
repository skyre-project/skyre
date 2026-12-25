// name: StaticInit_f9000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single destructor-style callback)
// sub_1400f9f00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb1e0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bb1e0();  // 1417bb1e0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9f00() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bb1e0); }
