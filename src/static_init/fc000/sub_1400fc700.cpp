// name: StaticInit_fc700_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417be7a0 as the exit handler)
// sub_1400fc700 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be7a0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_be7a0();  // 1417be7a0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc700() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_be7a0); }
