// name: StaticInit_fa000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a function pointer)
// sub_1400fa0b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb410) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bb410();  // 1417bb410
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa0b0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bb410); }
